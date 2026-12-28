// FUN_ram_0002617e @ ram:0002617e  (54 bytes)

void FUN_ram_0002617e(void)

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
ram:0002617e  addi -0x14,sp,sp
ram:00026182  st.w lp,0x10[sp]
ram:00026186  movea 0x800,r0,r17
ram:0002618a  st.h r17,0x8[sp]
ram:0002618e  mov 0x8,r16
ram:00026190  st.w r16,0x4[sp]
ram:00026194  mov 0x7,r15
ram:00026196  st.w r15,0xc[sp]
ram:0002619a  movea 0x0,sp,r7
ram:0002619e  movea 0xbf,r0,r6
ram:000261a2  movea 0x10,r0,r8
ram:000261a6  jarl 0x0003a4e6,lp
ram:000261aa  ld.w 0x10[sp],lp
ram:000261ae  addi 0x14,sp,sp
ram:000261b2  jmp [lp]
*/
