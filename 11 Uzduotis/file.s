	.build_version macos, 27, 2	sdk_version 27, 2
	.section	__TEXT,__text,regular,pure_instructions
	.globl	_saveToFile                     ; -- Begin function saveToFile
	.p2align	2
_saveToFile:                            ; @saveToFile
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #64
	stp	x29, x30, [sp, #48]             ; 16-byte Folded Spill
	add	x29, sp, #48
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	x0, [x29, #-8]
	stur	w1, [x29, #-12]
	str	x2, [sp, #24]
	ldur	x8, [x29, #-8]
	cbz	x8, LBB0_4
	b	LBB0_1
LBB0_1:
	ldur	w8, [x29, #-12]
	tbnz	w8, #31, LBB0_4
	b	LBB0_2
LBB0_2:
	ldr	x8, [sp, #24]
	cbnz	x8, LBB0_5
	b	LBB0_3
LBB0_3:
	ldur	w8, [x29, #-12]
	subs	w8, w8, #0
	b.le	LBB0_5
	b	LBB0_4
LBB0_4:
	b	LBB0_8
LBB0_5:
	ldur	x0, [x29, #-8]
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	bl	_fopen
	str	x0, [sp, #16]
	ldr	x8, [sp, #16]
	cbnz	x8, LBB0_7
	b	LBB0_6
LBB0_6:
	b	LBB0_8
LBB0_7:
	ldr	x3, [sp, #16]
	sub	x0, x29, #12
	mov	x1, #4                          ; =0x4
	str	x1, [sp, #8]                    ; 8-byte Folded Spill
	mov	x2, #1                          ; =0x1
	bl	_fwrite
	ldr	x1, [sp, #8]                    ; 8-byte Folded Reload
	ldr	x0, [sp, #24]
	ldursw	x2, [x29, #-12]
	ldr	x3, [sp, #16]
	bl	_fwrite
	ldr	x0, [sp, #16]
	bl	_fclose
	adrp	x9, _saveCount@PAGE
	ldr	w8, [x9, _saveCount@PAGEOFF]
	add	w8, w8, #1
	str	w8, [x9, _saveCount@PAGEOFF]
	b	LBB0_8
LBB0_8:
	ldp	x29, x30, [sp, #48]             ; 16-byte Folded Reload
	add	sp, sp, #64
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_loadFromFile                   ; -- Begin function loadFromFile
	.p2align	2
_loadFromFile:                          ; @loadFromFile
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #64
	stp	x29, x30, [sp, #48]             ; 16-byte Folded Spill
	add	x29, sp, #48
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	x0, [x29, #-16]
	str	x1, [sp, #24]
	ldur	x8, [x29, #-16]
	cbz	x8, LBB1_2
	b	LBB1_1
LBB1_1:
	ldr	x8, [sp, #24]
	cbnz	x8, LBB1_3
	b	LBB1_2
LBB1_2:
                                        ; kill: def $x8 killed $xzr
	stur	xzr, [x29, #-8]
	b	LBB1_12
LBB1_3:
	str	wzr, [sp, #20]
	ldur	x0, [x29, #-16]
	adrp	x1, l_.str.1@PAGE
	add	x1, x1, l_.str.1@PAGEOFF
	bl	_fopen
	str	x0, [sp, #8]
	ldr	x8, [sp, #8]
	cbnz	x8, LBB1_5
	b	LBB1_4
LBB1_4:
                                        ; kill: def $x8 killed $xzr
	stur	xzr, [x29, #-8]
	b	LBB1_12
LBB1_5:
	ldr	x3, [sp, #8]
	add	x0, sp, #20
	mov	x1, #4                          ; =0x4
	mov	x2, #1                          ; =0x1
	bl	_fread
	ldr	w8, [sp, #20]
	tbz	w8, #31, LBB1_7
	b	LBB1_6
LBB1_6:
	ldr	x0, [sp, #8]
	bl	_fclose
                                        ; kill: def $x8 killed $xzr
	stur	xzr, [x29, #-8]
	b	LBB1_12
LBB1_7:
                                        ; kill: def $x8 killed $xzr
	str	xzr, [sp]
	ldr	w8, [sp, #20]
	subs	w8, w8, #0
	b.le	LBB1_11
	b	LBB1_8
LBB1_8:
	ldrsw	x9, [sp, #20]
	mov	x8, #4                          ; =0x4
	mul	x0, x8, x9
	bl	_malloc
	str	x0, [sp]
	ldr	x8, [sp]
	cbnz	x8, LBB1_10
	b	LBB1_9
LBB1_9:
	ldr	x0, [sp, #8]
	bl	_fclose
                                        ; kill: def $x8 killed $xzr
	stur	xzr, [x29, #-8]
	b	LBB1_12
LBB1_10:
	ldr	x0, [sp]
	ldrsw	x2, [sp, #20]
	ldr	x3, [sp, #8]
	mov	x1, #4                          ; =0x4
	bl	_fread
	b	LBB1_11
LBB1_11:
	ldr	w8, [sp, #20]
	ldr	x9, [sp, #24]
	str	w8, [x9]
	ldr	x0, [sp, #8]
	bl	_fclose
	adrp	x9, _loadCount@PAGE
	ldr	w8, [x9, _loadCount@PAGEOFF]
	add	w8, w8, #1
	str	w8, [x9, _loadCount@PAGEOFF]
	ldr	x8, [sp]
	stur	x8, [x29, #-8]
	b	LBB1_12
LBB1_12:
	ldur	x0, [x29, #-8]
	ldp	x29, x30, [sp, #48]             ; 16-byte Folded Reload
	add	sp, sp, #64
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_saveCount                      ; @saveCount
.zerofill __DATA,__common,_saveCount,4,2
	.globl	_loadCount                      ; @loadCount
.zerofill __DATA,__common,_loadCount,4,2
	.section	__TEXT,__cstring,cstring_literals
l_.str:                                 ; @.str
	.asciz	"wb"

l_.str.1:                               ; @.str.1
	.asciz	"rb"

.subsections_via_symbols
