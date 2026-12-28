// FUN_ram_00028b1c @ ram:00028b1c  (222 bytes)

byte * FUN_ram_00028b1c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045980 & 1;
  bVar4 = DAT_ram_0104634f & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f6 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_0104596c << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028b1c  mov 0x0,r9
ram:00028b1e  movhi 0x104,r0,r17
ram:00028b22  ld.bu 0x5980[r17],r17
ram:00028b26  andi 0x1,r17,r17
ram:00028b2a  mov r17,r10
ram:00028b2c  mov r10,r16
ram:00028b2e  cmp r0,r16
ram:00028b30  be 0x00028b36
ram:00028b32  mov 0x0,r10
ram:00028b34  br 0x00028b38
ram:00028b36  LAB_ram_00028b36: mov 0x1,r10
ram:00028b38  LAB_ram_00028b38: mov r9,r15
ram:00028b3a  movea 0xef,r0,r18
ram:00028b3e  and r18,r15
ram:00028b40  andi 0x1,r10,r14
ram:00028b44  shl 0x4,r14
ram:00028b46  or r14,r15
ram:00028b48  mov r15,r9
ram:00028b4a  zxb r9
ram:00028b4c  mov 0x104633b,r12
ram:00028b52  addi 0x14,r12,r13
ram:00028b56  ld.bu 0x0[r13],r10
ram:00028b5a  andi 0x40,r10,r11
ram:00028b5e  cmp r0,r11
ram:00028b60  be 0x00028b66
ram:00028b62  mov 0x1,r10
ram:00028b64  br 0x00028b68
ram:00028b66  LAB_ram_00028b66: mov 0x0,r10
ram:00028b68  LAB_ram_00028b68: mov r9,r17
ram:00028b6a  movea 0xfd,r0,r18
ram:00028b6e  and r18,r17
ram:00028b70  andi 0x1,r10,r16
ram:00028b74  shl 0x1,r16
ram:00028b76  or r16,r17
ram:00028b78  mov r17,r9
ram:00028b7a  zxb r9
ram:00028b7c  movhi 0x104,r0,r14
ram:00028b80  ld.bu 0x6334[r14],r14
ram:00028b84  mov r14,r15
ram:00028b86  shr 0x5,r15
ram:00028b88  mov r15,r13
ram:00028b8a  zxb r13
ram:00028b8c  andi 0x1,r13,r12
ram:00028b90  cmp r0,r12
ram:00028b92  setfe r10
ram:00028b96  mov r9,r11
ram:00028b98  movea 0xdf,r0,r18
ram:00028b9c  and r18,r11
ram:00028b9e  andi 0x1,r10,r10
ram:00028ba2  shl 0x5,r10
ram:00028ba4  or r10,r11
ram:00028ba6  mov r11,r9
ram:00028ba8  zxb r9
ram:00028baa  mov 0x10462e2,r16
ram:00028bb0  addi 0x14,r16,r17
ram:00028bb4  ld.bu 0x0[r17],r14
ram:00028bb8  mov r14,r15
ram:00028bba  shr 0x6,r15
ram:00028bbc  mov r15,r13
ram:00028bbe  zxb r13
ram:00028bc0  andi 0x1,r13,r12
ram:00028bc4  cmp r0,r12
ram:00028bc6  setfe r10
ram:00028bca  mov r9,r11
ram:00028bcc  movea 0xfe,r0,r18
ram:00028bd0  and r18,r11
ram:00028bd2  andi 0x1,r10,r10
ram:00028bd6  or r10,r11
ram:00028bd8  mov r11,r9
ram:00028bda  zxb r9
ram:00028bdc  movhi 0x104,r0,r17
ram:00028be0  ld.bu 0x596c[r17],r17
ram:00028be4  mov r17,r16
ram:00028be6  shl 0x1e,r16
ram:00028be8  shr 0x1f,r16
ram:00028bea  mov r16,r17
ram:00028bec  st.b r17,0x0[r7]
ram:00028bf0  st.b r9,0x0[r6]
ram:00028bf4  mov r6,r11
ram:00028bf6  mov r11,r10
ram:00028bf8  jmp [lp]
*/
