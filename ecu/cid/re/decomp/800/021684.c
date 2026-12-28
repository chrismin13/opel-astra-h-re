// theft_0215dc @ ram:00021684  (228 bytes)

/* Theft protection, not analysed */

void theft_0215dc(void)

{
  int iVar1;
  
  DAT_ram_01083c84 = 0x46;
  DAT_ram_01083c85 = 0x21;
  DAT_ram_01083c86 = (undefined1)((ushort)DAT_ram_01082be4 >> 8);
  DAT_ram_01083c87 = (undefined1)DAT_ram_01082be4;
  DAT_ram_01083c88 = 0;
  DAT_ram_01083c89 = 0;
  DAT_ram_01083c8a = 0;
  DAT_ram_01083c8b = 0;
  iVar1 = comm_state_allows(1);
  if (iVar1 != 0) {
    log_begin_module(DAT_ram_01080010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_01083c85 & 0xf);
    can_transmit(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:00021684  add -0x4,sp
ram:00021686  st.w lp,0x0[sp]
ram:0002168a  movea 0x46,r0,r17
ram:0002168e  movhi 0x108,r0,r1
ram:00021692  st.b r17,0x3c84[r1]
ram:00021696  mov 0x1083c84,r15
ram:0002169c  addi 0x1,r15,r16
ram:000216a0  movea 0x21,r0,r14
ram:000216a4  st.b r14,0x0[r16]
ram:000216a8  mov 0x1083c84,r12
ram:000216ae  addi 0x2,r12,r13
ram:000216b2  movhi 0x108,r0,r11
ram:000216b6  ld.hu 0x2be4[r11],r11
ram:000216ba  andi 0xff00,r11,r10
ram:000216be  mov r10,r17
ram:000216c0  sar 0x8,r17
ram:000216c2  mov r17,r16
ram:000216c4  zxb r16
ram:000216c6  st.b r16,0x0[r13]
ram:000216ca  mov 0x1083c84,r14
ram:000216d0  addi 0x3,r14,r15
ram:000216d4  movhi 0x108,r0,r13
ram:000216d8  ld.hu 0x2be4[r13],r13
ram:000216dc  andi 0xff,r13,r12
ram:000216e0  mov r12,r11
ram:000216e2  zxb r11
ram:000216e4  st.b r11,0x0[r15]
ram:000216e8  mov 0x1083c84,r17
ram:000216ee  addi 0x4,r17,r10
ram:000216f2  st.b r0,0x0[r10]
ram:000216f6  mov 0x1083c84,r15
ram:000216fc  addi 0x5,r15,r16
ram:00021700  st.b r0,0x0[r16]
ram:00021704  mov 0x1083c84,r13
ram:0002170a  addi 0x6,r13,r14
ram:0002170e  st.b r0,0x0[r14]
ram:00021712  mov 0x1083c84,r11
ram:00021718  addi 0x7,r11,r12
ram:0002171c  st.b r0,0x0[r12]
ram:00021720  mov 0x1,r6
ram:00021722  jarl 0x00023d6e,lp
ram:00021726  cmp r0,r10
ram:00021728  be 0x00021760
ram:0002172a  movhi 0x108,r0,r6
ram:0002172e  ld.w 0x10[r6],r6
ram:00021732  movea 0x40,r0,r7
ram:00021736  jarl 0x0002e1c2,lp
ram:0002173a  mov 0x1083c84,r17
ram:00021740  addi 0x1,r17,r10
ram:00021744  ld.bu 0x0[r10],r16
ram:00021748  andi 0xf,r16,r15
ram:0002174c  mov r15,r7
ram:0002174e  mov 0xbc371,r6
ram:00021754  jarl 0x0002e21e,lp
ram:00021758  movea 0x10,r0,r6
ram:0002175c  jarl 0x0000b08e,lp
ram:00021760  LAB_ram_00021760: ld.w 0x0[sp],lp
ram:00021764  add 0x4,sp
ram:00021766  jmp [lp]
*/
