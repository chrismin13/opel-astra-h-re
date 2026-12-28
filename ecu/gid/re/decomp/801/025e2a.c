// FUN_ram_00025e2a @ ram:00025e2a  (54 bytes)

void FUN_ram_00025e2a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 1;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025e2a  addi -0x14,sp,sp
ram:00025e2e  st.w lp,0x10[sp]
ram:00025e32  movea 0x800,r0,r17
ram:00025e36  st.h r17,0x8[sp]
ram:00025e3a  mov 0x8,r16
ram:00025e3c  st.w r16,0x4[sp]
ram:00025e40  mov 0x1,r15
ram:00025e42  st.w r15,0xc[sp]
ram:00025e46  movea 0x0,sp,r7
ram:00025e4a  movea 0xbf,r0,r6
ram:00025e4e  movea 0x10,r0,r8
ram:00025e52  jarl 0x0003a250,lp
ram:00025e56  ld.w 0x10[sp],lp
ram:00025e5a  addi 0x14,sp,sp
ram:00025e5e  jmp [lp]
*/
