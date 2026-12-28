// FUN_ram_0002b538 @ ram:0002b538  (198 bytes)

byte * FUN_ram_0002b538(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1b & 0x20;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c2 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b538  mov 0x0,r12
ram:0002b53a  mov 0x1045a0f,r16
ram:0002b540  addi 0xc,r16,r17
ram:0002b544  ld.bu 0x0[r17],r14
ram:0002b548  andi 0x20,r14,r15
ram:0002b54c  cmp r0,r15
ram:0002b54e  be 0x0002b554
ram:0002b550  mov 0x1,r10
ram:0002b552  br 0x0002b556
ram:0002b554  LAB_ram_0002b554: mov 0x0,r10
ram:0002b556  LAB_ram_0002b556: mov r12,r13
ram:0002b558  movea 0xfd,r0,r18
ram:0002b55c  and r18,r13
ram:0002b55e  andi 0x1,r10,r12
ram:0002b562  shl 0x1,r12
ram:0002b564  or r12,r13
ram:0002b566  mov r13,r12
ram:0002b568  zxb r12
ram:0002b56a  mov 0x1,r13
ram:0002b56c  movhi 0x104,r0,r10
ram:0002b570  ld.bu 0x5a08[r10],r10
ram:0002b574  andi 0x20,r10,r11
ram:0002b578  cmp r0,r11
ram:0002b57a  bne 0x0002b594
ram:0002b57c  mov 0x1045a08,r16
ram:0002b582  addi 0x1,r16,r17
ram:0002b586  ld.bu 0x0[r17],r14
ram:0002b58a  andi 0x20,r14,r15
ram:0002b58e  cmp r0,r15
ram:0002b590  bne 0x0002b594
ram:0002b592  mov 0x0,r13
ram:0002b594  LAB_ram_0002b594: cmp r0,r13
ram:0002b596  setfe r10
ram:0002b59a  mov r12,r13
ram:0002b59c  movea 0xdf,r0,r18
ram:0002b5a0  and r18,r13
ram:0002b5a2  andi 0x1,r10,r12
ram:0002b5a6  shl 0x5,r12
ram:0002b5a8  or r12,r13
ram:0002b5aa  mov r13,r12
ram:0002b5ac  zxb r12
ram:0002b5ae  mov 0x10459b6,r10
ram:0002b5b4  addi 0xc,r10,r11
ram:0002b5b8  ld.bu 0x0[r11],r16
ram:0002b5bc  mov r16,r17
ram:0002b5be  shr 0x5,r17
ram:0002b5c0  mov r17,r15
ram:0002b5c2  zxb r15
ram:0002b5c4  andi 0x1,r15,r14
ram:0002b5c8  cmp r0,r14
ram:0002b5ca  setfe r10
ram:0002b5ce  mov r12,r13
ram:0002b5d0  movea 0xfe,r0,r18
ram:0002b5d4  and r18,r13
ram:0002b5d6  andi 0x1,r10,r12
ram:0002b5da  or r12,r13
ram:0002b5dc  mov r13,r12
ram:0002b5de  zxb r12
ram:0002b5e0  movhi 0x104,r0,r11
ram:0002b5e4  ld.bu 0x5000[r11],r11
ram:0002b5e8  mov r11,r10
ram:0002b5ea  shl 0x1d,r10
ram:0002b5ec  shr 0x1f,r10
ram:0002b5ee  mov r10,r11
ram:0002b5f0  st.b r11,0x0[r7]
ram:0002b5f4  st.b r12,0x0[r6]
ram:0002b5f8  mov r6,r11
ram:0002b5fa  mov r11,r10
ram:0002b5fc  jmp [lp]
*/
