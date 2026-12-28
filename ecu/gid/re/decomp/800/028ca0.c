// FUN_ram_00028ca0 @ ram:00028ca0  (218 bytes)

byte * FUN_ram_00028ca0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045058 & 1;
  bVar4 = DAT_ram_01045a23 & 0x20;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459ca >> 5;
  *param_2 = DAT_ram_01045044 & 1;
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028ca0  mov 0x0,r9
ram:00028ca2  movhi 0x104,r0,r17
ram:00028ca6  ld.bu 0x5058[r17],r17
ram:00028caa  andi 0x1,r17,r17
ram:00028cae  mov r17,r10
ram:00028cb0  mov r10,r16
ram:00028cb2  cmp r0,r16
ram:00028cb4  be 0x00028cba
ram:00028cb6  mov 0x0,r10
ram:00028cb8  br 0x00028cbc
ram:00028cba  LAB_ram_00028cba: mov 0x1,r10
ram:00028cbc  LAB_ram_00028cbc: mov r9,r15
ram:00028cbe  movea 0xef,r0,r18
ram:00028cc2  and r18,r15
ram:00028cc4  andi 0x1,r10,r14
ram:00028cc8  shl 0x4,r14
ram:00028cca  or r14,r15
ram:00028ccc  mov r15,r9
ram:00028cce  zxb r9
ram:00028cd0  mov 0x1045a0f,r12
ram:00028cd6  addi 0x14,r12,r13
ram:00028cda  ld.bu 0x0[r13],r10
ram:00028cde  andi 0x20,r10,r11
ram:00028ce2  cmp r0,r11
ram:00028ce4  be 0x00028cea
ram:00028ce6  mov 0x1,r10
ram:00028ce8  br 0x00028cec
ram:00028cea  LAB_ram_00028cea: mov 0x0,r10
ram:00028cec  LAB_ram_00028cec: mov r9,r17
ram:00028cee  movea 0xfd,r0,r18
ram:00028cf2  and r18,r17
ram:00028cf4  andi 0x1,r10,r16
ram:00028cf8  shl 0x1,r16
ram:00028cfa  or r16,r17
ram:00028cfc  mov r17,r9
ram:00028cfe  zxb r9
ram:00028d00  movhi 0x104,r0,r14
ram:00028d04  ld.bu 0x5a08[r14],r14
ram:00028d08  mov r14,r15
ram:00028d0a  shr 0x5,r15
ram:00028d0c  mov r15,r13
ram:00028d0e  zxb r13
ram:00028d10  andi 0x1,r13,r12
ram:00028d14  cmp r0,r12
ram:00028d16  setfe r10
ram:00028d1a  mov r9,r11
ram:00028d1c  movea 0xdf,r0,r18
ram:00028d20  and r18,r11
ram:00028d22  andi 0x1,r10,r10
ram:00028d26  shl 0x5,r10
ram:00028d28  or r10,r11
ram:00028d2a  mov r11,r9
ram:00028d2c  zxb r9
ram:00028d2e  mov 0x10459b6,r16
ram:00028d34  addi 0x14,r16,r17
ram:00028d38  ld.bu 0x0[r17],r14
ram:00028d3c  mov r14,r15
ram:00028d3e  shr 0x5,r15
ram:00028d40  mov r15,r13
ram:00028d42  zxb r13
ram:00028d44  andi 0x1,r13,r12
ram:00028d48  cmp r0,r12
ram:00028d4a  setfe r10
ram:00028d4e  mov r9,r11
ram:00028d50  movea 0xfe,r0,r18
ram:00028d54  and r18,r11
ram:00028d56  andi 0x1,r10,r10
ram:00028d5a  or r10,r11
ram:00028d5c  mov r11,r9
ram:00028d5e  zxb r9
ram:00028d60  movhi 0x104,r0,r17
ram:00028d64  ld.bu 0x5044[r17],r17
ram:00028d68  andi 0x1,r17,r17
ram:00028d6c  st.b r17,0x0[r7]
ram:00028d70  st.b r9,0x0[r6]
ram:00028d74  mov r6,r11
ram:00028d76  mov r11,r10
ram:00028d78  jmp [lp]
*/
