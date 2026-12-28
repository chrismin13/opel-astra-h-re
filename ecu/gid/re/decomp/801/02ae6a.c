// FUN_ram_0002ae6a @ ram:0002ae6a  (120 bytes)

byte * FUN_ram_0002ae6a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_01046334 & 0x24;
  bVar1 = DAT_ram_010462f5 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045958 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ae6a  mov 0x0,r14
ram:0002ae6c  movhi 0x104,r0,r16
ram:0002ae70  ld.bu 0x6334[r16],r16
ram:0002ae74  andi 0x24,r16,r17
ram:0002ae78  cmp r0,r17
ram:0002ae7a  setfe r10
ram:0002ae7e  mov r14,r15
ram:0002ae80  movea 0xdf,r0,r18
ram:0002ae84  and r18,r15
ram:0002ae86  andi 0x1,r10,r14
ram:0002ae8a  shl 0x5,r14
ram:0002ae8c  or r14,r15
ram:0002ae8e  mov r15,r14
ram:0002ae90  zxb r14
ram:0002ae92  mov 0x10462e2,r12
ram:0002ae98  addi 0x13,r12,r13
ram:0002ae9c  ld.bu 0x0[r13],r10
ram:0002aea0  mov r10,r11
ram:0002aea2  shr 0x4,r11
ram:0002aea4  mov r11,r17
ram:0002aea6  zxb r17
ram:0002aea8  andi 0x1,r17,r16
ram:0002aeac  cmp r0,r16
ram:0002aeae  setfe r10
ram:0002aeb2  mov r14,r15
ram:0002aeb4  movea 0xfe,r0,r18
ram:0002aeb8  and r18,r15
ram:0002aeba  andi 0x1,r10,r14
ram:0002aebe  or r14,r15
ram:0002aec0  mov r15,r14
ram:0002aec2  zxb r14
ram:0002aec4  movhi 0x104,r0,r13
ram:0002aec8  ld.bu 0x5958[r13],r13
ram:0002aecc  mov r13,r12
ram:0002aece  shl 0x1c,r12
ram:0002aed0  shr 0x1f,r12
ram:0002aed2  mov r12,r13
ram:0002aed4  st.b r13,0x0[r7]
ram:0002aed8  st.b r14,0x0[r6]
ram:0002aedc  mov r6,r11
ram:0002aede  mov r11,r10
ram:0002aee0  jmp [lp]
*/
