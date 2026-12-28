// FUN_ram_000a828e @ ram:000a828e  (94 bytes)

void FUN_ram_000a828e(void)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000ab8e0(&uStack_a,&uStack_9,&uStack_8);
  FUN_ram_000abce4(&uStack_7,&uStack_6,&uStack_5);
  FUN_ram_000a8946(uStack_7,uStack_6,uStack_5,uStack_a,uStack_9,uStack_8);
  return;
}


/* ---- disassembly ----
ram:000a828e  addi -0x14,sp,sp
ram:000a8292  st.w lp,0x10[sp]
ram:000a8296  movea 0xa,sp,r6
ram:000a829a  movea 0xb,sp,r7
ram:000a829e  movea 0xc,sp,r8
ram:000a82a2  jarl 0x000ab8e0,lp
ram:000a82a6  movea 0xd,sp,r6
ram:000a82aa  movea 0xe,sp,r7
ram:000a82ae  movea 0xf,sp,r8
ram:000a82b2  jarl 0x000abce4,lp
ram:000a82b6  ld.bu 0xd[sp],r17
ram:000a82ba  mov r17,r6
ram:000a82bc  ld.bu 0xe[sp],r16
ram:000a82c0  mov r16,r7
ram:000a82c2  ld.bu 0xf[sp],r15
ram:000a82c6  mov r15,r8
ram:000a82c8  ld.bu 0xa[sp],r14
ram:000a82cc  mov r14,r9
ram:000a82ce  ld.bu 0xb[sp],r13
ram:000a82d2  st.w r13,0x0[sp]
ram:000a82d6  ld.bu 0xc[sp],r12
ram:000a82da  st.w r12,0x4[sp]
ram:000a82de  jarl 0x000a8946,lp
ram:000a82e2  ld.w 0x10[sp],lp
ram:000a82e6  addi 0x14,sp,sp
ram:000a82ea  jmp [lp]
*/
