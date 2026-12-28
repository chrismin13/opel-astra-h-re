// rx_ls_360_timeout @ ram:0001825e  (128 bytes)

/* LS-CAN 360 missing: signals set to their time-out values, tells the application */

void rx_ls_360_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d5557 = DAT_ram_010d5557 | 0xf8;
  DAT_ram_010d5558 = 0xff;
  DAT_ram_010d5559 = DAT_ram_010d5559 | 0xf;
  DAT_ram_010d4af4 = 0;
  DAT_ram_010d4af5 = 0;
  DAT_ram_010d4af6 = DAT_ram_010d4af6 & 0x7f;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001825e  add -0x4,sp
ram:00018260  st.w lp,0x0[sp]
ram:00018264  jarl 0x0000a600,lp
ram:00018268  mov 0x10d554b,r16
ram:0001826e  addi 0xc,r16,r17
ram:00018272  ld.bu 0x0[r17],r15
ram:00018276  ori 0xf8,r15,r15
ram:0001827a  st.b r15,0x0[r17]
ram:0001827e  mov 0x10d554b,r13
ram:00018284  addi 0xd,r13,r14
ram:00018288  movea 0xff,r0,r12
ram:0001828c  st.b r12,0x0[r14]
ram:00018290  mov 0x10d554b,r10
ram:00018296  addi 0xe,r10,r11
ram:0001829a  ld.bu 0x0[r11],r17
ram:0001829e  ori 0xf,r17,r17
ram:000182a2  st.b r17,0x0[r11]
ram:000182a6  movhi 0x10d,r0,r1
ram:000182aa  st.b r0,0x4af4[r1]
ram:000182ae  mov 0x10d4af4,r15
ram:000182b4  addi 0x1,r15,r16
ram:000182b8  st.b r0,0x0[r16]
ram:000182bc  mov 0x10d4af4,r13
ram:000182c2  addi 0x2,r13,r14
ram:000182c6  ld.bu 0x0[r14],r12
ram:000182ca  andi 0x7f,r12,r12
ram:000182ce  st.b r12,0x0[r14]
ram:000182d2  jarl 0x0000a5ce,lp
ram:000182d6  ld.w 0x0[sp],lp
ram:000182da  add 0x4,sp
ram:000182dc  jmp [lp]
*/
