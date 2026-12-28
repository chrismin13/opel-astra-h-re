// FUN_ram_0002bb5c @ ram:0002bb5c  (198 bytes)

byte * FUN_ram_0002bb5c(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1f & 4;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c6 >> 2;
  *param_2 = DAT_ram_01045008 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bb5c  mov 0x0,r12
ram:0002bb5e  mov 0x1045a0f,r16
ram:0002bb64  addi 0x10,r16,r17
ram:0002bb68  ld.bu 0x0[r17],r14
ram:0002bb6c  andi 0x4,r14,r15
ram:0002bb70  cmp r0,r15
ram:0002bb72  be 0x0002bb78
ram:0002bb74  mov 0x1,r10
ram:0002bb76  br 0x0002bb7a
ram:0002bb78  LAB_ram_0002bb78: mov 0x0,r10
ram:0002bb7a  LAB_ram_0002bb7a: mov r12,r13
ram:0002bb7c  movea 0xfd,r0,r18
ram:0002bb80  and r18,r13
ram:0002bb82  andi 0x1,r10,r12
ram:0002bb86  shl 0x1,r12
ram:0002bb88  or r12,r13
ram:0002bb8a  mov r13,r12
ram:0002bb8c  zxb r12
ram:0002bb8e  mov 0x1,r13
ram:0002bb90  movhi 0x104,r0,r10
ram:0002bb94  ld.bu 0x5a08[r10],r10
ram:0002bb98  andi 0x20,r10,r11
ram:0002bb9c  cmp r0,r11
ram:0002bb9e  bne 0x0002bbb8
ram:0002bba0  mov 0x1045a08,r16
ram:0002bba6  addi 0x1,r16,r17
ram:0002bbaa  ld.bu 0x0[r17],r14
ram:0002bbae  andi 0x20,r14,r15
ram:0002bbb2  cmp r0,r15
ram:0002bbb4  bne 0x0002bbb8
ram:0002bbb6  mov 0x0,r13
ram:0002bbb8  LAB_ram_0002bbb8: cmp r0,r13
ram:0002bbba  setfe r10
ram:0002bbbe  mov r12,r13
ram:0002bbc0  movea 0xdf,r0,r18
ram:0002bbc4  and r18,r13
ram:0002bbc6  andi 0x1,r10,r12
ram:0002bbca  shl 0x5,r12
ram:0002bbcc  or r12,r13
ram:0002bbce  mov r13,r12
ram:0002bbd0  zxb r12
ram:0002bbd2  mov 0x10459b6,r10
ram:0002bbd8  addi 0x10,r10,r11
ram:0002bbdc  ld.bu 0x0[r11],r16
ram:0002bbe0  mov r16,r17
ram:0002bbe2  shr 0x2,r17
ram:0002bbe4  mov r17,r15
ram:0002bbe6  zxb r15
ram:0002bbe8  andi 0x1,r15,r14
ram:0002bbec  cmp r0,r14
ram:0002bbee  setfe r10
ram:0002bbf2  mov r12,r13
ram:0002bbf4  movea 0xfe,r0,r18
ram:0002bbf8  and r18,r13
ram:0002bbfa  andi 0x1,r10,r12
ram:0002bbfe  or r12,r13
ram:0002bc00  mov r13,r12
ram:0002bc02  zxb r12
ram:0002bc04  movhi 0x104,r0,r11
ram:0002bc08  ld.bu 0x5008[r11],r11
ram:0002bc0c  mov r11,r10
ram:0002bc0e  shl 0x18,r10
ram:0002bc10  shr 0x1f,r10
ram:0002bc12  mov r10,r11
ram:0002bc14  st.b r11,0x0[r7]
ram:0002bc18  st.b r12,0x0[r6]
ram:0002bc1c  mov r6,r11
ram:0002bc1e  mov r11,r10
ram:0002bc20  jmp [lp]
*/
