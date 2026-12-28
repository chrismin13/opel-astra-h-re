// FUN_ram_000266e4 @ ram:000266e4  (54 bytes)

void FUN_ram_000266e4(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 3;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000266e4  addi -0x14,sp,sp
ram:000266e8  st.w lp,0x10[sp]
ram:000266ec  movea 0x800,r0,r17
ram:000266f0  st.h r17,0x8[sp]
ram:000266f4  mov 0x8,r16
ram:000266f6  st.w r16,0x4[sp]
ram:000266fa  mov 0x3,r15
ram:000266fc  st.w r15,0xc[sp]
ram:00026700  movea 0x0,sp,r7
ram:00026704  movea 0xbf,r0,r6
ram:00026708  movea 0x10,r0,r8
ram:0002670c  jarl 0x0003a4e6,lp
ram:00026710  ld.w 0x10[sp],lp
ram:00026714  addi 0x14,sp,sp
ram:00026718  jmp [lp]
*/
