// FUN_ram_000266a6 @ ram:000266a6  (54 bytes)

void FUN_ram_000266a6(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xd;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000266a6  addi -0x14,sp,sp
ram:000266aa  st.w lp,0x10[sp]
ram:000266ae  movea 0x800,r0,r17
ram:000266b2  st.h r17,0x8[sp]
ram:000266b6  mov 0x8,r16
ram:000266b8  st.w r16,0x4[sp]
ram:000266bc  mov 0xd,r15
ram:000266be  st.w r15,0xc[sp]
ram:000266c2  movea 0x0,sp,r7
ram:000266c6  movea 0xbf,r0,r6
ram:000266ca  movea 0x10,r0,r8
ram:000266ce  jarl 0x0003a4e6,lp
ram:000266d2  ld.w 0x10[sp],lp
ram:000266d6  addi 0x14,sp,sp
ram:000266da  jmp [lp]
*/
