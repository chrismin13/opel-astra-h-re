// FUN_ram_0002bea8 @ ram:0002bea8  (198 bytes)

byte * FUN_ram_0002bea8(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 4;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 2;
  *param_2 = DAT_ram_01045928 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bea8  mov 0x0,r12
ram:0002beaa  mov 0x104633b,r16
ram:0002beb0  addi 0xd,r16,r17
ram:0002beb4  ld.bu 0x0[r17],r14
ram:0002beb8  andi 0x4,r14,r15
ram:0002bebc  cmp r0,r15
ram:0002bebe  be 0x0002bec4
ram:0002bec0  mov 0x1,r10
ram:0002bec2  br 0x0002bec6
ram:0002bec4  LAB_ram_0002bec4: mov 0x0,r10
ram:0002bec6  LAB_ram_0002bec6: mov r12,r13
ram:0002bec8  movea 0xfd,r0,r18
ram:0002becc  and r18,r13
ram:0002bece  andi 0x1,r10,r12
ram:0002bed2  shl 0x1,r12
ram:0002bed4  or r12,r13
ram:0002bed6  mov r13,r12
ram:0002bed8  zxb r12
ram:0002beda  mov 0x1,r13
ram:0002bedc  movhi 0x104,r0,r10
ram:0002bee0  ld.bu 0x6334[r10],r10
ram:0002bee4  andi 0x20,r10,r11
ram:0002bee8  cmp r0,r11
ram:0002beea  bne 0x0002bf04
ram:0002beec  mov 0x1046334,r16
ram:0002bef2  addi 0x1,r16,r17
ram:0002bef6  ld.bu 0x0[r17],r14
ram:0002befa  andi 0x20,r14,r15
ram:0002befe  cmp r0,r15
ram:0002bf00  bne 0x0002bf04
ram:0002bf02  mov 0x0,r13
ram:0002bf04  LAB_ram_0002bf04: cmp r0,r13
ram:0002bf06  setfe r10
ram:0002bf0a  mov r12,r13
ram:0002bf0c  movea 0xdf,r0,r18
ram:0002bf10  and r18,r13
ram:0002bf12  andi 0x1,r10,r12
ram:0002bf16  shl 0x5,r12
ram:0002bf18  or r12,r13
ram:0002bf1a  mov r13,r12
ram:0002bf1c  zxb r12
ram:0002bf1e  mov 0x10462e2,r10
ram:0002bf24  addi 0xd,r10,r11
ram:0002bf28  ld.bu 0x0[r11],r16
ram:0002bf2c  mov r16,r17
ram:0002bf2e  shr 0x2,r17
ram:0002bf30  mov r17,r15
ram:0002bf32  zxb r15
ram:0002bf34  andi 0x1,r15,r14
ram:0002bf38  cmp r0,r14
ram:0002bf3a  setfe r10
ram:0002bf3e  mov r12,r13
ram:0002bf40  movea 0xfe,r0,r18
ram:0002bf44  and r18,r13
ram:0002bf46  andi 0x1,r10,r12
ram:0002bf4a  or r12,r13
ram:0002bf4c  mov r13,r12
ram:0002bf4e  zxb r12
ram:0002bf50  movhi 0x104,r0,r11
ram:0002bf54  ld.bu 0x5928[r11],r11
ram:0002bf58  mov r11,r10
ram:0002bf5a  shl 0x18,r10
ram:0002bf5c  shr 0x1f,r10
ram:0002bf5e  mov r10,r11
ram:0002bf60  st.b r11,0x0[r7]
ram:0002bf64  st.b r12,0x0[r6]
ram:0002bf68  mov r6,r11
ram:0002bf6a  mov r11,r10
ram:0002bf6c  jmp [lp]
*/
