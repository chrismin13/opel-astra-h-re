// FUN_ram_000261b6 @ ram:000261b6  (54 bytes)

void FUN_ram_000261b6(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 7;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000261b6  addi -0x14,sp,sp
ram:000261ba  st.w lp,0x10[sp]
ram:000261be  movea 0x800,r0,r17
ram:000261c2  st.h r17,0x8[sp]
ram:000261c6  mov 0x8,r16
ram:000261c8  st.w r16,0x4[sp]
ram:000261cc  mov 0x7,r15
ram:000261ce  st.w r15,0xc[sp]
ram:000261d2  movea 0x0,sp,r7
ram:000261d6  movea 0xbf,r0,r6
ram:000261da  movea 0x10,r0,r8
ram:000261de  jarl 0x0003a250,lp
ram:000261e2  ld.w 0x10[sp],lp
ram:000261e6  addi 0x14,sp,sp
ram:000261ea  jmp [lp]
*/
