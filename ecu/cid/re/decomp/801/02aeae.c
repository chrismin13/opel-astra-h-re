// sig_4e0_b1_4 @ ram:0002aeae  (168 bytes)

/* Reads 4E0 b1.4; status 0 = good */

byte * sig_4e0_b1_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_010d5553 & 1;
  bVar3 = -1 < vn_rx_active;
  bVar2 = DAT_ram_010d54fa & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4acd << 0x1b) >> 0x1f);
  *param_1 = (bVar1 != 0) << 1 | bVar3 << 5 | bVar2 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aeae  mov 0x0,r9
ram:0002aeb0  mov 0x10d554b,r16
ram:0002aeb6  addi 0x8,r16,r17
ram:0002aeba  ld.bu 0x0[r17],r14
ram:0002aebe  andi 0x1,r14,r15
ram:0002aec2  cmp r0,r15
ram:0002aec4  be 0x0002aeca
ram:0002aec6  mov 0x1,r10
ram:0002aec8  br 0x0002aecc
ram:0002aeca  LAB_ram_0002aeca: mov 0x0,r10
ram:0002aecc  LAB_ram_0002aecc: mov r9,r13
ram:0002aece  movea 0xfd,r0,r18
ram:0002aed2  and r18,r13
ram:0002aed4  andi 0x1,r10,r12
ram:0002aed8  shl 0x1,r12
ram:0002aeda  or r12,r13
ram:0002aedc  mov r13,r9
ram:0002aede  zxb r9
ram:0002aee0  movhi 0x10d,r0,r10
ram:0002aee4  ld.bu 0x5544[r10],r10
ram:0002aee8  mov r10,r11
ram:0002aeea  shr 0x7,r11
ram:0002aeec  mov r11,r17
ram:0002aeee  zxb r17
ram:0002aef0  andi 0x1,r17,r16
ram:0002aef4  cmp r0,r16
ram:0002aef6  setfe r10
ram:0002aefa  mov r9,r15
ram:0002aefc  movea 0xdf,r0,r18
ram:0002af00  and r18,r15
ram:0002af02  andi 0x1,r10,r14
ram:0002af06  shl 0x5,r14
ram:0002af08  or r14,r15
ram:0002af0a  mov r15,r9
ram:0002af0c  zxb r9
ram:0002af0e  mov 0x10d54f2,r12
ram:0002af14  addi 0x8,r12,r13
ram:0002af18  ld.bu 0x0[r13],r10
ram:0002af1c  andi 0x1,r10,r11
ram:0002af20  cmp r0,r11
ram:0002af22  setfe r10
ram:0002af26  mov r9,r17
ram:0002af28  movea 0xfe,r0,r18
ram:0002af2c  and r18,r17
ram:0002af2e  andi 0x1,r10,r16
ram:0002af32  or r16,r17
ram:0002af34  mov r17,r9
ram:0002af36  zxb r9
ram:0002af38  movhi 0x10d,r0,r15
ram:0002af3c  ld.bu 0x4acd[r15],r15
ram:0002af40  mov r15,r14
ram:0002af42  shl 0x1b,r14
ram:0002af44  shr 0x1f,r14
ram:0002af46  mov r14,r15
ram:0002af48  st.b r15,0x0[r7]
ram:0002af4c  st.b r9,0x0[r6]
ram:0002af50  mov r6,r11
ram:0002af52  mov r11,r10
ram:0002af54  jmp [lp]
*/
