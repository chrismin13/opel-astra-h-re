// FUN_ram_000260c4 @ ram:000260c4  (66 bytes)

void FUN_ram_000260c4(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 6;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0xd2,0,0);
  return;
}


/* ---- disassembly ----
ram:000260c4  addi -0x14,sp,sp
ram:000260c8  st.w lp,0x10[sp]
ram:000260cc  movea 0x800,r0,r17
ram:000260d0  st.h r17,0x8[sp]
ram:000260d4  mov 0x8,r16
ram:000260d6  st.w r16,0x4[sp]
ram:000260da  mov 0x6,r15
ram:000260dc  st.w r15,0xc[sp]
ram:000260e0  movea 0x0,sp,r7
ram:000260e4  movea 0xbf,r0,r6
ram:000260e8  movea 0x10,r0,r8
ram:000260ec  jarl 0x0003a4e6,lp
ram:000260f0  movea 0xd2,r0,r6
ram:000260f4  mov 0x0,r7
ram:000260f6  mov 0x0,r8
ram:000260f8  jarl 0x0003a638,lp
ram:000260fc  ld.w 0x10[sp],lp
ram:00026100  addi 0x14,sp,sp
ram:00026104  jmp [lp]
*/
