// FUN_ram_0002bf36 @ ram:0002bf36  (198 bytes)

byte * FUN_ram_0002bf36(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1b & 0x40;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c2 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bf36  mov 0x0,r12
ram:0002bf38  mov 0x1045a0f,r16
ram:0002bf3e  addi 0xc,r16,r17
ram:0002bf42  ld.bu 0x0[r17],r14
ram:0002bf46  andi 0x40,r14,r15
ram:0002bf4a  cmp r0,r15
ram:0002bf4c  be 0x0002bf52
ram:0002bf4e  mov 0x1,r10
ram:0002bf50  br 0x0002bf54
ram:0002bf52  LAB_ram_0002bf52: mov 0x0,r10
ram:0002bf54  LAB_ram_0002bf54: mov r12,r13
ram:0002bf56  movea 0xfd,r0,r18
ram:0002bf5a  and r18,r13
ram:0002bf5c  andi 0x1,r10,r12
ram:0002bf60  shl 0x1,r12
ram:0002bf62  or r12,r13
ram:0002bf64  mov r13,r12
ram:0002bf66  zxb r12
ram:0002bf68  mov 0x1,r13
ram:0002bf6a  movhi 0x104,r0,r10
ram:0002bf6e  ld.bu 0x5a08[r10],r10
ram:0002bf72  andi 0x20,r10,r11
ram:0002bf76  cmp r0,r11
ram:0002bf78  bne 0x0002bf92
ram:0002bf7a  mov 0x1045a08,r16
ram:0002bf80  addi 0x1,r16,r17
ram:0002bf84  ld.bu 0x0[r17],r14
ram:0002bf88  andi 0x20,r14,r15
ram:0002bf8c  cmp r0,r15
ram:0002bf8e  bne 0x0002bf92
ram:0002bf90  mov 0x0,r13
ram:0002bf92  LAB_ram_0002bf92: cmp r0,r13
ram:0002bf94  setfe r10
ram:0002bf98  mov r12,r13
ram:0002bf9a  movea 0xdf,r0,r18
ram:0002bf9e  and r18,r13
ram:0002bfa0  andi 0x1,r10,r12
ram:0002bfa4  shl 0x5,r12
ram:0002bfa6  or r12,r13
ram:0002bfa8  mov r13,r12
ram:0002bfaa  zxb r12
ram:0002bfac  mov 0x10459b6,r10
ram:0002bfb2  addi 0xc,r10,r11
ram:0002bfb6  ld.bu 0x0[r11],r16
ram:0002bfba  mov r16,r17
ram:0002bfbc  shr 0x6,r17
ram:0002bfbe  mov r17,r15
ram:0002bfc0  zxb r15
ram:0002bfc2  andi 0x1,r15,r14
ram:0002bfc6  cmp r0,r14
ram:0002bfc8  setfe r10
ram:0002bfcc  mov r12,r13
ram:0002bfce  movea 0xfe,r0,r18
ram:0002bfd2  and r18,r13
ram:0002bfd4  andi 0x1,r10,r12
ram:0002bfd8  or r12,r13
ram:0002bfda  mov r13,r12
ram:0002bfdc  zxb r12
ram:0002bfde  movhi 0x104,r0,r11
ram:0002bfe2  ld.bu 0x5000[r11],r11
ram:0002bfe6  mov r11,r10
ram:0002bfe8  shl 0x1c,r10
ram:0002bfea  shr 0x1f,r10
ram:0002bfec  mov r10,r11
ram:0002bfee  st.b r11,0x0[r7]
ram:0002bff2  st.b r12,0x0[r6]
ram:0002bff6  mov r6,r11
ram:0002bff8  mov r11,r10
ram:0002bffa  jmp [lp]
*/
