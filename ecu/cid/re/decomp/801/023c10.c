// can_app_init @ ram:00023c10  (244 bytes)

/* Gateway, node watch and fault code timers */

void can_app_init(void)

{
  DAT_ram_01083d36 = 0;
  DAT_ram_01083d30 = 0;
  DAT_ram_010d4904 = log_get_module(0xe);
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
ram:00023c10  add -0x4,sp
ram:00023c12  st.w lp,0x0[sp]
ram:00023c16  movhi 0x108,r0,r1
ram:00023c1a  st.b r0,0x3d36[r1]
ram:00023c1e  movhi 0x108,r0,r1
ram:00023c22  st.h r0,0x3d30[r1]
ram:00023c26  mov 0xe,r6
ram:00023c28  jarl 0x0002e140,lp
ram:00023c2c  movhi 0x10d,r0,r1
ram:00023c30  st.w r10,0x4904[r1]
ram:00023c34  movhi 0x108,r0,r1
ram:00023c38  st.b r0,0x3d37[r1]
ram:00023c3c  jarl 0x0002c684,lp
ram:00023c40  jarl 0x000a8c4a,lp
ram:00023c44  jarl 0x0000a734,lp
ram:00023c48  jarl 0x00014658,lp
ram:00023c4c  jarl 0x00024f36,lp
ram:00023c50  movea -0xefc,r0,r17
ram:00023c54  ld.bu 0x0[r17],r16
ram:00023c58  andi 0xe3,r16,r16
ram:00023c5c  st.b r16,0x0[r17]
ram:00023c60  movea -0xefc,r0,r15
ram:00023c64  ld.bu 0x0[r15],r14
ram:00023c68  andi 0xfc,r14,r14
ram:00023c6c  st.b r14,0x0[r15]
ram:00023c70  movea -0xefd,r0,r13
ram:00023c74  ld.bu 0x0[r13],r12
ram:00023c78  andi 0x7f,r12,r12
ram:00023c7c  st.b r12,0x0[r13]
ram:00023c80  movea -0xeb2,r0,r11
ram:00023c84  ld.bu 0x0[r11],r10
ram:00023c88  andi 0x3,r10,r10
ram:00023c8c  st.b r10,0x0[r11]
ram:00023c90  movea -0xeb0,r0,r17
ram:00023c94  ld.bu 0x0[r17],r16
ram:00023c98  andi 0x3,r16,r16
ram:00023c9c  st.b r16,0x0[r17]
ram:00023ca0  movea -0xeae,r0,r15
ram:00023ca4  ld.bu 0x0[r15],r14
ram:00023ca8  andi 0x3,r14,r14
ram:00023cac  st.b r14,0x0[r15]
ram:00023cb0  movea -0xeac,r0,r13
ram:00023cb4  ld.bu 0x0[r13],r12
ram:00023cb8  andi 0x3,r12,r12
ram:00023cbc  st.b r12,0x0[r13]
ram:00023cc0  movea -0xeaa,r0,r11
ram:00023cc4  ld.bu 0x0[r11],r10
ram:00023cc8  andi 0x3,r10,r10
ram:00023ccc  st.b r10,0x0[r11]
ram:00023cd0  movea -0xea8,r0,r17
ram:00023cd4  ld.bu 0x0[r17],r16
ram:00023cd8  andi 0x3,r16,r16
ram:00023cdc  st.b r16,0x0[r17]
ram:00023ce0  mov 0x1,r6
ram:00023ce2  jarl 0x0001040a,lp
ram:00023ce6  mov 0x1,r6
ram:00023ce8  jarl 0x00010798,lp
ram:00023cec  movea 0x32,r0,r15
ram:00023cf0  movhi 0x108,r0,r1
ram:00023cf4  st.b r15,0x3d35[r1]
ram:00023cf8  jarl 0x00024c8a,lp
ram:00023cfc  ld.w 0x0[sp],lp
ram:00023d00  add 0x4,sp
ram:00023d02  jmp [lp]
*/
