// sig_ls_360_b1_5 @ ram:0002c27a  (190 bytes)

/* Reads LS 360 b1.5; status 0 = good */

byte * sig_ls_360_b1_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d5559 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d5500 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c27a  mov 0x0,r9
ram:0002c27c  mov 0x10d554b,r16
ram:0002c282  addi 0xe,r16,r17
ram:0002c286  ld.bu 0x0[r17],r14
ram:0002c28a  andi 0x1,r14,r15
ram:0002c28e  cmp r0,r15
ram:0002c290  be 0x0002c296
ram:0002c292  mov 0x1,r10
ram:0002c294  br 0x0002c298
ram:0002c296  LAB_ram_0002c296: mov 0x0,r10
ram:0002c298  LAB_ram_0002c298: mov r9,r13
ram:0002c29a  movea 0xfd,r0,r18
ram:0002c29e  and r18,r13
ram:0002c2a0  andi 0x1,r10,r12
ram:0002c2a4  shl 0x1,r12
ram:0002c2a6  or r12,r13
ram:0002c2a8  mov r13,r9
ram:0002c2aa  zxb r9
ram:0002c2ac  mov 0x1,r12
ram:0002c2ae  movhi 0x10d,r0,r10
ram:0002c2b2  ld.bu 0x5544[r10],r10
ram:0002c2b6  andi 0x20,r10,r11
ram:0002c2ba  cmp r0,r11
ram:0002c2bc  bne 0x0002c2d6
ram:0002c2be  mov 0x10d5544,r16
ram:0002c2c4  addi 0x1,r16,r17
ram:0002c2c8  ld.bu 0x0[r17],r14
ram:0002c2cc  andi 0x20,r14,r15
ram:0002c2d0  cmp r0,r15
ram:0002c2d2  bne 0x0002c2d6
ram:0002c2d4  mov 0x0,r12
ram:0002c2d6  LAB_ram_0002c2d6: cmp r0,r12
ram:0002c2d8  setfe r10
ram:0002c2dc  mov r9,r13
ram:0002c2de  movea 0xdf,r0,r18
ram:0002c2e2  and r18,r13
ram:0002c2e4  andi 0x1,r10,r12
ram:0002c2e8  shl 0x5,r12
ram:0002c2ea  or r12,r13
ram:0002c2ec  mov r13,r9
ram:0002c2ee  zxb r9
ram:0002c2f0  mov 0x10d54f2,r10
ram:0002c2f6  addi 0xe,r10,r11
ram:0002c2fa  ld.bu 0x0[r11],r16
ram:0002c2fe  andi 0x1,r16,r17
ram:0002c302  cmp r0,r17
ram:0002c304  setfe r10
ram:0002c308  mov r9,r15
ram:0002c30a  movea 0xfe,r0,r18
ram:0002c30e  and r18,r15
ram:0002c310  andi 0x1,r10,r14
ram:0002c314  or r14,r15
ram:0002c316  mov r15,r9
ram:0002c318  zxb r9
ram:0002c31a  movhi 0x10d,r0,r13
ram:0002c31e  ld.bu 0x4af5[r13],r13
ram:0002c322  mov r13,r12
ram:0002c324  shl 0x1a,r12
ram:0002c326  shr 0x1f,r12
ram:0002c328  mov r12,r13
ram:0002c32a  st.b r13,0x0[r7]
ram:0002c32e  st.b r9,0x0[r6]
ram:0002c332  mov r6,r11
ram:0002c334  mov r11,r10
ram:0002c336  jmp [lp]
*/
