// sig_4e0_b1_4 @ ram:0002ae9c  (168 bytes)

/* Reads 4E0 b1.4; status 0 = good */

byte * sig_4e0_b1_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_010d4c2b & 1;
  bVar3 = -1 < vn_rx_active;
  bVar2 = DAT_ram_010d4bd2 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41a5 << 0x1b) >> 0x1f);
  *param_1 = (bVar1 != 0) << 1 | bVar3 << 5 | bVar2 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ae9c  mov 0x0,r9
ram:0002ae9e  mov 0x10d4c23,r16
ram:0002aea4  addi 0x8,r16,r17
ram:0002aea8  ld.bu 0x0[r17],r14
ram:0002aeac  andi 0x1,r14,r15
ram:0002aeb0  cmp r0,r15
ram:0002aeb2  be 0x0002aeb8
ram:0002aeb4  mov 0x1,r10
ram:0002aeb6  br 0x0002aeba
ram:0002aeb8  LAB_ram_0002aeb8: mov 0x0,r10
ram:0002aeba  LAB_ram_0002aeba: mov r9,r13
ram:0002aebc  movea 0xfd,r0,r18
ram:0002aec0  and r18,r13
ram:0002aec2  andi 0x1,r10,r12
ram:0002aec6  shl 0x1,r12
ram:0002aec8  or r12,r13
ram:0002aeca  mov r13,r9
ram:0002aecc  zxb r9
ram:0002aece  movhi 0x10d,r0,r10
ram:0002aed2  ld.bu 0x4c1c[r10],r10
ram:0002aed6  mov r10,r11
ram:0002aed8  shr 0x7,r11
ram:0002aeda  mov r11,r17
ram:0002aedc  zxb r17
ram:0002aede  andi 0x1,r17,r16
ram:0002aee2  cmp r0,r16
ram:0002aee4  setfe r10
ram:0002aee8  mov r9,r15
ram:0002aeea  movea 0xdf,r0,r18
ram:0002aeee  and r18,r15
ram:0002aef0  andi 0x1,r10,r14
ram:0002aef4  shl 0x5,r14
ram:0002aef6  or r14,r15
ram:0002aef8  mov r15,r9
ram:0002aefa  zxb r9
ram:0002aefc  mov 0x10d4bca,r12
ram:0002af02  addi 0x8,r12,r13
ram:0002af06  ld.bu 0x0[r13],r10
ram:0002af0a  andi 0x1,r10,r11
ram:0002af0e  cmp r0,r11
ram:0002af10  setfe r10
ram:0002af14  mov r9,r17
ram:0002af16  movea 0xfe,r0,r18
ram:0002af1a  and r18,r17
ram:0002af1c  andi 0x1,r10,r16
ram:0002af20  or r16,r17
ram:0002af22  mov r17,r9
ram:0002af24  zxb r9
ram:0002af26  movhi 0x10d,r0,r15
ram:0002af2a  ld.bu 0x41a5[r15],r15
ram:0002af2e  mov r15,r14
ram:0002af30  shl 0x1b,r14
ram:0002af32  shr 0x1f,r14
ram:0002af34  mov r14,r15
ram:0002af36  st.b r15,0x0[r7]
ram:0002af3a  st.b r9,0x0[r6]
ram:0002af3e  mov r6,r11
ram:0002af40  mov r11,r10
ram:0002af42  jmp [lp]
*/
