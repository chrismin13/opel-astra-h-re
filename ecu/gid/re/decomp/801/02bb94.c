// FUN_ram_0002bb94 @ ram:0002bb94  (198 bytes)

byte * FUN_ram_0002bb94(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634b & 4;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f2 >> 2;
  *param_2 = DAT_ram_01045930 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bb94  mov 0x0,r12
ram:0002bb96  mov 0x104633b,r16
ram:0002bb9c  addi 0x10,r16,r17
ram:0002bba0  ld.bu 0x0[r17],r14
ram:0002bba4  andi 0x4,r14,r15
ram:0002bba8  cmp r0,r15
ram:0002bbaa  be 0x0002bbb0
ram:0002bbac  mov 0x1,r10
ram:0002bbae  br 0x0002bbb2
ram:0002bbb0  LAB_ram_0002bbb0: mov 0x0,r10
ram:0002bbb2  LAB_ram_0002bbb2: mov r12,r13
ram:0002bbb4  movea 0xfd,r0,r18
ram:0002bbb8  and r18,r13
ram:0002bbba  andi 0x1,r10,r12
ram:0002bbbe  shl 0x1,r12
ram:0002bbc0  or r12,r13
ram:0002bbc2  mov r13,r12
ram:0002bbc4  zxb r12
ram:0002bbc6  mov 0x1,r13
ram:0002bbc8  movhi 0x104,r0,r10
ram:0002bbcc  ld.bu 0x6334[r10],r10
ram:0002bbd0  andi 0x20,r10,r11
ram:0002bbd4  cmp r0,r11
ram:0002bbd6  bne 0x0002bbf0
ram:0002bbd8  mov 0x1046334,r16
ram:0002bbde  addi 0x1,r16,r17
ram:0002bbe2  ld.bu 0x0[r17],r14
ram:0002bbe6  andi 0x20,r14,r15
ram:0002bbea  cmp r0,r15
ram:0002bbec  bne 0x0002bbf0
ram:0002bbee  mov 0x0,r13
ram:0002bbf0  LAB_ram_0002bbf0: cmp r0,r13
ram:0002bbf2  setfe r10
ram:0002bbf6  mov r12,r13
ram:0002bbf8  movea 0xdf,r0,r18
ram:0002bbfc  and r18,r13
ram:0002bbfe  andi 0x1,r10,r12
ram:0002bc02  shl 0x5,r12
ram:0002bc04  or r12,r13
ram:0002bc06  mov r13,r12
ram:0002bc08  zxb r12
ram:0002bc0a  mov 0x10462e2,r10
ram:0002bc10  addi 0x10,r10,r11
ram:0002bc14  ld.bu 0x0[r11],r16
ram:0002bc18  mov r16,r17
ram:0002bc1a  shr 0x2,r17
ram:0002bc1c  mov r17,r15
ram:0002bc1e  zxb r15
ram:0002bc20  andi 0x1,r15,r14
ram:0002bc24  cmp r0,r14
ram:0002bc26  setfe r10
ram:0002bc2a  mov r12,r13
ram:0002bc2c  movea 0xfe,r0,r18
ram:0002bc30  and r18,r13
ram:0002bc32  andi 0x1,r10,r12
ram:0002bc36  or r12,r13
ram:0002bc38  mov r13,r12
ram:0002bc3a  zxb r12
ram:0002bc3c  movhi 0x104,r0,r11
ram:0002bc40  ld.bu 0x5930[r11],r11
ram:0002bc44  mov r11,r10
ram:0002bc46  shl 0x18,r10
ram:0002bc48  shr 0x1f,r10
ram:0002bc4a  mov r10,r11
ram:0002bc4c  st.b r11,0x0[r7]
ram:0002bc50  st.b r12,0x0[r6]
ram:0002bc54  mov r6,r11
ram:0002bc56  mov r11,r10
ram:0002bc58  jmp [lp]
*/
