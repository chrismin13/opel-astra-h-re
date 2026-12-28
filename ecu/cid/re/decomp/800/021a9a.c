// theft_0219f2 @ ram:00021a9a  (254 bytes)

/* Theft protection, not analysed */

void theft_0219f2(char param_1)

{
  int iVar1;
  
  DAT_ram_01083c84 = 0x46;
  if (param_1 == '\0') {
    DAT_ram_01083c85 = 0x22;
  }
  else {
    DAT_ram_01083c85 = 2;
  }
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
ram:00021a9a  add -0x4,sp
ram:00021a9c  st.w lp,0x0[sp]
ram:00021aa0  zxb r6
ram:00021aa2  movea 0x46,r0,r17
ram:00021aa6  movhi 0x108,r0,r1
ram:00021aaa  st.b r17,0x3c84[r1]
ram:00021aae  mov r6,r16
ram:00021ab0  cmp r0,r16
ram:00021ab2  be 0x00021ac6
ram:00021ab4  mov 0x1083c84,r14
ram:00021aba  addi 0x1,r14,r15
ram:00021abe  mov 0x2,r13
ram:00021ac0  st.b r13,0x0[r15]
ram:00021ac4  br 0x00021ad8
ram:00021ac6  LAB_ram_00021ac6: mov 0x1083c84,r11
ram:00021acc  addi 0x1,r11,r12
ram:00021ad0  movea 0x22,r0,r10
ram:00021ad4  st.b r10,0x0[r12]
ram:00021ad8  LAB_ram_00021ad8: mov 0x1083c84,r16
ram:00021ade  addi 0x2,r16,r17
ram:00021ae2  movhi 0x108,r0,r15
ram:00021ae6  ld.hu 0x2be4[r15],r15
ram:00021aea  andi 0xff00,r15,r14
ram:00021aee  mov r14,r13
ram:00021af0  sar 0x8,r13
ram:00021af2  mov r13,r12
ram:00021af4  zxb r12
ram:00021af6  st.b r12,0x0[r17]
ram:00021afa  mov 0x1083c84,r10
ram:00021b00  addi 0x3,r10,r11
ram:00021b04  movhi 0x108,r0,r17
ram:00021b08  ld.hu 0x2be4[r17],r17
ram:00021b0c  andi 0xff,r17,r16
ram:00021b10  mov r16,r15
ram:00021b12  zxb r15
ram:00021b14  st.b r15,0x0[r11]
ram:00021b18  mov 0x1083c84,r13
ram:00021b1e  addi 0x4,r13,r14
ram:00021b22  st.b r0,0x0[r14]
ram:00021b26  mov 0x1083c84,r11
ram:00021b2c  addi 0x5,r11,r12
ram:00021b30  st.b r0,0x0[r12]
ram:00021b34  mov 0x1083c84,r17
ram:00021b3a  addi 0x6,r17,r10
ram:00021b3e  st.b r0,0x0[r10]
ram:00021b42  mov 0x1083c84,r15
ram:00021b48  addi 0x7,r15,r16
ram:00021b4c  st.b r0,0x0[r16]
ram:00021b50  mov 0x1,r6
ram:00021b52  jarl 0x00023d6e,lp
ram:00021b56  cmp r0,r10
ram:00021b58  be 0x00021b90
ram:00021b5a  movhi 0x108,r0,r6
ram:00021b5e  ld.w 0x10[r6],r6
ram:00021b62  movea 0x40,r0,r7
ram:00021b66  jarl 0x0002e1c2,lp
ram:00021b6a  mov 0x1083c84,r13
ram:00021b70  addi 0x1,r13,r14
ram:00021b74  ld.bu 0x0[r14],r12
ram:00021b78  andi 0xf,r12,r11
ram:00021b7c  mov r11,r7
ram:00021b7e  mov 0xbc491,r6
ram:00021b84  jarl 0x0002e21e,lp
ram:00021b88  movea 0x10,r0,r6
ram:00021b8c  jarl 0x0000b08e,lp
ram:00021b90  LAB_ram_00021b90: ld.w 0x0[sp],lp
ram:00021b94  add 0x4,sp
ram:00021b96  jmp [lp]
*/
