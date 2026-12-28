// sig_4e0_b2_4 @ ram:0002adec  (176 bytes)

/* Reads 4E0 b2.4; status 0 = good */

byte * sig_4e0_b2_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c2b & 0x10;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d4bd2 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41a6 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002adec  mov 0x0,r9
ram:0002adee  mov 0x10d4c23,r16
ram:0002adf4  addi 0x8,r16,r17
ram:0002adf8  ld.bu 0x0[r17],r14
ram:0002adfc  andi 0x10,r14,r15
ram:0002ae00  cmp r0,r15
ram:0002ae02  be 0x0002ae08
ram:0002ae04  mov 0x1,r10
ram:0002ae06  br 0x0002ae0a
ram:0002ae08  LAB_ram_0002ae08: mov 0x0,r10
ram:0002ae0a  LAB_ram_0002ae0a: mov r9,r13
ram:0002ae0c  movea 0xfd,r0,r18
ram:0002ae10  and r18,r13
ram:0002ae12  andi 0x1,r10,r12
ram:0002ae16  shl 0x1,r12
ram:0002ae18  or r12,r13
ram:0002ae1a  mov r13,r9
ram:0002ae1c  zxb r9
ram:0002ae1e  movhi 0x10d,r0,r10
ram:0002ae22  ld.bu 0x4c1c[r10],r10
ram:0002ae26  mov r10,r11
ram:0002ae28  shr 0x7,r11
ram:0002ae2a  mov r11,r17
ram:0002ae2c  zxb r17
ram:0002ae2e  andi 0x1,r17,r16
ram:0002ae32  cmp r0,r16
ram:0002ae34  setfe r10
ram:0002ae38  mov r9,r15
ram:0002ae3a  movea 0xdf,r0,r18
ram:0002ae3e  and r18,r15
ram:0002ae40  andi 0x1,r10,r14
ram:0002ae44  shl 0x5,r14
ram:0002ae46  or r14,r15
ram:0002ae48  mov r15,r9
ram:0002ae4a  zxb r9
ram:0002ae4c  mov 0x10d4bca,r12
ram:0002ae52  addi 0x8,r12,r13
ram:0002ae56  ld.bu 0x0[r13],r10
ram:0002ae5a  mov r10,r11
ram:0002ae5c  shr 0x4,r11
ram:0002ae5e  mov r11,r17
ram:0002ae60  zxb r17
ram:0002ae62  andi 0x1,r17,r16
ram:0002ae66  cmp r0,r16
ram:0002ae68  setfe r10
ram:0002ae6c  mov r9,r15
ram:0002ae6e  movea 0xfe,r0,r18
ram:0002ae72  and r18,r15
ram:0002ae74  andi 0x1,r10,r14
ram:0002ae78  or r14,r15
ram:0002ae7a  mov r15,r9
ram:0002ae7c  zxb r9
ram:0002ae7e  movhi 0x10d,r0,r13
ram:0002ae82  ld.bu 0x41a6[r13],r13
ram:0002ae86  mov r13,r12
ram:0002ae88  shl 0x1b,r12
ram:0002ae8a  shr 0x1f,r12
ram:0002ae8c  mov r12,r13
ram:0002ae8e  st.b r13,0x0[r7]
ram:0002ae92  st.b r9,0x0[r6]
ram:0002ae96  mov r6,r11
ram:0002ae98  mov r11,r10
ram:0002ae9a  jmp [lp]
*/
