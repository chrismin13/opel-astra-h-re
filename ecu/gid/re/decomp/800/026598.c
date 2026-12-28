// FUN_ram_00026598 @ ram:00026598  (54 bytes)

void FUN_ram_00026598(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xc;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026598  addi -0x14,sp,sp
ram:0002659c  st.w lp,0x10[sp]
ram:000265a0  movea 0x800,r0,r17
ram:000265a4  st.h r17,0x8[sp]
ram:000265a8  mov 0x8,r16
ram:000265aa  st.w r16,0x4[sp]
ram:000265ae  mov 0xc,r15
ram:000265b0  st.w r15,0xc[sp]
ram:000265b4  movea 0x0,sp,r7
ram:000265b8  movea 0xbf,r0,r6
ram:000265bc  movea 0x10,r0,r8
ram:000265c0  jarl 0x0003a4e6,lp
ram:000265c4  ld.w 0x10[sp],lp
ram:000265c8  addi 0x14,sp,sp
ram:000265cc  jmp [lp]
*/
