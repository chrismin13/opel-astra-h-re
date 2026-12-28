// FUN_ram_0002ba0c @ ram:0002ba0c  (194 bytes)

byte * FUN_ram_0002ba0c(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046347 & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ee >> 3;
  *param_2 = DAT_ram_01045928 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ba0c  mov 0x0,r12
ram:0002ba0e  mov 0x104633b,r16
ram:0002ba14  addi 0xc,r16,r17
ram:0002ba18  ld.bu 0x0[r17],r14
ram:0002ba1c  andi 0x8,r14,r15
ram:0002ba20  cmp r0,r15
ram:0002ba22  be 0x0002ba28
ram:0002ba24  mov 0x1,r10
ram:0002ba26  br 0x0002ba2a
ram:0002ba28  LAB_ram_0002ba28: mov 0x0,r10
ram:0002ba2a  LAB_ram_0002ba2a: mov r12,r13
ram:0002ba2c  movea 0xfd,r0,r18
ram:0002ba30  and r18,r13
ram:0002ba32  andi 0x1,r10,r12
ram:0002ba36  shl 0x1,r12
ram:0002ba38  or r12,r13
ram:0002ba3a  mov r13,r12
ram:0002ba3c  zxb r12
ram:0002ba3e  mov 0x1,r13
ram:0002ba40  movhi 0x104,r0,r10
ram:0002ba44  ld.bu 0x6334[r10],r10
ram:0002ba48  andi 0x20,r10,r11
ram:0002ba4c  cmp r0,r11
ram:0002ba4e  bne 0x0002ba68
ram:0002ba50  mov 0x1046334,r16
ram:0002ba56  addi 0x1,r16,r17
ram:0002ba5a  ld.bu 0x0[r17],r14
ram:0002ba5e  andi 0x20,r14,r15
ram:0002ba62  cmp r0,r15
ram:0002ba64  bne 0x0002ba68
ram:0002ba66  mov 0x0,r13
ram:0002ba68  LAB_ram_0002ba68: cmp r0,r13
ram:0002ba6a  setfe r10
ram:0002ba6e  mov r12,r13
ram:0002ba70  movea 0xdf,r0,r18
ram:0002ba74  and r18,r13
ram:0002ba76  andi 0x1,r10,r12
ram:0002ba7a  shl 0x5,r12
ram:0002ba7c  or r12,r13
ram:0002ba7e  mov r13,r12
ram:0002ba80  zxb r12
ram:0002ba82  mov 0x10462e2,r10
ram:0002ba88  addi 0xc,r10,r11
ram:0002ba8c  ld.bu 0x0[r11],r16
ram:0002ba90  mov r16,r17
ram:0002ba92  shr 0x3,r17
ram:0002ba94  mov r17,r15
ram:0002ba96  zxb r15
ram:0002ba98  andi 0x1,r15,r14
ram:0002ba9c  cmp r0,r14
ram:0002ba9e  setfe r10
ram:0002baa2  mov r12,r13
ram:0002baa4  movea 0xfe,r0,r18
ram:0002baa8  and r18,r13
ram:0002baaa  andi 0x1,r10,r12
ram:0002baae  or r12,r13
ram:0002bab0  mov r13,r12
ram:0002bab2  zxb r12
ram:0002bab4  movhi 0x104,r0,r11
ram:0002bab8  ld.bu 0x5928[r11],r11
ram:0002babc  andi 0x1,r11,r11
ram:0002bac0  st.b r11,0x0[r7]
ram:0002bac4  st.b r12,0x0[r6]
ram:0002bac8  mov r6,r11
ram:0002baca  mov r11,r10
ram:0002bacc  jmp [lp]
*/
