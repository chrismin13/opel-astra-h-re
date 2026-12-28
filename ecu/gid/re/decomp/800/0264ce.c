// FUN_ram_000264ce @ ram:000264ce  (82 bytes)

void FUN_ram_000264ce(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 10;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0xab,0,0);
  DAT_ram_010459dd = DAT_ram_010459dd | 4;
  return;
}


/* ---- disassembly ----
ram:000264ce  addi -0x14,sp,sp
ram:000264d2  st.w lp,0x10[sp]
ram:000264d6  movea 0x800,r0,r17
ram:000264da  st.h r17,0x8[sp]
ram:000264de  mov 0x8,r16
ram:000264e0  st.w r16,0x4[sp]
ram:000264e4  mov 0xa,r15
ram:000264e6  st.w r15,0xc[sp]
ram:000264ea  movea 0x0,sp,r7
ram:000264ee  movea 0xbf,r0,r6
ram:000264f2  movea 0x10,r0,r8
ram:000264f6  jarl 0x0003a4e6,lp
ram:000264fa  movea 0xab,r0,r6
ram:000264fe  mov 0x0,r7
ram:00026500  mov 0x0,r8
ram:00026502  jarl 0x0003a638,lp
ram:00026506  mov 0x10459cd,r13
ram:0002650c  addi 0x10,r13,r14
ram:00026510  mov r14,r12
ram:00026512  set1 0x2,0x0[r12]
ram:00026516  ld.w 0x10[sp],lp
ram:0002651a  addi 0x14,sp,sp
ram:0002651e  jmp [lp]
*/
