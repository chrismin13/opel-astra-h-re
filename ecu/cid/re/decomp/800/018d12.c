// rx_ls_145_timeout @ ram:00018d12  (166 bytes)

/* LS-CAN 145 missing: signals set to their time-out values, tells the application */

void rx_ls_145_timeout(void)

{
  can_global_irq_disable();
  DAT_ram_010d4c37 = DAT_ram_010d4c37 | 0x1e;
  DAT_ram_010d4209 = DAT_ram_010d4209 & 0xbf;
  DAT_ram_010d420a = DAT_ram_010d420a & 0xfe | 1;
  DAT_ram_010d420b = 0x71;
  DAT_ram_010d420c = DAT_ram_010d420c & 0x3f;
  can_global_irq_restore();
  gw_on_145_timeout();
  return;
}


/* ---- disassembly ----
ram:00018d12  add -0x4,sp
ram:00018d14  st.w lp,0x0[sp]
ram:00018d18  jarl 0x0000a600,lp
ram:00018d1c  mov 0x10d4c23,r16
ram:00018d22  addi 0x14,r16,r17
ram:00018d26  ld.bu 0x0[r17],r15
ram:00018d2a  ori 0x1e,r15,r15
ram:00018d2e  st.b r15,0x0[r17]
ram:00018d32  mov 0x10d4208,r13
ram:00018d38  addi 0x1,r13,r14
ram:00018d3c  ld.bu 0x0[r14],r12
ram:00018d40  andi 0xbf,r12,r12
ram:00018d44  st.b r12,0x0[r14]
ram:00018d48  mov 0x10d4208,r10
ram:00018d4e  addi 0x2,r10,r11
ram:00018d52  ld.bu 0x0[r11],r17
ram:00018d56  andi 0xfe,r17,r17
ram:00018d5a  st.b r17,0x0[r11]
ram:00018d5e  mov 0x10d4208,r15
ram:00018d64  addi 0x2,r15,r16
ram:00018d68  mov r16,r14
ram:00018d6a  set1 0x0,0x0[r14]
ram:00018d6e  mov 0x10d4208,r12
ram:00018d74  addi 0x3,r12,r13
ram:00018d78  st.b r0,0x0[r13]
ram:00018d7c  mov 0x10d4208,r10
ram:00018d82  addi 0x3,r10,r11
ram:00018d86  ld.bu 0x0[r11],r17
ram:00018d8a  ori 0x71,r17,r17
ram:00018d8e  st.b r17,0x0[r11]
ram:00018d92  mov 0x10d4208,r15
ram:00018d98  addi 0x4,r15,r16
ram:00018d9c  ld.bu 0x0[r16],r14
ram:00018da0  andi 0x3f,r14,r14
ram:00018da4  st.b r14,0x0[r16]
ram:00018da8  jarl 0x0000a5ce,lp
ram:00018dac  jarl 0x00026010,lp
ram:00018db0  ld.w 0x0[sp],lp
ram:00018db4  add 0x4,sp
ram:00018db6  jmp [lp]
*/
