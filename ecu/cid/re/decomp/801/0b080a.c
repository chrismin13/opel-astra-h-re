// cxx_vec_new_variant_1 @ ram:000b080a  (84 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_1(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000b080a  addi -0x24,sp,sp
ram:000b080e  st.w lp,0x20[sp]
ram:000b0812  ld.w 0x24[sp],r11
ram:000b0816  mov r9,r10
ram:000b0818  mov 0x0,r9
ram:000b081a  st.w r28,0x1c[sp]
ram:000b081e  addi 0x1c,sp,r28
ram:000b0822  cmp r0,r6
ram:000b0824  bne 0x000b082e
ram:000b0826  movhi 0x0,gp,r9
ram:000b082a  ld.w -0x5380[r9],r9
ram:000b082e  LAB_ram_000b082e: st.w r0,0x0[sp]
ram:000b0832  st.w r11,0x8[sp]
ram:000b0836  st.w r0,0xc[sp]
ram:000b083a  st.w r0,0x10[sp]
ram:000b083e  st.w r0,0x14[sp]
ram:000b0842  st.w r10,0x4[sp]
ram:000b0846  mov 0x1,r10
ram:000b0848  st.w r10,0x18[sp]
ram:000b084c  jarl 0x000b05b6,lp
ram:000b0850  ld.w 0x20[sp],lp
ram:000b0854  ld.w 0x1c[sp],r28
ram:000b0858  addi 0x24,sp,sp
ram:000b085c  jmp [lp]
*/
