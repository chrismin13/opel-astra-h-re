// FUN_ram_0002bc5a @ ram:0002bc5a  (198 bytes)

byte * FUN_ram_0002bc5a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634b & 2;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f2 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bc5a  mov 0x0,r12
ram:0002bc5c  mov 0x104633b,r16
ram:0002bc62  addi 0x10,r16,r17
ram:0002bc66  ld.bu 0x0[r17],r14
ram:0002bc6a  andi 0x2,r14,r15
ram:0002bc6e  cmp r0,r15
ram:0002bc70  be 0x0002bc76
ram:0002bc72  mov 0x1,r10
ram:0002bc74  br 0x0002bc78
ram:0002bc76  LAB_ram_0002bc76: mov 0x0,r10
ram:0002bc78  LAB_ram_0002bc78: mov r12,r13
ram:0002bc7a  movea 0xfd,r0,r18
ram:0002bc7e  and r18,r13
ram:0002bc80  andi 0x1,r10,r12
ram:0002bc84  shl 0x1,r12
ram:0002bc86  or r12,r13
ram:0002bc88  mov r13,r12
ram:0002bc8a  zxb r12
ram:0002bc8c  mov 0x1,r13
ram:0002bc8e  movhi 0x104,r0,r10
ram:0002bc92  ld.bu 0x6334[r10],r10
ram:0002bc96  andi 0x20,r10,r11
ram:0002bc9a  cmp r0,r11
ram:0002bc9c  bne 0x0002bcb6
ram:0002bc9e  mov 0x1046334,r16
ram:0002bca4  addi 0x1,r16,r17
ram:0002bca8  ld.bu 0x0[r17],r14
ram:0002bcac  andi 0x20,r14,r15
ram:0002bcb0  cmp r0,r15
ram:0002bcb2  bne 0x0002bcb6
ram:0002bcb4  mov 0x0,r13
ram:0002bcb6  LAB_ram_0002bcb6: cmp r0,r13
ram:0002bcb8  setfe r10
ram:0002bcbc  mov r12,r13
ram:0002bcbe  movea 0xdf,r0,r18
ram:0002bcc2  and r18,r13
ram:0002bcc4  andi 0x1,r10,r12
ram:0002bcc8  shl 0x5,r12
ram:0002bcca  or r12,r13
ram:0002bccc  mov r13,r12
ram:0002bcce  zxb r12
ram:0002bcd0  mov 0x10462e2,r10
ram:0002bcd6  addi 0x10,r10,r11
ram:0002bcda  ld.bu 0x0[r11],r16
ram:0002bcde  mov r16,r17
ram:0002bce0  shr 0x1,r17
ram:0002bce2  mov r17,r15
ram:0002bce4  zxb r15
ram:0002bce6  andi 0x1,r15,r14
ram:0002bcea  cmp r0,r14
ram:0002bcec  setfe r10
ram:0002bcf0  mov r12,r13
ram:0002bcf2  movea 0xfe,r0,r18
ram:0002bcf6  and r18,r13
ram:0002bcf8  andi 0x1,r10,r12
ram:0002bcfc  or r12,r13
ram:0002bcfe  mov r13,r12
ram:0002bd00  zxb r12
ram:0002bd02  movhi 0x104,r0,r11
ram:0002bd06  ld.bu 0x5930[r11],r11
ram:0002bd0a  mov r11,r10
ram:0002bd0c  shl 0x19,r10
ram:0002bd0e  shr 0x1f,r10
ram:0002bd10  mov r10,r11
ram:0002bd12  st.b r11,0x0[r7]
ram:0002bd16  st.b r12,0x0[r6]
ram:0002bd1a  mov r6,r11
ram:0002bd1c  mov r11,r10
ram:0002bd1e  jmp [lp]
*/
