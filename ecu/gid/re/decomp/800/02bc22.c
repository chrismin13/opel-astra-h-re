// FUN_ram_0002bc22 @ ram:0002bc22  (198 bytes)

byte * FUN_ram_0002bc22(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1f & 2;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c6 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bc22  mov 0x0,r12
ram:0002bc24  mov 0x1045a0f,r16
ram:0002bc2a  addi 0x10,r16,r17
ram:0002bc2e  ld.bu 0x0[r17],r14
ram:0002bc32  andi 0x2,r14,r15
ram:0002bc36  cmp r0,r15
ram:0002bc38  be 0x0002bc3e
ram:0002bc3a  mov 0x1,r10
ram:0002bc3c  br 0x0002bc40
ram:0002bc3e  LAB_ram_0002bc3e: mov 0x0,r10
ram:0002bc40  LAB_ram_0002bc40: mov r12,r13
ram:0002bc42  movea 0xfd,r0,r18
ram:0002bc46  and r18,r13
ram:0002bc48  andi 0x1,r10,r12
ram:0002bc4c  shl 0x1,r12
ram:0002bc4e  or r12,r13
ram:0002bc50  mov r13,r12
ram:0002bc52  zxb r12
ram:0002bc54  mov 0x1,r13
ram:0002bc56  movhi 0x104,r0,r10
ram:0002bc5a  ld.bu 0x5a08[r10],r10
ram:0002bc5e  andi 0x20,r10,r11
ram:0002bc62  cmp r0,r11
ram:0002bc64  bne 0x0002bc7e
ram:0002bc66  mov 0x1045a08,r16
ram:0002bc6c  addi 0x1,r16,r17
ram:0002bc70  ld.bu 0x0[r17],r14
ram:0002bc74  andi 0x20,r14,r15
ram:0002bc78  cmp r0,r15
ram:0002bc7a  bne 0x0002bc7e
ram:0002bc7c  mov 0x0,r13
ram:0002bc7e  LAB_ram_0002bc7e: cmp r0,r13
ram:0002bc80  setfe r10
ram:0002bc84  mov r12,r13
ram:0002bc86  movea 0xdf,r0,r18
ram:0002bc8a  and r18,r13
ram:0002bc8c  andi 0x1,r10,r12
ram:0002bc90  shl 0x5,r12
ram:0002bc92  or r12,r13
ram:0002bc94  mov r13,r12
ram:0002bc96  zxb r12
ram:0002bc98  mov 0x10459b6,r10
ram:0002bc9e  addi 0x10,r10,r11
ram:0002bca2  ld.bu 0x0[r11],r16
ram:0002bca6  mov r16,r17
ram:0002bca8  shr 0x1,r17
ram:0002bcaa  mov r17,r15
ram:0002bcac  zxb r15
ram:0002bcae  andi 0x1,r15,r14
ram:0002bcb2  cmp r0,r14
ram:0002bcb4  setfe r10
ram:0002bcb8  mov r12,r13
ram:0002bcba  movea 0xfe,r0,r18
ram:0002bcbe  and r18,r13
ram:0002bcc0  andi 0x1,r10,r12
ram:0002bcc4  or r12,r13
ram:0002bcc6  mov r13,r12
ram:0002bcc8  zxb r12
ram:0002bcca  movhi 0x104,r0,r11
ram:0002bcce  ld.bu 0x5008[r11],r11
ram:0002bcd2  mov r11,r10
ram:0002bcd4  shl 0x19,r10
ram:0002bcd6  shr 0x1f,r10
ram:0002bcd8  mov r10,r11
ram:0002bcda  st.b r11,0x0[r7]
ram:0002bcde  st.b r12,0x0[r6]
ram:0002bce2  mov r6,r11
ram:0002bce4  mov r11,r10
ram:0002bce6  jmp [lp]
*/
