// FUN_ram_0002613e @ ram:0002613e  (66 bytes)

void FUN_ram_0002613e(void)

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
ram:0002613e  addi -0x14,sp,sp
ram:00026142  st.w lp,0x10[sp]
ram:00026146  movea 0x800,r0,r17
ram:0002614a  st.h r17,0x8[sp]
ram:0002614e  mov 0x8,r16
ram:00026150  st.w r16,0x4[sp]
ram:00026154  mov 0x6,r15
ram:00026156  st.w r15,0xc[sp]
ram:0002615a  movea 0x0,sp,r7
ram:0002615e  movea 0xbf,r0,r6
ram:00026162  movea 0x10,r0,r8
ram:00026166  jarl 0x0003a250,lp
ram:0002616a  movea 0xd2,r0,r6
ram:0002616e  mov 0x0,r7
ram:00026170  mov 0x0,r8
ram:00026172  jarl 0x0003a3a2,lp
ram:00026176  ld.w 0x10[sp],lp
ram:0002617a  addi 0x14,sp,sp
ram:0002617e  jmp [lp]
*/
