// FUN_ram_0002c55a @ ram:0002c55a  (198 bytes)

byte * FUN_ram_0002c55a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1d & 4;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c4 >> 2;
  *param_2 = DAT_ram_01045001 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c55a  mov 0x0,r12
ram:0002c55c  mov 0x1045a0f,r16
ram:0002c562  addi 0xe,r16,r17
ram:0002c566  ld.bu 0x0[r17],r14
ram:0002c56a  andi 0x4,r14,r15
ram:0002c56e  cmp r0,r15
ram:0002c570  be 0x0002c576
ram:0002c572  mov 0x1,r10
ram:0002c574  br 0x0002c578
ram:0002c576  LAB_ram_0002c576: mov 0x0,r10
ram:0002c578  LAB_ram_0002c578: mov r12,r13
ram:0002c57a  movea 0xfd,r0,r18
ram:0002c57e  and r18,r13
ram:0002c580  andi 0x1,r10,r12
ram:0002c584  shl 0x1,r12
ram:0002c586  or r12,r13
ram:0002c588  mov r13,r12
ram:0002c58a  zxb r12
ram:0002c58c  mov 0x1,r13
ram:0002c58e  movhi 0x104,r0,r10
ram:0002c592  ld.bu 0x5a08[r10],r10
ram:0002c596  andi 0x20,r10,r11
ram:0002c59a  cmp r0,r11
ram:0002c59c  bne 0x0002c5b6
ram:0002c59e  mov 0x1045a08,r16
ram:0002c5a4  addi 0x1,r16,r17
ram:0002c5a8  ld.bu 0x0[r17],r14
ram:0002c5ac  andi 0x20,r14,r15
ram:0002c5b0  cmp r0,r15
ram:0002c5b2  bne 0x0002c5b6
ram:0002c5b4  mov 0x0,r13
ram:0002c5b6  LAB_ram_0002c5b6: cmp r0,r13
ram:0002c5b8  setfe r10
ram:0002c5bc  mov r12,r13
ram:0002c5be  movea 0xdf,r0,r18
ram:0002c5c2  and r18,r13
ram:0002c5c4  andi 0x1,r10,r12
ram:0002c5c8  shl 0x5,r12
ram:0002c5ca  or r12,r13
ram:0002c5cc  mov r13,r12
ram:0002c5ce  zxb r12
ram:0002c5d0  mov 0x10459b6,r10
ram:0002c5d6  addi 0xe,r10,r11
ram:0002c5da  ld.bu 0x0[r11],r16
ram:0002c5de  mov r16,r17
ram:0002c5e0  shr 0x2,r17
ram:0002c5e2  mov r17,r15
ram:0002c5e4  zxb r15
ram:0002c5e6  andi 0x1,r15,r14
ram:0002c5ea  cmp r0,r14
ram:0002c5ec  setfe r10
ram:0002c5f0  mov r12,r13
ram:0002c5f2  movea 0xfe,r0,r18
ram:0002c5f6  and r18,r13
ram:0002c5f8  andi 0x1,r10,r12
ram:0002c5fc  or r12,r13
ram:0002c5fe  mov r13,r12
ram:0002c600  zxb r12
ram:0002c602  movhi 0x104,r0,r11
ram:0002c606  ld.bu 0x5001[r11],r11
ram:0002c60a  mov r11,r10
ram:0002c60c  shl 0x18,r10
ram:0002c60e  shr 0x1f,r10
ram:0002c610  mov r10,r11
ram:0002c612  st.b r11,0x0[r7]
ram:0002c616  st.b r12,0x0[r6]
ram:0002c61a  mov r6,r11
ram:0002c61c  mov r11,r10
ram:0002c61e  jmp [lp]
*/
