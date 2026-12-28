// FUN_ram_0002ae32 @ ram:0002ae32  (120 bytes)

byte * FUN_ram_0002ae32(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_01045a08 & 0x24;
  bVar1 = DAT_ram_010459c9 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045030 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ae32  mov 0x0,r14
ram:0002ae34  movhi 0x104,r0,r16
ram:0002ae38  ld.bu 0x5a08[r16],r16
ram:0002ae3c  andi 0x24,r16,r17
ram:0002ae40  cmp r0,r17
ram:0002ae42  setfe r10
ram:0002ae46  mov r14,r15
ram:0002ae48  movea 0xdf,r0,r18
ram:0002ae4c  and r18,r15
ram:0002ae4e  andi 0x1,r10,r14
ram:0002ae52  shl 0x5,r14
ram:0002ae54  or r14,r15
ram:0002ae56  mov r15,r14
ram:0002ae58  zxb r14
ram:0002ae5a  mov 0x10459b6,r12
ram:0002ae60  addi 0x13,r12,r13
ram:0002ae64  ld.bu 0x0[r13],r10
ram:0002ae68  mov r10,r11
ram:0002ae6a  shr 0x4,r11
ram:0002ae6c  mov r11,r17
ram:0002ae6e  zxb r17
ram:0002ae70  andi 0x1,r17,r16
ram:0002ae74  cmp r0,r16
ram:0002ae76  setfe r10
ram:0002ae7a  mov r14,r15
ram:0002ae7c  movea 0xfe,r0,r18
ram:0002ae80  and r18,r15
ram:0002ae82  andi 0x1,r10,r14
ram:0002ae86  or r14,r15
ram:0002ae88  mov r15,r14
ram:0002ae8a  zxb r14
ram:0002ae8c  movhi 0x104,r0,r13
ram:0002ae90  ld.bu 0x5030[r13],r13
ram:0002ae94  mov r13,r12
ram:0002ae96  shl 0x1c,r12
ram:0002ae98  shr 0x1f,r12
ram:0002ae9a  mov r12,r13
ram:0002ae9c  st.b r13,0x0[r7]
ram:0002aea0  st.b r14,0x0[r6]
ram:0002aea4  mov r6,r11
ram:0002aea6  mov r11,r10
ram:0002aea8  jmp [lp]
*/
