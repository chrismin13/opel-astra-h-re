// FUN_ram_0002c592 @ ram:0002c592  (198 bytes)

byte * FUN_ram_0002c592(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046349 & 4;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f0 >> 2;
  *param_2 = DAT_ram_01045929 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c592  mov 0x0,r12
ram:0002c594  mov 0x104633b,r16
ram:0002c59a  addi 0xe,r16,r17
ram:0002c59e  ld.bu 0x0[r17],r14
ram:0002c5a2  andi 0x4,r14,r15
ram:0002c5a6  cmp r0,r15
ram:0002c5a8  be 0x0002c5ae
ram:0002c5aa  mov 0x1,r10
ram:0002c5ac  br 0x0002c5b0
ram:0002c5ae  LAB_ram_0002c5ae: mov 0x0,r10
ram:0002c5b0  LAB_ram_0002c5b0: mov r12,r13
ram:0002c5b2  movea 0xfd,r0,r18
ram:0002c5b6  and r18,r13
ram:0002c5b8  andi 0x1,r10,r12
ram:0002c5bc  shl 0x1,r12
ram:0002c5be  or r12,r13
ram:0002c5c0  mov r13,r12
ram:0002c5c2  zxb r12
ram:0002c5c4  mov 0x1,r13
ram:0002c5c6  movhi 0x104,r0,r10
ram:0002c5ca  ld.bu 0x6334[r10],r10
ram:0002c5ce  andi 0x20,r10,r11
ram:0002c5d2  cmp r0,r11
ram:0002c5d4  bne 0x0002c5ee
ram:0002c5d6  mov 0x1046334,r16
ram:0002c5dc  addi 0x1,r16,r17
ram:0002c5e0  ld.bu 0x0[r17],r14
ram:0002c5e4  andi 0x20,r14,r15
ram:0002c5e8  cmp r0,r15
ram:0002c5ea  bne 0x0002c5ee
ram:0002c5ec  mov 0x0,r13
ram:0002c5ee  LAB_ram_0002c5ee: cmp r0,r13
ram:0002c5f0  setfe r10
ram:0002c5f4  mov r12,r13
ram:0002c5f6  movea 0xdf,r0,r18
ram:0002c5fa  and r18,r13
ram:0002c5fc  andi 0x1,r10,r12
ram:0002c600  shl 0x5,r12
ram:0002c602  or r12,r13
ram:0002c604  mov r13,r12
ram:0002c606  zxb r12
ram:0002c608  mov 0x10462e2,r10
ram:0002c60e  addi 0xe,r10,r11
ram:0002c612  ld.bu 0x0[r11],r16
ram:0002c616  mov r16,r17
ram:0002c618  shr 0x2,r17
ram:0002c61a  mov r17,r15
ram:0002c61c  zxb r15
ram:0002c61e  andi 0x1,r15,r14
ram:0002c622  cmp r0,r14
ram:0002c624  setfe r10
ram:0002c628  mov r12,r13
ram:0002c62a  movea 0xfe,r0,r18
ram:0002c62e  and r18,r13
ram:0002c630  andi 0x1,r10,r12
ram:0002c634  or r12,r13
ram:0002c636  mov r13,r12
ram:0002c638  zxb r12
ram:0002c63a  movhi 0x104,r0,r11
ram:0002c63e  ld.bu 0x5929[r11],r11
ram:0002c642  mov r11,r10
ram:0002c644  shl 0x18,r10
ram:0002c646  shr 0x1f,r10
ram:0002c648  mov r10,r11
ram:0002c64a  st.b r11,0x0[r7]
ram:0002c64e  st.b r12,0x0[r6]
ram:0002c652  mov r6,r11
ram:0002c654  mov r11,r10
ram:0002c656  jmp [lp]
*/
