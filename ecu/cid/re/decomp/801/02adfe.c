// sig_4e0_b2_4 @ ram:0002adfe  (176 bytes)

/* Reads 4E0 b2.4; status 0 = good */

byte * sig_4e0_b2_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d5553 & 0x10;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d54fa >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4ace << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002adfe  mov 0x0,r9
ram:0002ae00  mov 0x10d554b,r16
ram:0002ae06  addi 0x8,r16,r17
ram:0002ae0a  ld.bu 0x0[r17],r14
ram:0002ae0e  andi 0x10,r14,r15
ram:0002ae12  cmp r0,r15
ram:0002ae14  be 0x0002ae1a
ram:0002ae16  mov 0x1,r10
ram:0002ae18  br 0x0002ae1c
ram:0002ae1a  LAB_ram_0002ae1a: mov 0x0,r10
ram:0002ae1c  LAB_ram_0002ae1c: mov r9,r13
ram:0002ae1e  movea 0xfd,r0,r18
ram:0002ae22  and r18,r13
ram:0002ae24  andi 0x1,r10,r12
ram:0002ae28  shl 0x1,r12
ram:0002ae2a  or r12,r13
ram:0002ae2c  mov r13,r9
ram:0002ae2e  zxb r9
ram:0002ae30  movhi 0x10d,r0,r10
ram:0002ae34  ld.bu 0x5544[r10],r10
ram:0002ae38  mov r10,r11
ram:0002ae3a  shr 0x7,r11
ram:0002ae3c  mov r11,r17
ram:0002ae3e  zxb r17
ram:0002ae40  andi 0x1,r17,r16
ram:0002ae44  cmp r0,r16
ram:0002ae46  setfe r10
ram:0002ae4a  mov r9,r15
ram:0002ae4c  movea 0xdf,r0,r18
ram:0002ae50  and r18,r15
ram:0002ae52  andi 0x1,r10,r14
ram:0002ae56  shl 0x5,r14
ram:0002ae58  or r14,r15
ram:0002ae5a  mov r15,r9
ram:0002ae5c  zxb r9
ram:0002ae5e  mov 0x10d54f2,r12
ram:0002ae64  addi 0x8,r12,r13
ram:0002ae68  ld.bu 0x0[r13],r10
ram:0002ae6c  mov r10,r11
ram:0002ae6e  shr 0x4,r11
ram:0002ae70  mov r11,r17
ram:0002ae72  zxb r17
ram:0002ae74  andi 0x1,r17,r16
ram:0002ae78  cmp r0,r16
ram:0002ae7a  setfe r10
ram:0002ae7e  mov r9,r15
ram:0002ae80  movea 0xfe,r0,r18
ram:0002ae84  and r18,r15
ram:0002ae86  andi 0x1,r10,r14
ram:0002ae8a  or r14,r15
ram:0002ae8c  mov r15,r9
ram:0002ae8e  zxb r9
ram:0002ae90  movhi 0x10d,r0,r13
ram:0002ae94  ld.bu 0x4ace[r13],r13
ram:0002ae98  mov r13,r12
ram:0002ae9a  shl 0x1b,r12
ram:0002ae9c  shr 0x1f,r12
ram:0002ae9e  mov r12,r13
ram:0002aea0  st.b r13,0x0[r7]
ram:0002aea4  st.b r9,0x0[r6]
ram:0002aea8  mov r6,r11
ram:0002aeaa  mov r11,r10
ram:0002aeac  jmp [lp]
*/
