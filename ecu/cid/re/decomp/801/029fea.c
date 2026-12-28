// sig_ls_530_b0_0 @ ram:00029fea  (242 bytes)

/* Reads LS 530 b0.0-2; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4adc = DAT_ram_010d4adc & 0xf8;
  }
  bVar2 = DAT_ram_010d5555 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d54fc & 1;
  *param_2 = DAT_ram_010d4adc & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029fea  mov 0x0,r9
ram:00029fec  movhi 0x10d,r0,r17
ram:00029ff0  ld.bu 0x4b34[r17],r17
ram:00029ff4  mov r17,r16
ram:00029ff6  shl 0x18,r16
ram:00029ff8  shr 0x1f,r16
ram:00029ffa  mov r16,r17
ram:00029ffc  mov r17,r10
ram:00029ffe  mov r10,r15
ram:0002a000  cmp r0,r15
ram:0002a002  bne 0x0002a01a
ram:0002a004  movhi 0x10d,r0,r14
ram:0002a008  ld.b 0x4adc[r14],r14
ram:0002a00c  movea 0xf8,r0,r18
ram:0002a010  and r18,r14
ram:0002a012  movhi 0x10d,r0,r1
ram:0002a016  st.b r14,0x4adc[r1]
ram:0002a01a  LAB_ram_0002a01a: mov r10,r12
ram:0002a01c  cmp r0,r12
ram:0002a01e  be 0x0002a024
ram:0002a020  mov 0x0,r10
ram:0002a022  br 0x0002a026
ram:0002a024  LAB_ram_0002a024: mov 0x1,r10
ram:0002a026  LAB_ram_0002a026: mov r9,r11
ram:0002a028  movea 0xef,r0,r18
ram:0002a02c  and r18,r11
ram:0002a02e  andi 0x1,r10,r10
ram:0002a032  shl 0x4,r10
ram:0002a034  or r10,r11
ram:0002a036  mov r11,r9
ram:0002a038  zxb r9
ram:0002a03a  mov 0x10d554b,r16
ram:0002a040  addi 0xa,r16,r17
ram:0002a044  ld.bu 0x0[r17],r14
ram:0002a048  andi 0x1,r14,r15
ram:0002a04c  cmp r0,r15
ram:0002a04e  be 0x0002a054
ram:0002a050  mov 0x1,r10
ram:0002a052  br 0x0002a056
ram:0002a054  LAB_ram_0002a054: mov 0x0,r10
ram:0002a056  LAB_ram_0002a056: mov r9,r13
ram:0002a058  movea 0xfd,r0,r18
ram:0002a05c  and r18,r13
ram:0002a05e  andi 0x1,r10,r12
ram:0002a062  shl 0x1,r12
ram:0002a064  or r12,r13
ram:0002a066  mov r13,r9
ram:0002a068  zxb r9
ram:0002a06a  movhi 0x10d,r0,r10
ram:0002a06e  ld.bu 0x5544[r10],r10
ram:0002a072  mov r10,r11
ram:0002a074  shr 0x5,r11
ram:0002a076  mov r11,r17
ram:0002a078  zxb r17
ram:0002a07a  andi 0x1,r17,r16
ram:0002a07e  cmp r0,r16
ram:0002a080  setfe r10
ram:0002a084  mov r9,r15
ram:0002a086  movea 0xdf,r0,r18
ram:0002a08a  and r18,r15
ram:0002a08c  andi 0x1,r10,r14
ram:0002a090  shl 0x5,r14
ram:0002a092  or r14,r15
ram:0002a094  mov r15,r9
ram:0002a096  zxb r9
ram:0002a098  mov 0x10d54f2,r12
ram:0002a09e  addi 0xa,r12,r13
ram:0002a0a2  ld.bu 0x0[r13],r10
ram:0002a0a6  andi 0x1,r10,r11
ram:0002a0aa  cmp r0,r11
ram:0002a0ac  setfe r10
ram:0002a0b0  mov r9,r17
ram:0002a0b2  movea 0xfe,r0,r18
ram:0002a0b6  and r18,r17
ram:0002a0b8  andi 0x1,r10,r16
ram:0002a0bc  or r16,r17
ram:0002a0be  mov r17,r9
ram:0002a0c0  zxb r9
ram:0002a0c2  movhi 0x10d,r0,r15
ram:0002a0c6  ld.bu 0x4adc[r15],r15
ram:0002a0ca  andi 0x7,r15,r15
ram:0002a0ce  st.b r15,0x0[r7]
ram:0002a0d2  st.b r9,0x0[r6]
ram:0002a0d6  mov r6,r11
ram:0002a0d8  mov r11,r10
ram:0002a0da  jmp [lp]
*/
