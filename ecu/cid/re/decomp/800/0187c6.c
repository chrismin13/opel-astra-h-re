// rx_ls_230_timeout @ ram:000187c6  (158 bytes)

/* LS-CAN 230 missing: signals set to their time-out values, tells the application */

void rx_ls_230_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c34 = DAT_ram_010d4c34 | 0xf8;
  DAT_ram_010d4c35 = DAT_ram_010d4c35 | 3;
  DAT_ram_010d41e6 = DAT_ram_010d41e6 & 0xfc | 1;
  DAT_ram_010d41e7 = 0;
  DAT_ram_010d41e8 = 0;
  DAT_ram_010d41ea = DAT_ram_010d41ea & 0xe0;
  can_global_irq_restore();
  gw_on_230_timeout();
  return;
}


/* ---- disassembly ----
ram:000187c6  add -0x4,sp
ram:000187c8  st.w lp,0x0[sp]
ram:000187cc  jarl 0x0000a600,lp
ram:000187d0  mov 0x10d4c23,r16
ram:000187d6  addi 0x11,r16,r17
ram:000187da  ld.bu 0x0[r17],r15
ram:000187de  ori 0xf8,r15,r15
ram:000187e2  st.b r15,0x0[r17]
ram:000187e6  mov 0x10d4c23,r13
ram:000187ec  addi 0x12,r13,r14
ram:000187f0  ld.bu 0x0[r14],r12
ram:000187f4  ori 0x3,r12,r12
ram:000187f8  st.b r12,0x0[r14]
ram:000187fc  mov 0x10d41e4,r10
ram:00018802  addi 0x2,r10,r11
ram:00018806  ld.bu 0x0[r11],r17
ram:0001880a  andi 0xfc,r17,r17
ram:0001880e  st.b r17,0x0[r11]
ram:00018812  mov 0x10d41e4,r15
ram:00018818  addi 0x2,r15,r16
ram:0001881c  mov r16,r14
ram:0001881e  set1 0x0,0x0[r14]
ram:00018822  mov 0x10d41e4,r12
ram:00018828  addi 0x3,r12,r13
ram:0001882c  st.b r0,0x0[r13]
ram:00018830  mov 0x10d41e4,r10
ram:00018836  addi 0x4,r10,r11
ram:0001883a  st.b r0,0x0[r11]
ram:0001883e  mov 0x10d41e4,r16
ram:00018844  addi 0x6,r16,r17
ram:00018848  ld.bu 0x0[r17],r15
ram:0001884c  andi 0xe0,r15,r15
ram:00018850  st.b r15,0x0[r17]
ram:00018854  jarl 0x0000a5ce,lp
ram:00018858  jarl 0x00026460,lp
ram:0001885c  ld.w 0x0[sp],lp
ram:00018860  add 0x4,sp
ram:00018862  jmp [lp]
*/
