/* converte(src, dst, lut, tiles): passa os tiles por uma tabela de 256 trocas (dois pontos por byte); 32 bytes por volta, 26 ciclos por byte */
    .globl converte
    .type converte, @function
    .align 2
converte:
    movem.l %d2/%a2,-(%sp)
    move.l  12(%sp),%a0
    move.l  16(%sp),%a1
    move.l  20(%sp),%a2
    move.w  26(%sp),%d1
    moveq   #0,%d0
    subq.w  #1,%d1
    bcs.w   2f
1:
    .rept 32
    move.b  (%a0)+,%d0
    move.b  (%a2,%d0.w),(%a1)+
    .endr
    dbra    %d1,1b
2:
    movem.l (%sp)+,%d2/%a2
    rts
