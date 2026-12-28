// FUN_ram_00026506 @ ram:00026506  (82 bytes)

void FUN_ram_00026506(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0xab,0,0);
  DAT_ram_01046309 = DAT_ram_01046309 | 4;
  return;
}


/* ---- disassembly ----
ram:00026506  addi -0x14,sp,sp
ram:0002650a  st.w lp,0x10[sp]
ram:0002650e  movea 0x800,r0,r17
ram:00026512  st.h r17,0x8[sp]
ram:00026516  mov 0x8,r16
ram:00026518  st.w r16,0x4[sp]
ram:0002651c  mov 0xa,r15
ram:0002651e  st.w r15,0xc[sp]
ram:00026522  movea 0x0,sp,r7
ram:00026526  movea 0xbf,r0,r6
ram:0002652a  movea 0x10,r0,r8
ram:0002652e  jarl 0x0003a250,lp
ram:00026532  movea 0xab,r0,r6
ram:00026536  mov 0x0,r7
ram:00026538  mov 0x0,r8
ram:0002653a  jarl 0x0003a3a2,lp
ram:0002653e  mov 0x10462f9,r13
ram:00026544  addi 0x10,r13,r14
ram:00026548  mov r14,r12
ram:0002654a  set1 0x2,0x0[r12]
ram:0002654e  ld.w 0x10[sp],lp
ram:00026552  addi 0x14,sp,sp
ram:00026556  jmp [lp]
*/
