// FUN_ram_0002af5a @ ram:0002af5a  (176 bytes)

byte * FUN_ram_0002af5a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a17 & 0x10;
  bVar3 = -1 < DAT_ram_01045a08;
  bVar1 = DAT_ram_010459be >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01044fda << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002af5a  mov 0x0,r9
ram:0002af5c  mov 0x1045a0f,r16
ram:0002af62  addi 0x8,r16,r17
ram:0002af66  ld.bu 0x0[r17],r14
ram:0002af6a  andi 0x10,r14,r15
ram:0002af6e  cmp r0,r15
ram:0002af70  be 0x0002af76
ram:0002af72  mov 0x1,r10
ram:0002af74  br 0x0002af78
ram:0002af76  LAB_ram_0002af76: mov 0x0,r10
ram:0002af78  LAB_ram_0002af78: mov r9,r13
ram:0002af7a  movea 0xfd,r0,r18
ram:0002af7e  and r18,r13
ram:0002af80  andi 0x1,r10,r12
ram:0002af84  shl 0x1,r12
ram:0002af86  or r12,r13
ram:0002af88  mov r13,r9
ram:0002af8a  zxb r9
ram:0002af8c  movhi 0x104,r0,r10
ram:0002af90  ld.bu 0x5a08[r10],r10
ram:0002af94  mov r10,r11
ram:0002af96  shr 0x7,r11
ram:0002af98  mov r11,r17
ram:0002af9a  zxb r17
ram:0002af9c  andi 0x1,r17,r16
ram:0002afa0  cmp r0,r16
ram:0002afa2  setfe r10
ram:0002afa6  mov r9,r15
ram:0002afa8  movea 0xdf,r0,r18
ram:0002afac  and r18,r15
ram:0002afae  andi 0x1,r10,r14
ram:0002afb2  shl 0x5,r14
ram:0002afb4  or r14,r15
ram:0002afb6  mov r15,r9
ram:0002afb8  zxb r9
ram:0002afba  mov 0x10459b6,r12
ram:0002afc0  addi 0x8,r12,r13
ram:0002afc4  ld.bu 0x0[r13],r10
ram:0002afc8  mov r10,r11
ram:0002afca  shr 0x4,r11
ram:0002afcc  mov r11,r17
ram:0002afce  zxb r17
ram:0002afd0  andi 0x1,r17,r16
ram:0002afd4  cmp r0,r16
ram:0002afd6  setfe r10
ram:0002afda  mov r9,r15
ram:0002afdc  movea 0xfe,r0,r18
ram:0002afe0  and r18,r15
ram:0002afe2  andi 0x1,r10,r14
ram:0002afe6  or r14,r15
ram:0002afe8  mov r15,r9
ram:0002afea  zxb r9
ram:0002afec  movhi 0x104,r0,r13
ram:0002aff0  ld.bu 0x4fda[r13],r13
ram:0002aff4  mov r13,r12
ram:0002aff6  shl 0x1b,r12
ram:0002aff8  shr 0x1f,r12
ram:0002affa  mov r12,r13
ram:0002affc  st.b r13,0x0[r7]
ram:0002b000  st.b r9,0x0[r6]
ram:0002b004  mov r6,r11
ram:0002b006  mov r11,r10
ram:0002b008  jmp [lp]
*/
