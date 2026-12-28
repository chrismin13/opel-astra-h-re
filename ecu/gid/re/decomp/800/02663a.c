// FUN_ram_0002663a @ ram:0002663a  (54 bytes)

void FUN_ram_0002663a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xe;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002663a  addi -0x14,sp,sp
ram:0002663e  st.w lp,0x10[sp]
ram:00026642  movea 0x800,r0,r17
ram:00026646  st.h r17,0x8[sp]
ram:0002664a  mov 0x8,r16
ram:0002664c  st.w r16,0x4[sp]
ram:00026650  mov 0xe,r15
ram:00026652  st.w r15,0xc[sp]
ram:00026656  movea 0x0,sp,r7
ram:0002665a  movea 0xbf,r0,r6
ram:0002665e  movea 0x10,r0,r8
ram:00026662  jarl 0x0003a4e6,lp
ram:00026666  ld.w 0x10[sp],lp
ram:0002666a  addi 0x14,sp,sp
ram:0002666e  jmp [lp]
*/
