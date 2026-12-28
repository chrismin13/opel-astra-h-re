// theft_0218f6 @ ram:0002199e  (252 bytes)

/* Theft protection, not analysed */

void theft_0218f6(char param_1)

{
  int iVar1;
  
  DAT_ram_01083c84 = 0x46;
  if (param_1 == '\0') {
    DAT_ram_01083c85 = 0x20;
  }
  else {
    DAT_ram_01083c85 = 0;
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
ram:0002199e  add -0x4,sp
ram:000219a0  st.w lp,0x0[sp]
ram:000219a4  zxb r6
ram:000219a6  movea 0x46,r0,r17
ram:000219aa  movhi 0x108,r0,r1
ram:000219ae  st.b r17,0x3c84[r1]
ram:000219b2  mov r6,r16
ram:000219b4  cmp r0,r16
ram:000219b6  be 0x000219c8
ram:000219b8  mov 0x1083c84,r14
ram:000219be  addi 0x1,r14,r15
ram:000219c2  st.b r0,0x0[r15]
ram:000219c6  br 0x000219da
ram:000219c8  LAB_ram_000219c8: mov 0x1083c84,r12
ram:000219ce  addi 0x1,r12,r13
ram:000219d2  movea 0x20,r0,r11
ram:000219d6  st.b r11,0x0[r13]
ram:000219da  LAB_ram_000219da: mov 0x1083c84,r17
ram:000219e0  addi 0x2,r17,r10
ram:000219e4  movhi 0x108,r0,r16
ram:000219e8  ld.hu 0x2be4[r16],r16
ram:000219ec  andi 0xff00,r16,r15
ram:000219f0  mov r15,r14
ram:000219f2  sar 0x8,r14
ram:000219f4  mov r14,r13
ram:000219f6  zxb r13
ram:000219f8  st.b r13,0x0[r10]
ram:000219fc  mov 0x1083c84,r11
ram:00021a02  addi 0x3,r11,r12
ram:00021a06  movhi 0x108,r0,r10
ram:00021a0a  ld.hu 0x2be4[r10],r10
ram:00021a0e  andi 0xff,r10,r17
ram:00021a12  mov r17,r16
ram:00021a14  zxb r16
ram:00021a16  st.b r16,0x0[r12]
ram:00021a1a  mov 0x1083c84,r14
ram:00021a20  addi 0x4,r14,r15
ram:00021a24  st.b r0,0x0[r15]
ram:00021a28  mov 0x1083c84,r12
ram:00021a2e  addi 0x5,r12,r13
ram:00021a32  st.b r0,0x0[r13]
ram:00021a36  mov 0x1083c84,r10
ram:00021a3c  addi 0x6,r10,r11
ram:00021a40  st.b r0,0x0[r11]
ram:00021a44  mov 0x1083c84,r16
ram:00021a4a  addi 0x7,r16,r17
ram:00021a4e  st.b r0,0x0[r17]
ram:00021a52  mov 0x1,r6
ram:00021a54  jarl 0x00023d6e,lp
ram:00021a58  cmp r0,r10
ram:00021a5a  be 0x00021a92
ram:00021a5c  movhi 0x108,r0,r6
ram:00021a60  ld.w 0x10[r6],r6
ram:00021a64  movea 0x40,r0,r7
ram:00021a68  jarl 0x0002e1c2,lp
ram:00021a6c  mov 0x1083c84,r14
ram:00021a72  addi 0x1,r14,r15
ram:00021a76  ld.bu 0x0[r15],r13
ram:00021a7a  andi 0xf,r13,r12
ram:00021a7e  mov r12,r7
ram:00021a80  mov 0xbc471,r6
ram:00021a86  jarl 0x0002e21e,lp
ram:00021a8a  movea 0x10,r0,r6
ram:00021a8e  jarl 0x0000b08e,lp
ram:00021a92  LAB_ram_00021a92: ld.w 0x0[sp],lp
ram:00021a96  add 0x4,sp
ram:00021a98  jmp [lp]
*/
