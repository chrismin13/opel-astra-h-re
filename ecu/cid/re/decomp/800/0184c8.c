// rx_ls_340_timeout @ ram:000184c8  (96 bytes)

/* LS-CAN 340 missing: signals set to their time-out values, tells the application */

void rx_ls_340_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c32 = DAT_ram_010d4c32 | 0xf8;
  DAT_ram_010d4c33 = DAT_ram_010d4c33 | 0x1f;
  DAT_ram_010d41d4 = 0;
  DAT_ram_010d41d5 = DAT_ram_010d41d5 & 0x3f;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:000184c8  add -0x4,sp
ram:000184ca  st.w lp,0x0[sp]
ram:000184ce  jarl 0x0000a600,lp
ram:000184d2  mov 0x10d4c23,r16
ram:000184d8  addi 0xf,r16,r17
ram:000184dc  ld.bu 0x0[r17],r15
ram:000184e0  ori 0xf8,r15,r15
ram:000184e4  st.b r15,0x0[r17]
ram:000184e8  mov 0x10d4c23,r13
ram:000184ee  addi 0x10,r13,r14
ram:000184f2  ld.bu 0x0[r14],r12
ram:000184f6  ori 0x1f,r12,r12
ram:000184fa  st.b r12,0x0[r14]
ram:000184fe  movhi 0x10d,r0,r1
ram:00018502  st.b r0,0x41d4[r1]
ram:00018506  mov 0x10d41d4,r10
ram:0001850c  addi 0x1,r10,r11
ram:00018510  ld.bu 0x0[r11],r17
ram:00018514  andi 0x3f,r17,r17
ram:00018518  st.b r17,0x0[r11]
ram:0001851c  jarl 0x0000a5ce,lp
ram:00018520  ld.w 0x0[sp],lp
ram:00018524  add 0x4,sp
ram:00018526  jmp [lp]
*/
