// FUN_ram_0002b880 @ ram:0002b880  (198 bytes)

byte * FUN_ram_0002b880(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01046347 & 0x80;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010462ee;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b880  mov 0x0,r12
ram:0002b882  mov 0x104633b,r16
ram:0002b888  addi 0xc,r16,r17
ram:0002b88c  ld.bu 0x0[r17],r14
ram:0002b890  andi 0x80,r14,r15
ram:0002b894  cmp r0,r15
ram:0002b896  be 0x0002b89c
ram:0002b898  mov 0x1,r10
ram:0002b89a  br 0x0002b89e
ram:0002b89c  LAB_ram_0002b89c: mov 0x0,r10
ram:0002b89e  LAB_ram_0002b89e: mov r12,r13
ram:0002b8a0  movea 0xfd,r0,r18
ram:0002b8a4  and r18,r13
ram:0002b8a6  andi 0x1,r10,r12
ram:0002b8aa  shl 0x1,r12
ram:0002b8ac  or r12,r13
ram:0002b8ae  mov r13,r12
ram:0002b8b0  zxb r12
ram:0002b8b2  mov 0x1,r13
ram:0002b8b4  movhi 0x104,r0,r10
ram:0002b8b8  ld.bu 0x6334[r10],r10
ram:0002b8bc  andi 0x20,r10,r11
ram:0002b8c0  cmp r0,r11
ram:0002b8c2  bne 0x0002b8dc
ram:0002b8c4  mov 0x1046334,r16
ram:0002b8ca  addi 0x1,r16,r17
ram:0002b8ce  ld.bu 0x0[r17],r14
ram:0002b8d2  andi 0x20,r14,r15
ram:0002b8d6  cmp r0,r15
ram:0002b8d8  bne 0x0002b8dc
ram:0002b8da  mov 0x0,r13
ram:0002b8dc  LAB_ram_0002b8dc: cmp r0,r13
ram:0002b8de  setfe r10
ram:0002b8e2  mov r12,r13
ram:0002b8e4  movea 0xdf,r0,r18
ram:0002b8e8  and r18,r13
ram:0002b8ea  andi 0x1,r10,r12
ram:0002b8ee  shl 0x5,r12
ram:0002b8f0  or r12,r13
ram:0002b8f2  mov r13,r12
ram:0002b8f4  zxb r12
ram:0002b8f6  mov 0x10462e2,r10
ram:0002b8fc  addi 0xc,r10,r11
ram:0002b900  ld.bu 0x0[r11],r16
ram:0002b904  mov r16,r17
ram:0002b906  shr 0x7,r17
ram:0002b908  mov r17,r15
ram:0002b90a  zxb r15
ram:0002b90c  andi 0x1,r15,r14
ram:0002b910  cmp r0,r14
ram:0002b912  setfe r10
ram:0002b916  mov r12,r13
ram:0002b918  movea 0xfe,r0,r18
ram:0002b91c  and r18,r13
ram:0002b91e  andi 0x1,r10,r12
ram:0002b922  or r12,r13
ram:0002b924  mov r13,r12
ram:0002b926  zxb r12
ram:0002b928  movhi 0x104,r0,r11
ram:0002b92c  ld.bu 0x5928[r11],r11
ram:0002b930  mov r11,r10
ram:0002b932  shl 0x1b,r10
ram:0002b934  shr 0x1f,r10
ram:0002b936  mov r10,r11
ram:0002b938  st.b r11,0x0[r7]
ram:0002b93c  st.b r12,0x0[r6]
ram:0002b940  mov r6,r11
ram:0002b942  mov r11,r10
ram:0002b944  jmp [lp]
*/
