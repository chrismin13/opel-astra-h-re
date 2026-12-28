// FUN_ram_0002c282 @ ram:0002c282  (198 bytes)

byte * FUN_ram_0002c282(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 0x20;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c282  mov 0x0,r12
ram:0002c284  mov 0x104633b,r16
ram:0002c28a  addi 0xd,r16,r17
ram:0002c28e  ld.bu 0x0[r17],r14
ram:0002c292  andi 0x20,r14,r15
ram:0002c296  cmp r0,r15
ram:0002c298  be 0x0002c29e
ram:0002c29a  mov 0x1,r10
ram:0002c29c  br 0x0002c2a0
ram:0002c29e  LAB_ram_0002c29e: mov 0x0,r10
ram:0002c2a0  LAB_ram_0002c2a0: mov r12,r13
ram:0002c2a2  movea 0xfd,r0,r18
ram:0002c2a6  and r18,r13
ram:0002c2a8  andi 0x1,r10,r12
ram:0002c2ac  shl 0x1,r12
ram:0002c2ae  or r12,r13
ram:0002c2b0  mov r13,r12
ram:0002c2b2  zxb r12
ram:0002c2b4  mov 0x1,r13
ram:0002c2b6  movhi 0x104,r0,r10
ram:0002c2ba  ld.bu 0x6334[r10],r10
ram:0002c2be  andi 0x20,r10,r11
ram:0002c2c2  cmp r0,r11
ram:0002c2c4  bne 0x0002c2de
ram:0002c2c6  mov 0x1046334,r16
ram:0002c2cc  addi 0x1,r16,r17
ram:0002c2d0  ld.bu 0x0[r17],r14
ram:0002c2d4  andi 0x20,r14,r15
ram:0002c2d8  cmp r0,r15
ram:0002c2da  bne 0x0002c2de
ram:0002c2dc  mov 0x0,r13
ram:0002c2de  LAB_ram_0002c2de: cmp r0,r13
ram:0002c2e0  setfe r10
ram:0002c2e4  mov r12,r13
ram:0002c2e6  movea 0xdf,r0,r18
ram:0002c2ea  and r18,r13
ram:0002c2ec  andi 0x1,r10,r12
ram:0002c2f0  shl 0x5,r12
ram:0002c2f2  or r12,r13
ram:0002c2f4  mov r13,r12
ram:0002c2f6  zxb r12
ram:0002c2f8  mov 0x10462e2,r10
ram:0002c2fe  addi 0xd,r10,r11
ram:0002c302  ld.bu 0x0[r11],r16
ram:0002c306  mov r16,r17
ram:0002c308  shr 0x5,r17
ram:0002c30a  mov r17,r15
ram:0002c30c  zxb r15
ram:0002c30e  andi 0x1,r15,r14
ram:0002c312  cmp r0,r14
ram:0002c314  setfe r10
ram:0002c318  mov r12,r13
ram:0002c31a  movea 0xfe,r0,r18
ram:0002c31e  and r18,r13
ram:0002c320  andi 0x1,r10,r12
ram:0002c324  or r12,r13
ram:0002c326  mov r13,r12
ram:0002c328  zxb r12
ram:0002c32a  movhi 0x104,r0,r11
ram:0002c32e  ld.bu 0x5929[r11],r11
ram:0002c332  mov r11,r10
ram:0002c334  shl 0x1d,r10
ram:0002c336  shr 0x1f,r10
ram:0002c338  mov r10,r11
ram:0002c33a  st.b r11,0x0[r7]
ram:0002c33e  st.b r12,0x0[r6]
ram:0002c342  mov r6,r11
ram:0002c344  mov r11,r10
ram:0002c346  jmp [lp]
*/
