// FUN_ram_0002bd20 @ ram:0002bd20  (194 bytes)

byte * FUN_ram_0002bd20(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634a & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f1 >> 3;
  *param_2 = DAT_ram_01045930 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bd20  mov 0x0,r12
ram:0002bd22  mov 0x104633b,r16
ram:0002bd28  addi 0xf,r16,r17
ram:0002bd2c  ld.bu 0x0[r17],r14
ram:0002bd30  andi 0x8,r14,r15
ram:0002bd34  cmp r0,r15
ram:0002bd36  be 0x0002bd3c
ram:0002bd38  mov 0x1,r10
ram:0002bd3a  br 0x0002bd3e
ram:0002bd3c  LAB_ram_0002bd3c: mov 0x0,r10
ram:0002bd3e  LAB_ram_0002bd3e: mov r12,r13
ram:0002bd40  movea 0xfd,r0,r18
ram:0002bd44  and r18,r13
ram:0002bd46  andi 0x1,r10,r12
ram:0002bd4a  shl 0x1,r12
ram:0002bd4c  or r12,r13
ram:0002bd4e  mov r13,r12
ram:0002bd50  zxb r12
ram:0002bd52  mov 0x1,r13
ram:0002bd54  movhi 0x104,r0,r10
ram:0002bd58  ld.bu 0x6334[r10],r10
ram:0002bd5c  andi 0x20,r10,r11
ram:0002bd60  cmp r0,r11
ram:0002bd62  bne 0x0002bd7c
ram:0002bd64  mov 0x1046334,r16
ram:0002bd6a  addi 0x1,r16,r17
ram:0002bd6e  ld.bu 0x0[r17],r14
ram:0002bd72  andi 0x20,r14,r15
ram:0002bd76  cmp r0,r15
ram:0002bd78  bne 0x0002bd7c
ram:0002bd7a  mov 0x0,r13
ram:0002bd7c  LAB_ram_0002bd7c: cmp r0,r13
ram:0002bd7e  setfe r10
ram:0002bd82  mov r12,r13
ram:0002bd84  movea 0xdf,r0,r18
ram:0002bd88  and r18,r13
ram:0002bd8a  andi 0x1,r10,r12
ram:0002bd8e  shl 0x5,r12
ram:0002bd90  or r12,r13
ram:0002bd92  mov r13,r12
ram:0002bd94  zxb r12
ram:0002bd96  mov 0x10462e2,r10
ram:0002bd9c  addi 0xf,r10,r11
ram:0002bda0  ld.bu 0x0[r11],r16
ram:0002bda4  mov r16,r17
ram:0002bda6  shr 0x3,r17
ram:0002bda8  mov r17,r15
ram:0002bdaa  zxb r15
ram:0002bdac  andi 0x1,r15,r14
ram:0002bdb0  cmp r0,r14
ram:0002bdb2  setfe r10
ram:0002bdb6  mov r12,r13
ram:0002bdb8  movea 0xfe,r0,r18
ram:0002bdbc  and r18,r13
ram:0002bdbe  andi 0x1,r10,r12
ram:0002bdc2  or r12,r13
ram:0002bdc4  mov r13,r12
ram:0002bdc6  zxb r12
ram:0002bdc8  movhi 0x104,r0,r11
ram:0002bdcc  ld.bu 0x5930[r11],r11
ram:0002bdd0  andi 0x1,r11,r11
ram:0002bdd4  st.b r11,0x0[r7]
ram:0002bdd8  st.b r12,0x0[r6]
ram:0002bddc  mov r6,r11
ram:0002bdde  mov r11,r10
ram:0002bde0  jmp [lp]
*/
