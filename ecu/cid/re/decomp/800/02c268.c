// sig_ls_360_b1_5 @ ram:0002c268  (190 bytes)

/* Reads LS 360 b1.5; status 0 = good */

byte * sig_ls_360_b1_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c31 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d4bd8 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c268  mov 0x0,r9
ram:0002c26a  mov 0x10d4c23,r16
ram:0002c270  addi 0xe,r16,r17
ram:0002c274  ld.bu 0x0[r17],r14
ram:0002c278  andi 0x1,r14,r15
ram:0002c27c  cmp r0,r15
ram:0002c27e  be 0x0002c284
ram:0002c280  mov 0x1,r10
ram:0002c282  br 0x0002c286
ram:0002c284  LAB_ram_0002c284: mov 0x0,r10
ram:0002c286  LAB_ram_0002c286: mov r9,r13
ram:0002c288  movea 0xfd,r0,r18
ram:0002c28c  and r18,r13
ram:0002c28e  andi 0x1,r10,r12
ram:0002c292  shl 0x1,r12
ram:0002c294  or r12,r13
ram:0002c296  mov r13,r9
ram:0002c298  zxb r9
ram:0002c29a  mov 0x1,r12
ram:0002c29c  movhi 0x10d,r0,r10
ram:0002c2a0  ld.bu 0x4c1c[r10],r10
ram:0002c2a4  andi 0x20,r10,r11
ram:0002c2a8  cmp r0,r11
ram:0002c2aa  bne 0x0002c2c4
ram:0002c2ac  mov 0x10d4c1c,r16
ram:0002c2b2  addi 0x1,r16,r17
ram:0002c2b6  ld.bu 0x0[r17],r14
ram:0002c2ba  andi 0x20,r14,r15
ram:0002c2be  cmp r0,r15
ram:0002c2c0  bne 0x0002c2c4
ram:0002c2c2  mov 0x0,r12
ram:0002c2c4  LAB_ram_0002c2c4: cmp r0,r12
ram:0002c2c6  setfe r10
ram:0002c2ca  mov r9,r13
ram:0002c2cc  movea 0xdf,r0,r18
ram:0002c2d0  and r18,r13
ram:0002c2d2  andi 0x1,r10,r12
ram:0002c2d6  shl 0x5,r12
ram:0002c2d8  or r12,r13
ram:0002c2da  mov r13,r9
ram:0002c2dc  zxb r9
ram:0002c2de  mov 0x10d4bca,r10
ram:0002c2e4  addi 0xe,r10,r11
ram:0002c2e8  ld.bu 0x0[r11],r16
ram:0002c2ec  andi 0x1,r16,r17
ram:0002c2f0  cmp r0,r17
ram:0002c2f2  setfe r10
ram:0002c2f6  mov r9,r15
ram:0002c2f8  movea 0xfe,r0,r18
ram:0002c2fc  and r18,r15
ram:0002c2fe  andi 0x1,r10,r14
ram:0002c302  or r14,r15
ram:0002c304  mov r15,r9
ram:0002c306  zxb r9
ram:0002c308  movhi 0x10d,r0,r13
ram:0002c30c  ld.bu 0x41cd[r13],r13
ram:0002c310  mov r13,r12
ram:0002c312  shl 0x1a,r12
ram:0002c314  shr 0x1f,r12
ram:0002c316  mov r12,r13
ram:0002c318  st.b r13,0x0[r7]
ram:0002c31c  st.b r9,0x0[r6]
ram:0002c320  mov r6,r11
ram:0002c322  mov r11,r10
ram:0002c324  jmp [lp]
*/
