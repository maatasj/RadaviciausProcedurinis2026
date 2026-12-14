	.build_version macos, 27, 2	sdk_version 27, 2
	.section	__TEXT,__text,regular,pure_instructions
	.globl	_printArray                     ; -- Begin function printArray
	.p2align	2
_printArray:                            ; @printArray
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	x0, [x29, #-8]
	stur	w1, [x29, #-12]
	ldur	x8, [x29, #-8]
	cbz	x8, LBB0_2
	b	LBB0_1
LBB0_1:
	ldur	w8, [x29, #-12]
	subs	w8, w8, #0
	b.gt	LBB0_3
	b	LBB0_2
LBB0_2:
	b	LBB0_8
LBB0_3:
	str	wzr, [sp, #16]
	b	LBB0_4
LBB0_4:                                 ; =>This Inner Loop Header: Depth=1
	ldr	w8, [sp, #16]
	ldur	w9, [x29, #-12]
	subs	w8, w8, w9
	b.ge	LBB0_7
	b	LBB0_5
LBB0_5:                                 ;   in Loop: Header=BB0_4 Depth=1
	ldur	x8, [x29, #-8]
	ldrsw	x9, [sp, #16]
	ldr	w8, [x8, x9, lsl #2]
                                        ; kill: def $x8 killed $w8
	mov	x9, sp
	str	x8, [x9]
	adrp	x0, l_.str@PAGE
	add	x0, x0, l_.str@PAGEOFF
	bl	_printf
	b	LBB0_6
LBB0_6:                                 ;   in Loop: Header=BB0_4 Depth=1
	ldr	w8, [sp, #16]
	add	w8, w8, #1
	str	w8, [sp, #16]
	b	LBB0_4
LBB0_7:
	adrp	x0, l_.str.1@PAGE
	add	x0, x0, l_.str.1@PAGEOFF
	bl	_puts
	b	LBB0_8
LBB0_8:
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_fillArray                      ; -- Begin function fillArray
	.p2align	2
_fillArray:                             ; @fillArray
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	x0, [x29, #-8]
	stur	w1, [x29, #-12]
	str	w2, [sp, #16]
	str	w3, [sp, #12]
	ldur	x8, [x29, #-8]
	cbz	x8, LBB1_3
	b	LBB1_1
LBB1_1:
	ldur	w8, [x29, #-12]
	subs	w8, w8, #0
	b.le	LBB1_3
	b	LBB1_2
LBB1_2:
	ldr	w8, [sp, #16]
	ldr	w9, [sp, #12]
	subs	w8, w8, w9
	b.le	LBB1_4
	b	LBB1_3
LBB1_3:
	b	LBB1_8
LBB1_4:
	str	wzr, [sp, #8]
	b	LBB1_5
LBB1_5:                                 ; =>This Inner Loop Header: Depth=1
	ldr	w8, [sp, #8]
	ldur	w9, [x29, #-12]
	subs	w8, w8, w9
	b.ge	LBB1_8
	b	LBB1_6
LBB1_6:                                 ;   in Loop: Header=BB1_5 Depth=1
	bl	_rand
	ldr	w8, [sp, #12]
	ldr	w9, [sp, #16]
	subs	w8, w8, w9
	add	w9, w8, #1
	sdiv	w8, w0, w9
	mul	w8, w8, w9
	subs	w8, w0, w8
	ldr	w9, [sp, #16]
	add	w8, w8, w9
	ldur	x9, [x29, #-8]
	ldrsw	x10, [sp, #8]
	str	w8, [x9, x10, lsl #2]
	b	LBB1_7
LBB1_7:                                 ;   in Loop: Header=BB1_5 Depth=1
	ldr	w8, [sp, #8]
	add	w8, w8, #1
	str	w8, [sp, #8]
	b	LBB1_5
LBB1_8:
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_sameArray                      ; -- Begin function sameArray
	.p2align	2
_sameArray:                             ; @sameArray
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	x0, [x29, #-8]
	stur	w1, [x29, #-12]
	str	x2, [sp, #8]
	str	w3, [sp, #4]
	ldur	x8, [x29, #-8]
	cbz	x8, LBB2_3
	b	LBB2_1
LBB2_1:
	ldr	x8, [sp, #8]
	cbz	x8, LBB2_3
	b	LBB2_2
LBB2_2:
	ldur	w8, [x29, #-12]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	b.eq	LBB2_4
	b	LBB2_3
LBB2_3:
	adrp	x0, l_.str.2@PAGE
	add	x0, x0, l_.str.2@PAGEOFF
	bl	_printf
	b	LBB2_11
LBB2_4:
	str	wzr, [sp]
	b	LBB2_5
LBB2_5:                                 ; =>This Inner Loop Header: Depth=1
	ldr	w8, [sp]
	ldur	w9, [x29, #-12]
	subs	w8, w8, w9
	b.ge	LBB2_10
	b	LBB2_6
LBB2_6:                                 ;   in Loop: Header=BB2_5 Depth=1
	ldur	x8, [x29, #-8]
	ldrsw	x9, [sp]
	ldr	w8, [x8, x9, lsl #2]
	ldr	x9, [sp, #8]
	ldrsw	x10, [sp]
	ldr	w9, [x9, x10, lsl #2]
	subs	w8, w8, w9
	b.eq	LBB2_8
	b	LBB2_7
LBB2_7:
	adrp	x0, l_.str.2@PAGE
	add	x0, x0, l_.str.2@PAGEOFF
	bl	_printf
	b	LBB2_11
LBB2_8:                                 ;   in Loop: Header=BB2_5 Depth=1
	b	LBB2_9
LBB2_9:                                 ;   in Loop: Header=BB2_5 Depth=1
	ldr	w8, [sp]
	add	w8, w8, #1
	str	w8, [sp]
	b	LBB2_5
LBB2_10:
	adrp	x0, l_.str.3@PAGE
	add	x0, x0, l_.str.3@PAGEOFF
	bl	_printf
	b	LBB2_11
LBB2_11:
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_m11_1                          ; -- Begin function m11_1
	.p2align	2
_m11_1:                                 ; @m11_1
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #64
	stp	x29, x30, [sp, #48]             ; 16-byte Folded Spill
	add	x29, sp, #48
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	adrp	x8, l_.str.4@PAGE
	add	x8, x8, l_.str.4@PAGEOFF
	stur	x8, [x29, #-16]
	mov	w8, #2047                       ; =0x7ff
	stur	w8, [x29, #-20]
	ldursw	x9, [x29, #-20]
	mov	x8, #4                          ; =0x4
	mul	x0, x8, x9
	bl	_malloc
	str	x0, [sp, #16]
	ldr	x8, [sp, #16]
	cbnz	x8, LBB3_2
	b	LBB3_1
LBB3_1:
	adrp	x0, l_.str.5@PAGE
	add	x0, x0, l_.str.5@PAGEOFF
	bl	_printf
	mov	w8, #1                          ; =0x1
	stur	w8, [x29, #-4]
	b	LBB3_3
LBB3_2:
	ldr	x0, [sp, #16]
	ldur	w1, [x29, #-20]
	mov	w2, #-20                        ; =0xffffffec
	mov	w3, #20                         ; =0x14
	bl	_fillArray
	ldr	x0, [sp, #16]
	ldur	w1, [x29, #-20]
	bl	_printArray
	ldur	x0, [x29, #-16]
	ldur	w1, [x29, #-20]
	ldr	x2, [sp, #16]
	bl	_saveToFile
	add	x1, sp, #12
	str	wzr, [sp, #12]
	ldur	x0, [x29, #-16]
	bl	_loadFromFile
	str	x0, [sp]
	ldr	x0, [sp]
	ldr	w1, [sp, #12]
	bl	_printArray
	ldr	x0, [sp, #16]
	ldur	w1, [x29, #-20]
	ldr	x2, [sp]
	ldr	w3, [sp, #12]
	bl	_sameArray
	ldr	x0, [sp]
	bl	_free
	ldr	x0, [sp, #16]
	bl	_free
	stur	wzr, [x29, #-4]
	b	LBB3_3
LBB3_3:
	ldur	w0, [x29, #-4]
	ldp	x29, x30, [sp, #48]             ; 16-byte Folded Reload
	add	sp, sp, #64
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_m11_2                          ; -- Begin function m11_2
	.p2align	2
_m11_2:                                 ; @m11_2
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #96
	stp	x29, x30, [sp, #80]             ; 16-byte Folded Spill
	add	x29, sp, #80
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	w8, #2047                       ; =0x7ff
	stur	w8, [x29, #-8]
	adrp	x8, l_.str.6@PAGE
	add	x8, x8, l_.str.6@PAGEOFF
	stur	x8, [x29, #-16]
	adrp	x8, l_.str.7@PAGE
	add	x8, x8, l_.str.7@PAGEOFF
	stur	x8, [x29, #-24]
	ldursw	x8, [x29, #-8]
	lsl	x0, x8, #2
	bl	_malloc
	stur	x0, [x29, #-32]
	ldursw	x8, [x29, #-8]
	lsl	x0, x8, #2
	bl	_malloc
	str	x0, [sp, #40]
	ldursw	x8, [x29, #-8]
	lsl	x0, x8, #2
	bl	_malloc
	str	x0, [sp, #32]
	ldur	x8, [x29, #-32]
	cbz	x8, LBB4_3
	b	LBB4_1
LBB4_1:
	ldr	x8, [sp, #40]
	cbz	x8, LBB4_3
	b	LBB4_2
LBB4_2:
	ldr	x8, [sp, #32]
	cbnz	x8, LBB4_4
	b	LBB4_3
LBB4_3:
	ldur	x0, [x29, #-32]
	bl	_free
	ldr	x0, [sp, #40]
	bl	_free
	ldr	x0, [sp, #32]
	bl	_free
	adrp	x0, l_.str.8@PAGE
	add	x0, x0, l_.str.8@PAGEOFF
	bl	_printf
	mov	w8, #1                          ; =0x1
	stur	w8, [x29, #-4]
	b	LBB4_9
LBB4_4:
	ldur	x0, [x29, #-32]
	ldur	w1, [x29, #-8]
	mov	w2, #-100                       ; =0xffffff9c
	mov	w3, #100                        ; =0x64
	bl	_fillArray
	ldr	x0, [sp, #40]
	ldur	w1, [x29, #-8]
	mov	w2, #-80                        ; =0xffffffb0
	mov	w3, #0                          ; =0x0
	str	w3, [sp, #4]                    ; 4-byte Folded Spill
	bl	_fillArray
	ldr	w2, [sp, #4]                    ; 4-byte Folded Reload
	ldr	x0, [sp, #32]
	ldur	w1, [x29, #-8]
	mov	w3, #90                         ; =0x5a
	bl	_fillArray
	ldur	x0, [x29, #-16]
	ldur	w1, [x29, #-8]
	ldur	x2, [x29, #-32]
	bl	_saveToFile
	ldur	x0, [x29, #-16]
	ldur	w1, [x29, #-8]
	ldr	x2, [sp, #32]
	bl	_saveToFile
	add	x1, sp, #28
	str	x1, [sp, #8]                    ; 8-byte Folded Spill
	str	wzr, [sp, #28]
	ldur	x0, [x29, #-16]
	bl	_loadFromFile
	str	x0, [sp, #16]
	ldr	x0, [sp, #16]
	bl	_free
	ldur	x0, [x29, #-24]
	ldur	w1, [x29, #-8]
	ldr	x2, [sp, #40]
	bl	_saveToFile
	ldr	x1, [sp, #8]                    ; 8-byte Folded Reload
	str	wzr, [sp, #28]
                                        ; kill: def $x8 killed $xzr
	str	xzr, [sp, #16]
	ldur	x0, [x29, #-24]
	bl	_loadFromFile
	str	x0, [sp, #16]
	ldr	x0, [sp, #16]
	bl	_free
	ldr	x1, [sp, #8]                    ; 8-byte Folded Reload
	str	wzr, [sp, #28]
	str	xzr, [sp, #16]
	ldur	x0, [x29, #-16]
	bl	_loadFromFile
	str	x0, [sp, #16]
	ldr	x0, [sp, #16]
	bl	_free
	adrp	x8, _saveCount@GOTPAGE
	ldr	x8, [x8, _saveCount@GOTPAGEOFF]
	ldr	w8, [x8]
	subs	w8, w8, #3
	b.ne	LBB4_7
	b	LBB4_5
LBB4_5:
	adrp	x8, _loadCount@GOTPAGE
	ldr	x8, [x8, _loadCount@GOTPAGEOFF]
	ldr	w8, [x8]
	subs	w8, w8, #3
	b.ne	LBB4_7
	b	LBB4_6
LBB4_6:
	adrp	x0, l_.str.3@PAGE
	add	x0, x0, l_.str.3@PAGEOFF
	bl	_printf
	b	LBB4_8
LBB4_7:
	adrp	x0, l_.str.5@PAGE
	add	x0, x0, l_.str.5@PAGEOFF
	bl	_printf
	b	LBB4_8
LBB4_8:
	ldur	x0, [x29, #-32]
	bl	_free
	ldr	x0, [sp, #40]
	bl	_free
	ldr	x0, [sp, #32]
	bl	_free
	stur	wzr, [x29, #-4]
	b	LBB4_9
LBB4_9:
	ldur	w0, [x29, #-4]
	ldp	x29, x30, [sp, #80]             ; 16-byte Folded Reload
	add	sp, sp, #96
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_main                           ; -- Begin function main
	.p2align	2
_main:                                  ; @main
	.cfi_startproc
; %bb.0:
	stp	x29, x30, [sp, #-16]!           ; 16-byte Folded Spill
	mov	x29, sp
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	x0, #0                          ; =0x0
	bl	_time
                                        ; kill: def $w0 killed $w0 killed $x0
	bl	_srand
	bl	_m11_2
	mov	w0, #0                          ; =0x0
	ldp	x29, x30, [sp], #16             ; 16-byte Folded Reload
	ret
	.cfi_endproc
                                        ; -- End function
	.section	__TEXT,__cstring,cstring_literals
l_.str:                                 ; @.str
	.asciz	"%d "

l_.str.1:                               ; @.str.1
	.space	1

l_.str.2:                               ; @.str.2
	.asciz	"something\342\200\231s wrong\n"

l_.str.3:                               ; @.str.3
	.asciz	"all good\n"

l_.str.4:                               ; @.str.4
	.asciz	"file.bin"

l_.str.5:                               ; @.str.5
	.asciz	"something's wrong\n"

l_.str.6:                               ; @.str.6
	.asciz	"file1.bin"

l_.str.7:                               ; @.str.7
	.asciz	"file2.bin"

l_.str.8:                               ; @.str.8
	.asciz	"Error. Could not allocate memory.\n"

.subsections_via_symbols
