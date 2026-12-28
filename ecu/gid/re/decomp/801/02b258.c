// FUN_ram_0002b258 @ ram:0002b258  (198 bytes)

byte * FUN_ram_0002b258(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_0104634a & 0x80;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010462f1;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b258  mov 0x0,r12
ram:0002b25a  mov 0x104633b,r16
ram:0002b260  addi 0xf,r16,r17
ram:0002b264  ld.bu 0x0[r17],r14
ram:0002b268  andi 0x80,r14,r15
ram:0002b26c  cmp r0,r15
ram:0002b26e  be 0x0002b274
ram:0002b270  mov 0x1,r10
ram:0002b272  br 0x0002b276
ram:0002b274  LAB_ram_0002b274: mov 0x0,r10
ram:0002b276  LAB_ram_0002b276: mov r12,r13
ram:0002b278  movea 0xfd,r0,r18
ram:0002b27c  and r18,r13
ram:0002b27e  andi 0x1,r10,r12
ram:0002b282  shl 0x1,r12
ram:0002b284  or r12,r13
ram:0002b286  mov r13,r12
ram:0002b288  zxb r12
ram:0002b28a  mov 0x1,r13
ram:0002b28c  movhi 0x104,r0,r10
ram:0002b290  ld.bu 0x6334[r10],r10
ram:0002b294  andi 0x20,r10,r11
ram:0002b298  cmp r0,r11
ram:0002b29a  bne 0x0002b2b4
ram:0002b29c  mov 0x1046334,r16
ram:0002b2a2  addi 0x1,r16,r17
ram:0002b2a6  ld.bu 0x0[r17],r14
ram:0002b2aa  andi 0x20,r14,r15
ram:0002b2ae  cmp r0,r15
ram:0002b2b0  bne 0x0002b2b4
ram:0002b2b2  mov 0x0,r13
ram:0002b2b4  LAB_ram_0002b2b4: cmp r0,r13
ram:0002b2b6  setfe r10
ram:0002b2ba  mov r12,r13
ram:0002b2bc  movea 0xdf,r0,r18
ram:0002b2c0  and r18,r13
ram:0002b2c2  andi 0x1,r10,r12
ram:0002b2c6  shl 0x5,r12
ram:0002b2c8  or r12,r13
ram:0002b2ca  mov r13,r12
ram:0002b2cc  zxb r12
ram:0002b2ce  mov 0x10462e2,r10
ram:0002b2d4  addi 0xf,r10,r11
ram:0002b2d8  ld.bu 0x0[r11],r16
ram:0002b2dc  mov r16,r17
ram:0002b2de  shr 0x7,r17
ram:0002b2e0  mov r17,r15
ram:0002b2e2  zxb r15
ram:0002b2e4  andi 0x1,r15,r14
ram:0002b2e8  cmp r0,r14
ram:0002b2ea  setfe r10
ram:0002b2ee  mov r12,r13
ram:0002b2f0  movea 0xfe,r0,r18
ram:0002b2f4  and r18,r13
ram:0002b2f6  andi 0x1,r10,r12
ram:0002b2fa  or r12,r13
ram:0002b2fc  mov r13,r12
ram:0002b2fe  zxb r12
ram:0002b300  movhi 0x104,r0,r11
ram:0002b304  ld.bu 0x5930[r11],r11
ram:0002b308  mov r11,r10
ram:0002b30a  shl 0x1b,r10
ram:0002b30c  shr 0x1f,r10
ram:0002b30e  mov r10,r11
ram:0002b310  st.b r11,0x0[r7]
ram:0002b314  st.b r12,0x0[r6]
ram:0002b318  mov r6,r11
ram:0002b31a  mov r11,r10
ram:0002b31c  jmp [lp]
*/
