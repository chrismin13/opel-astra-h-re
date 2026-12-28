// cxx_vec_new_variant_5 @ ram:000afac2  (82 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_5(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000afac2  addi -0x24,sp,sp
ram:000afac6  st.w lp,0x20[sp]
ram:000afaca  ld.w 0x24[sp],r11
ram:000aface  mov r9,r10
ram:000afad0  mov 0x0,r9
ram:000afad2  st.w r28,0x1c[sp]
ram:000afad6  addi 0x1c,sp,r28
ram:000afada  cmp r0,r6
ram:000afadc  bne 0x000afae6
ram:000afade  movhi 0x0,gp,r9
ram:000afae2  ld.w -0x5380[r9],r9
ram:000afae6  LAB_ram_000afae6: st.w r0,0x0[sp]
ram:000afaea  st.w r10,0x4[sp]
ram:000afaee  st.w r11,0x8[sp]
ram:000afaf2  st.w r0,0xc[sp]
ram:000afaf6  st.w r0,0x10[sp]
ram:000afafa  st.w r0,0x14[sp]
ram:000afafe  st.w r0,0x18[sp]
ram:000afb02  jarl 0x000af706,lp
ram:000afb06  ld.w 0x20[sp],lp
ram:000afb0a  ld.w 0x1c[sp],r28
ram:000afb0e  addi 0x24,sp,sp
ram:000afb12  jmp [lp]
*/
