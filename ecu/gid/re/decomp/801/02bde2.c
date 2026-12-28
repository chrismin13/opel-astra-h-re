// FUN_ram_0002bde2 @ ram:0002bde2  (198 bytes)

byte * FUN_ram_0002bde2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634a & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f1 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045930 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bde2  mov 0x0,r12
ram:0002bde4  mov 0x104633b,r16
ram:0002bdea  addi 0xf,r16,r17
ram:0002bdee  ld.bu 0x0[r17],r14
ram:0002bdf2  andi 0x10,r14,r15
ram:0002bdf6  cmp r0,r15
ram:0002bdf8  be 0x0002bdfe
ram:0002bdfa  mov 0x1,r10
ram:0002bdfc  br 0x0002be00
ram:0002bdfe  LAB_ram_0002bdfe: mov 0x0,r10
ram:0002be00  LAB_ram_0002be00: mov r12,r13
ram:0002be02  movea 0xfd,r0,r18
ram:0002be06  and r18,r13
ram:0002be08  andi 0x1,r10,r12
ram:0002be0c  shl 0x1,r12
ram:0002be0e  or r12,r13
ram:0002be10  mov r13,r12
ram:0002be12  zxb r12
ram:0002be14  mov 0x1,r13
ram:0002be16  movhi 0x104,r0,r10
ram:0002be1a  ld.bu 0x6334[r10],r10
ram:0002be1e  andi 0x20,r10,r11
ram:0002be22  cmp r0,r11
ram:0002be24  bne 0x0002be3e
ram:0002be26  mov 0x1046334,r16
ram:0002be2c  addi 0x1,r16,r17
ram:0002be30  ld.bu 0x0[r17],r14
ram:0002be34  andi 0x20,r14,r15
ram:0002be38  cmp r0,r15
ram:0002be3a  bne 0x0002be3e
ram:0002be3c  mov 0x0,r13
ram:0002be3e  LAB_ram_0002be3e: cmp r0,r13
ram:0002be40  setfe r10
ram:0002be44  mov r12,r13
ram:0002be46  movea 0xdf,r0,r18
ram:0002be4a  and r18,r13
ram:0002be4c  andi 0x1,r10,r12
ram:0002be50  shl 0x5,r12
ram:0002be52  or r12,r13
ram:0002be54  mov r13,r12
ram:0002be56  zxb r12
ram:0002be58  mov 0x10462e2,r10
ram:0002be5e  addi 0xf,r10,r11
ram:0002be62  ld.bu 0x0[r11],r16
ram:0002be66  mov r16,r17
ram:0002be68  shr 0x4,r17
ram:0002be6a  mov r17,r15
ram:0002be6c  zxb r15
ram:0002be6e  andi 0x1,r15,r14
ram:0002be72  cmp r0,r14
ram:0002be74  setfe r10
ram:0002be78  mov r12,r13
ram:0002be7a  movea 0xfe,r0,r18
ram:0002be7e  and r18,r13
ram:0002be80  andi 0x1,r10,r12
ram:0002be84  or r12,r13
ram:0002be86  mov r13,r12
ram:0002be88  zxb r12
ram:0002be8a  movhi 0x104,r0,r11
ram:0002be8e  ld.bu 0x5930[r11],r11
ram:0002be92  mov r11,r10
ram:0002be94  shl 0x1e,r10
ram:0002be96  shr 0x1f,r10
ram:0002be98  mov r10,r11
ram:0002be9a  st.b r11,0x0[r7]
ram:0002be9e  st.b r12,0x0[r6]
ram:0002bea2  mov r6,r11
ram:0002bea4  mov r11,r10
ram:0002bea6  jmp [lp]
*/
