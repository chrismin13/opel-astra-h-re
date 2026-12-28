// FUN_ram_00023d6c @ ram:00023d6c  (244 bytes)

void FUN_ram_00023d6c(void)

{
  DAT_ram_0100355a = 0;
  DAT_ram_01003554 = 0;
  DAT_ram_01044e10 = FUN_ram_0002ec72(0xe);
  DAT_ram_0100355b = 0;
  FUN_ram_0002c7e0();
  FUN_ram_000a9daa();
  FUN_ram_0000a68c();
  FUN_ram_000145b0();
  FUN_ram_00025092();
  DAT_ram_fffff104._0_1_ = (byte)DAT_ram_fffff104 & 0xe0;
  DAT_ram_fffff102._1_1_ = DAT_ram_fffff102._1_1_ & 0x7f;
  DAT_ram_fffff14e = DAT_ram_fffff14e & 3;
  DAT_ram_fffff150 = DAT_ram_fffff150 & 3;
  DAT_ram_fffff152 = DAT_ram_fffff152 & 3;
  DAT_ram_fffff154 = DAT_ram_fffff154 & 3;
  DAT_ram_fffff156 = DAT_ram_fffff156 & 3;
  DAT_ram_fffff158 = DAT_ram_fffff158 & 3;
  FUN_ram_00010362(1);
  FUN_ram_000106f0(1);
  DAT_ram_01003559 = 0x32;
  FUN_ram_00024de6();
  return;
}


/* ---- disassembly ----
ram:00023d6c  add -0x4,sp
ram:00023d6e  st.w lp,0x0[sp]
ram:00023d72  movhi 0x100,r0,r1
ram:00023d76  st.b r0,0x355a[r1]
ram:00023d7a  movhi 0x100,r0,r1
ram:00023d7e  st.h r0,0x3554[r1]
ram:00023d82  mov 0xe,r6
ram:00023d84  jarl 0x0002ec72,lp
ram:00023d88  movhi 0x104,r0,r1
ram:00023d8c  st.w r10,0x4e10[r1]
ram:00023d90  movhi 0x100,r0,r1
ram:00023d94  st.b r0,0x355b[r1]
ram:00023d98  jarl 0x0002c7e0,lp
ram:00023d9c  jarl 0x000a9daa,lp
ram:00023da0  jarl 0x0000a68c,lp
ram:00023da4  jarl 0x000145b0,lp
ram:00023da8  jarl 0x00025092,lp
ram:00023dac  movea -0xefc,r0,r17
ram:00023db0  ld.bu 0x0[r17],r16
ram:00023db4  andi 0xe3,r16,r16
ram:00023db8  st.b r16,0x0[r17]
ram:00023dbc  movea -0xefc,r0,r15
ram:00023dc0  ld.bu 0x0[r15],r14
ram:00023dc4  andi 0xfc,r14,r14
ram:00023dc8  st.b r14,0x0[r15]
ram:00023dcc  movea -0xefd,r0,r13
ram:00023dd0  ld.bu 0x0[r13],r12
ram:00023dd4  andi 0x7f,r12,r12
ram:00023dd8  st.b r12,0x0[r13]
ram:00023ddc  movea -0xeb2,r0,r11
ram:00023de0  ld.bu 0x0[r11],r10
ram:00023de4  andi 0x3,r10,r10
ram:00023de8  st.b r10,0x0[r11]
ram:00023dec  movea -0xeb0,r0,r17
ram:00023df0  ld.bu 0x0[r17],r16
ram:00023df4  andi 0x3,r16,r16
ram:00023df8  st.b r16,0x0[r17]
ram:00023dfc  movea -0xeae,r0,r15
ram:00023e00  ld.bu 0x0[r15],r14
ram:00023e04  andi 0x3,r14,r14
ram:00023e08  st.b r14,0x0[r15]
ram:00023e0c  movea -0xeac,r0,r13
ram:00023e10  ld.bu 0x0[r13],r12
ram:00023e14  andi 0x3,r12,r12
ram:00023e18  st.b r12,0x0[r13]
ram:00023e1c  movea -0xeaa,r0,r11
ram:00023e20  ld.bu 0x0[r11],r10
ram:00023e24  andi 0x3,r10,r10
ram:00023e28  st.b r10,0x0[r11]
ram:00023e2c  movea -0xea8,r0,r17
ram:00023e30  ld.bu 0x0[r17],r16
ram:00023e34  andi 0x3,r16,r16
ram:00023e38  st.b r16,0x0[r17]
ram:00023e3c  mov 0x1,r6
ram:00023e3e  jarl 0x00010362,lp
ram:00023e42  mov 0x1,r6
ram:00023e44  jarl 0x000106f0,lp
ram:00023e48  movea 0x32,r0,r15
ram:00023e4c  movhi 0x100,r0,r1
ram:00023e50  st.b r15,0x3559[r1]
ram:00023e54  jarl 0x00024de6,lp
ram:00023e58  ld.w 0x0[sp],lp
ram:00023e5c  add 0x4,sp
ram:00023e5e  jmp [lp]
*/
