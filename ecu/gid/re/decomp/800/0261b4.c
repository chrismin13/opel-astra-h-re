// FUN_ram_000261b4 @ ram:000261b4  (54 bytes)

void FUN_ram_000261b4(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 8;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000261b4  addi -0x14,sp,sp
ram:000261b8  st.w lp,0x10[sp]
ram:000261bc  movea 0x800,r0,r17
ram:000261c0  st.h r17,0x8[sp]
ram:000261c4  mov 0x8,r16
ram:000261c6  st.w r16,0x4[sp]
ram:000261ca  mov 0x8,r15
ram:000261cc  st.w r15,0xc[sp]
ram:000261d0  movea 0x0,sp,r7
ram:000261d4  movea 0xbf,r0,r6
ram:000261d8  movea 0x10,r0,r8
ram:000261dc  jarl 0x0003a4e6,lp
ram:000261e0  ld.w 0x10[sp],lp
ram:000261e4  addi 0x14,sp,sp
ram:000261e8  jmp [lp]
*/
