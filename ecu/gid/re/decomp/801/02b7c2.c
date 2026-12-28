// FUN_ram_0002b7c2 @ ram:0002b7c2  (190 bytes)

byte * FUN_ram_0002b7c2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01046348 & 1;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010462ef & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b7c2  mov 0x0,r9
ram:0002b7c4  mov 0x104633b,r16
ram:0002b7ca  addi 0xd,r16,r17
ram:0002b7ce  ld.bu 0x0[r17],r14
ram:0002b7d2  andi 0x1,r14,r15
ram:0002b7d6  cmp r0,r15
ram:0002b7d8  be 0x0002b7de
ram:0002b7da  mov 0x1,r10
ram:0002b7dc  br 0x0002b7e0
ram:0002b7de  LAB_ram_0002b7de: mov 0x0,r10
ram:0002b7e0  LAB_ram_0002b7e0: mov r9,r13
ram:0002b7e2  movea 0xfd,r0,r18
ram:0002b7e6  and r18,r13
ram:0002b7e8  andi 0x1,r10,r12
ram:0002b7ec  shl 0x1,r12
ram:0002b7ee  or r12,r13
ram:0002b7f0  mov r13,r9
ram:0002b7f2  zxb r9
ram:0002b7f4  mov 0x1,r12
ram:0002b7f6  movhi 0x104,r0,r10
ram:0002b7fa  ld.bu 0x6334[r10],r10
ram:0002b7fe  andi 0x20,r10,r11
ram:0002b802  cmp r0,r11
ram:0002b804  bne 0x0002b81e
ram:0002b806  mov 0x1046334,r16
ram:0002b80c  addi 0x1,r16,r17
ram:0002b810  ld.bu 0x0[r17],r14
ram:0002b814  andi 0x20,r14,r15
ram:0002b818  cmp r0,r15
ram:0002b81a  bne 0x0002b81e
ram:0002b81c  mov 0x0,r12
ram:0002b81e  LAB_ram_0002b81e: cmp r0,r12
ram:0002b820  setfe r10
ram:0002b824  mov r9,r13
ram:0002b826  movea 0xdf,r0,r18
ram:0002b82a  and r18,r13
ram:0002b82c  andi 0x1,r10,r12
ram:0002b830  shl 0x5,r12
ram:0002b832  or r12,r13
ram:0002b834  mov r13,r9
ram:0002b836  zxb r9
ram:0002b838  mov 0x10462e2,r10
ram:0002b83e  addi 0xd,r10,r11
ram:0002b842  ld.bu 0x0[r11],r16
ram:0002b846  andi 0x1,r16,r17
ram:0002b84a  cmp r0,r17
ram:0002b84c  setfe r10
ram:0002b850  mov r9,r15
ram:0002b852  movea 0xfe,r0,r18
ram:0002b856  and r18,r15
ram:0002b858  andi 0x1,r10,r14
ram:0002b85c  or r14,r15
ram:0002b85e  mov r15,r9
ram:0002b860  zxb r9
ram:0002b862  movhi 0x104,r0,r13
ram:0002b866  ld.bu 0x5928[r13],r13
ram:0002b86a  mov r13,r12
ram:0002b86c  shl 0x1a,r12
ram:0002b86e  shr 0x1f,r12
ram:0002b870  mov r12,r13
ram:0002b872  st.b r13,0x0[r7]
ram:0002b876  st.b r9,0x0[r6]
ram:0002b87a  mov r6,r11
ram:0002b87c  mov r11,r10
ram:0002b87e  jmp [lp]
*/
