// FUN_ram_00023da4 @ ram:00023da4  (244 bytes)

void FUN_ram_00023da4(void)

{
  DAT_ram_0100355e = 0;
  DAT_ram_01003558 = 0;
  DAT_ram_01045738 = FUN_ram_0002e9d0(0xe);
  DAT_ram_0100355f = 0;
  FUN_ram_0002c818();
  FUN_ram_000aac68();
  FUN_ram_0000a68c();
  FUN_ram_000145b0();
  FUN_ram_000250ca();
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
  DAT_ram_0100355d = 0x32;
  FUN_ram_00024e1e();
  return;
}


/* ---- disassembly ----
ram:00023da4  add -0x4,sp
ram:00023da6  st.w lp,0x0[sp]
ram:00023daa  movhi 0x100,r0,r1
ram:00023dae  st.b r0,0x355e[r1]
ram:00023db2  movhi 0x100,r0,r1
ram:00023db6  st.h r0,0x3558[r1]
ram:00023dba  mov 0xe,r6
ram:00023dbc  jarl 0x0002e9d0,lp
ram:00023dc0  movhi 0x104,r0,r1
ram:00023dc4  st.w r10,0x5738[r1]
ram:00023dc8  movhi 0x100,r0,r1
ram:00023dcc  st.b r0,0x355f[r1]
ram:00023dd0  jarl 0x0002c818,lp
ram:00023dd4  jarl 0x000aac68,lp
ram:00023dd8  jarl 0x0000a68c,lp
ram:00023ddc  jarl 0x000145b0,lp
ram:00023de0  jarl 0x000250ca,lp
ram:00023de4  movea -0xefc,r0,r17
ram:00023de8  ld.bu 0x0[r17],r16
ram:00023dec  andi 0xe3,r16,r16
ram:00023df0  st.b r16,0x0[r17]
ram:00023df4  movea -0xefc,r0,r15
ram:00023df8  ld.bu 0x0[r15],r14
ram:00023dfc  andi 0xfc,r14,r14
ram:00023e00  st.b r14,0x0[r15]
ram:00023e04  movea -0xefd,r0,r13
ram:00023e08  ld.bu 0x0[r13],r12
ram:00023e0c  andi 0x7f,r12,r12
ram:00023e10  st.b r12,0x0[r13]
ram:00023e14  movea -0xeb2,r0,r11
ram:00023e18  ld.bu 0x0[r11],r10
ram:00023e1c  andi 0x3,r10,r10
ram:00023e20  st.b r10,0x0[r11]
ram:00023e24  movea -0xeb0,r0,r17
ram:00023e28  ld.bu 0x0[r17],r16
ram:00023e2c  andi 0x3,r16,r16
ram:00023e30  st.b r16,0x0[r17]
ram:00023e34  movea -0xeae,r0,r15
ram:00023e38  ld.bu 0x0[r15],r14
ram:00023e3c  andi 0x3,r14,r14
ram:00023e40  st.b r14,0x0[r15]
ram:00023e44  movea -0xeac,r0,r13
ram:00023e48  ld.bu 0x0[r13],r12
ram:00023e4c  andi 0x3,r12,r12
ram:00023e50  st.b r12,0x0[r13]
ram:00023e54  movea -0xeaa,r0,r11
ram:00023e58  ld.bu 0x0[r11],r10
ram:00023e5c  andi 0x3,r10,r10
ram:00023e60  st.b r10,0x0[r11]
ram:00023e64  movea -0xea8,r0,r17
ram:00023e68  ld.bu 0x0[r17],r16
ram:00023e6c  andi 0x3,r16,r16
ram:00023e70  st.b r16,0x0[r17]
ram:00023e74  mov 0x1,r6
ram:00023e76  jarl 0x00010362,lp
ram:00023e7a  mov 0x1,r6
ram:00023e7c  jarl 0x000106f0,lp
ram:00023e80  movea 0x32,r0,r15
ram:00023e84  movhi 0x100,r0,r1
ram:00023e88  st.b r15,0x355d[r1]
ram:00023e8c  jarl 0x00024e1e,lp
ram:00023e90  ld.w 0x0[sp],lp
ram:00023e94  add 0x4,sp
ram:00023e96  jmp [lp]
*/
