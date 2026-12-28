// can_app_init @ ram:00023bfe  (244 bytes)

/* Gateway, node watch and fault code timers */

void can_app_init(void)

{
  DAT_ram_01083d36 = 0;
  DAT_ram_01083d30 = 0;
  DAT_ram_010d3fdc = log_get_module(0xe);
  DAT_ram_01083d37 = 0;
  gw425_init();
  can_port_init();
  can_init_power_on();
  can_stack_init();
  gateway_tx_defaults();
  DAT_ram_fffff104._0_1_ = (byte)DAT_ram_fffff104 & 0xe0;
  DAT_ram_fffff102._1_1_ = DAT_ram_fffff102._1_1_ & 0x7f;
  DAT_ram_fffff14e = DAT_ram_fffff14e & 3;
  DAT_ram_fffff150 = DAT_ram_fffff150 & 3;
  DAT_ram_fffff152 = DAT_ram_fffff152 & 3;
  DAT_ram_fffff154 = DAT_ram_fffff154 & 3;
  DAT_ram_fffff156 = DAT_ram_fffff156 & 3;
  DAT_ram_fffff158 = DAT_ram_fffff158 & 3;
  il_rx_start(1);
  il_tx_start(1);
  DAT_ram_01083d35 = 0x32;
  node_missing_start();
  return;
}


/* ---- disassembly ----
ram:00023bfe  add -0x4,sp
ram:00023c00  st.w lp,0x0[sp]
ram:00023c04  movhi 0x108,r0,r1
ram:00023c08  st.b r0,0x3d36[r1]
ram:00023c0c  movhi 0x108,r0,r1
ram:00023c10  st.h r0,0x3d30[r1]
ram:00023c14  mov 0xe,r6
ram:00023c16  jarl 0x0002e12e,lp
ram:00023c1a  movhi 0x10d,r0,r1
ram:00023c1e  st.w r10,0x3fdc[r1]
ram:00023c22  movhi 0x108,r0,r1
ram:00023c26  st.b r0,0x3d37[r1]
ram:00023c2a  jarl 0x0002c672,lp
ram:00023c2e  jarl 0x000a7d98,lp
ram:00023c32  jarl 0x0000a734,lp
ram:00023c36  jarl 0x00014658,lp
ram:00023c3a  jarl 0x00024f24,lp
ram:00023c3e  movea -0xefc,r0,r17
ram:00023c42  ld.bu 0x0[r17],r16
ram:00023c46  andi 0xe3,r16,r16
ram:00023c4a  st.b r16,0x0[r17]
ram:00023c4e  movea -0xefc,r0,r15
ram:00023c52  ld.bu 0x0[r15],r14
ram:00023c56  andi 0xfc,r14,r14
ram:00023c5a  st.b r14,0x0[r15]
ram:00023c5e  movea -0xefd,r0,r13
ram:00023c62  ld.bu 0x0[r13],r12
ram:00023c66  andi 0x7f,r12,r12
ram:00023c6a  st.b r12,0x0[r13]
ram:00023c6e  movea -0xeb2,r0,r11
ram:00023c72  ld.bu 0x0[r11],r10
ram:00023c76  andi 0x3,r10,r10
ram:00023c7a  st.b r10,0x0[r11]
ram:00023c7e  movea -0xeb0,r0,r17
ram:00023c82  ld.bu 0x0[r17],r16
ram:00023c86  andi 0x3,r16,r16
ram:00023c8a  st.b r16,0x0[r17]
ram:00023c8e  movea -0xeae,r0,r15
ram:00023c92  ld.bu 0x0[r15],r14
ram:00023c96  andi 0x3,r14,r14
ram:00023c9a  st.b r14,0x0[r15]
ram:00023c9e  movea -0xeac,r0,r13
ram:00023ca2  ld.bu 0x0[r13],r12
ram:00023ca6  andi 0x3,r12,r12
ram:00023caa  st.b r12,0x0[r13]
ram:00023cae  movea -0xeaa,r0,r11
ram:00023cb2  ld.bu 0x0[r11],r10
ram:00023cb6  andi 0x3,r10,r10
ram:00023cba  st.b r10,0x0[r11]
ram:00023cbe  movea -0xea8,r0,r17
ram:00023cc2  ld.bu 0x0[r17],r16
ram:00023cc6  andi 0x3,r16,r16
ram:00023cca  st.b r16,0x0[r17]
ram:00023cce  mov 0x1,r6
ram:00023cd0  jarl 0x0001040a,lp
ram:00023cd4  mov 0x1,r6
ram:00023cd6  jarl 0x00010798,lp
ram:00023cda  movea 0x32,r0,r15
ram:00023cde  movhi 0x108,r0,r1
ram:00023ce2  st.b r15,0x3d35[r1]
ram:00023ce6  jarl 0x00024c78,lp
ram:00023cea  ld.w 0x0[sp],lp
ram:00023cee  add 0x4,sp
ram:00023cf0  jmp [lp]
*/
