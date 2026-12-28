// FUN_ram_0002b9d4 @ ram:0002b9d4  (194 bytes)

byte * FUN_ram_0002b9d4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1b & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c2 >> 3;
  *param_2 = DAT_ram_01045000 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b9d4  mov 0x0,r12
ram:0002b9d6  mov 0x1045a0f,r16
ram:0002b9dc  addi 0xc,r16,r17
ram:0002b9e0  ld.bu 0x0[r17],r14
ram:0002b9e4  andi 0x8,r14,r15
ram:0002b9e8  cmp r0,r15
ram:0002b9ea  be 0x0002b9f0
ram:0002b9ec  mov 0x1,r10
ram:0002b9ee  br 0x0002b9f2
ram:0002b9f0  LAB_ram_0002b9f0: mov 0x0,r10
ram:0002b9f2  LAB_ram_0002b9f2: mov r12,r13
ram:0002b9f4  movea 0xfd,r0,r18
ram:0002b9f8  and r18,r13
ram:0002b9fa  andi 0x1,r10,r12
ram:0002b9fe  shl 0x1,r12
ram:0002ba00  or r12,r13
ram:0002ba02  mov r13,r12
ram:0002ba04  zxb r12
ram:0002ba06  mov 0x1,r13
ram:0002ba08  movhi 0x104,r0,r10
ram:0002ba0c  ld.bu 0x5a08[r10],r10
ram:0002ba10  andi 0x20,r10,r11
ram:0002ba14  cmp r0,r11
ram:0002ba16  bne 0x0002ba30
ram:0002ba18  mov 0x1045a08,r16
ram:0002ba1e  addi 0x1,r16,r17
ram:0002ba22  ld.bu 0x0[r17],r14
ram:0002ba26  andi 0x20,r14,r15
ram:0002ba2a  cmp r0,r15
ram:0002ba2c  bne 0x0002ba30
ram:0002ba2e  mov 0x0,r13
ram:0002ba30  LAB_ram_0002ba30: cmp r0,r13
ram:0002ba32  setfe r10
ram:0002ba36  mov r12,r13
ram:0002ba38  movea 0xdf,r0,r18
ram:0002ba3c  and r18,r13
ram:0002ba3e  andi 0x1,r10,r12
ram:0002ba42  shl 0x5,r12
ram:0002ba44  or r12,r13
ram:0002ba46  mov r13,r12
ram:0002ba48  zxb r12
ram:0002ba4a  mov 0x10459b6,r10
ram:0002ba50  addi 0xc,r10,r11
ram:0002ba54  ld.bu 0x0[r11],r16
ram:0002ba58  mov r16,r17
ram:0002ba5a  shr 0x3,r17
ram:0002ba5c  mov r17,r15
ram:0002ba5e  zxb r15
ram:0002ba60  andi 0x1,r15,r14
ram:0002ba64  cmp r0,r14
ram:0002ba66  setfe r10
ram:0002ba6a  mov r12,r13
ram:0002ba6c  movea 0xfe,r0,r18
ram:0002ba70  and r18,r13
ram:0002ba72  andi 0x1,r10,r12
ram:0002ba76  or r12,r13
ram:0002ba78  mov r13,r12
ram:0002ba7a  zxb r12
ram:0002ba7c  movhi 0x104,r0,r11
ram:0002ba80  ld.bu 0x5000[r11],r11
ram:0002ba84  andi 0x1,r11,r11
ram:0002ba88  st.b r11,0x0[r7]
ram:0002ba8c  st.b r12,0x0[r6]
ram:0002ba90  mov r6,r11
ram:0002ba92  mov r11,r10
ram:0002ba94  jmp [lp]
*/
