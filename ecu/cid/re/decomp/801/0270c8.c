// sig_power_mode @ ram:000270c8  (190 bytes)

/* LS 170 b0.1-2 system power mode (2 = run) with status */

byte * sig_power_mode(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d555e & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x3e) == 0) && ((DAT_ram_010d5545 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d5505 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4b20 << 0x1d) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000270c8  mov 0x0,r9
ram:000270ca  mov 0x10d554b,r16
ram:000270d0  addi 0x13,r16,r17
ram:000270d4  ld.bu 0x0[r17],r14
ram:000270d8  andi 0x1,r14,r15
ram:000270dc  cmp r0,r15
ram:000270de  be 0x000270e4
ram:000270e0  mov 0x1,r10
ram:000270e2  br 0x000270e6
ram:000270e4  LAB_ram_000270e4: mov 0x0,r10
ram:000270e6  LAB_ram_000270e6: mov r9,r13
ram:000270e8  movea 0xfd,r0,r18
ram:000270ec  and r18,r13
ram:000270ee  andi 0x1,r10,r12
ram:000270f2  shl 0x1,r12
ram:000270f4  or r12,r13
ram:000270f6  mov r13,r9
ram:000270f8  zxb r9
ram:000270fa  mov 0x1,r12
ram:000270fc  movhi 0x10d,r0,r10
ram:00027100  ld.bu 0x5544[r10],r10
ram:00027104  andi 0x3e,r10,r11
ram:00027108  cmp r0,r11
ram:0002710a  bne 0x00027124
ram:0002710c  mov 0x10d5544,r16
ram:00027112  addi 0x1,r16,r17
ram:00027116  ld.bu 0x0[r17],r14
ram:0002711a  andi 0xe0,r14,r15
ram:0002711e  cmp r0,r15
ram:00027120  bne 0x00027124
ram:00027122  mov 0x0,r12
ram:00027124  LAB_ram_00027124: cmp r0,r12
ram:00027126  setfe r10
ram:0002712a  mov r9,r13
ram:0002712c  movea 0xdf,r0,r18
ram:00027130  and r18,r13
ram:00027132  andi 0x1,r10,r12
ram:00027136  shl 0x5,r12
ram:00027138  or r12,r13
ram:0002713a  mov r13,r9
ram:0002713c  zxb r9
ram:0002713e  mov 0x10d54f2,r10
ram:00027144  addi 0x13,r10,r11
ram:00027148  ld.bu 0x0[r11],r16
ram:0002714c  andi 0x1,r16,r17
ram:00027150  cmp r0,r17
ram:00027152  setfe r10
ram:00027156  mov r9,r15
ram:00027158  movea 0xfe,r0,r18
ram:0002715c  and r18,r15
ram:0002715e  andi 0x1,r10,r14
ram:00027162  or r14,r15
ram:00027164  mov r15,r9
ram:00027166  zxb r9
ram:00027168  movhi 0x10d,r0,r13
ram:0002716c  ld.bu 0x4b20[r13],r13
ram:00027170  mov r13,r12
ram:00027172  shl 0x1d,r12
ram:00027174  shr 0x1e,r12
ram:00027176  mov r12,r13
ram:00027178  st.b r13,0x0[r7]
ram:0002717c  st.b r9,0x0[r6]
ram:00027180  mov r6,r11
ram:00027182  mov r11,r10
ram:00027184  jmp [lp]
*/
