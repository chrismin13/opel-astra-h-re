// FUN_ram_000260fc @ ram:000260fc  (66 bytes)

void FUN_ram_000260fc(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 6;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0xd2,0,0);
  return;
}


/* ---- disassembly ----
ram:000260fc  addi -0x14,sp,sp
ram:00026100  st.w lp,0x10[sp]
ram:00026104  movea 0x800,r0,r17
ram:00026108  st.h r17,0x8[sp]
ram:0002610c  mov 0x8,r16
ram:0002610e  st.w r16,0x4[sp]
ram:00026112  mov 0x6,r15
ram:00026114  st.w r15,0xc[sp]
ram:00026118  movea 0x0,sp,r7
ram:0002611c  movea 0xbf,r0,r6
ram:00026120  movea 0x10,r0,r8
ram:00026124  jarl 0x0003a250,lp
ram:00026128  movea 0xd2,r0,r6
ram:0002612c  mov 0x0,r7
ram:0002612e  mov 0x0,r8
ram:00026130  jarl 0x0003a3a2,lp
ram:00026134  ld.w 0x10[sp],lp
ram:00026138  addi 0x14,sp,sp
ram:0002613c  jmp [lp]
*/
