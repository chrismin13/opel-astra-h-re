// FUN_ram_0002bf6e @ ram:0002bf6e  (198 bytes)

byte * FUN_ram_0002bf6e(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046347 & 0x40;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ee >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bf6e  mov 0x0,r12
ram:0002bf70  mov 0x104633b,r16
ram:0002bf76  addi 0xc,r16,r17
ram:0002bf7a  ld.bu 0x0[r17],r14
ram:0002bf7e  andi 0x40,r14,r15
ram:0002bf82  cmp r0,r15
ram:0002bf84  be 0x0002bf8a
ram:0002bf86  mov 0x1,r10
ram:0002bf88  br 0x0002bf8c
ram:0002bf8a  LAB_ram_0002bf8a: mov 0x0,r10
ram:0002bf8c  LAB_ram_0002bf8c: mov r12,r13
ram:0002bf8e  movea 0xfd,r0,r18
ram:0002bf92  and r18,r13
ram:0002bf94  andi 0x1,r10,r12
ram:0002bf98  shl 0x1,r12
ram:0002bf9a  or r12,r13
ram:0002bf9c  mov r13,r12
ram:0002bf9e  zxb r12
ram:0002bfa0  mov 0x1,r13
ram:0002bfa2  movhi 0x104,r0,r10
ram:0002bfa6  ld.bu 0x6334[r10],r10
ram:0002bfaa  andi 0x20,r10,r11
ram:0002bfae  cmp r0,r11
ram:0002bfb0  bne 0x0002bfca
ram:0002bfb2  mov 0x1046334,r16
ram:0002bfb8  addi 0x1,r16,r17
ram:0002bfbc  ld.bu 0x0[r17],r14
ram:0002bfc0  andi 0x20,r14,r15
ram:0002bfc4  cmp r0,r15
ram:0002bfc6  bne 0x0002bfca
ram:0002bfc8  mov 0x0,r13
ram:0002bfca  LAB_ram_0002bfca: cmp r0,r13
ram:0002bfcc  setfe r10
ram:0002bfd0  mov r12,r13
ram:0002bfd2  movea 0xdf,r0,r18
ram:0002bfd6  and r18,r13
ram:0002bfd8  andi 0x1,r10,r12
ram:0002bfdc  shl 0x5,r12
ram:0002bfde  or r12,r13
ram:0002bfe0  mov r13,r12
ram:0002bfe2  zxb r12
ram:0002bfe4  mov 0x10462e2,r10
ram:0002bfea  addi 0xc,r10,r11
ram:0002bfee  ld.bu 0x0[r11],r16
ram:0002bff2  mov r16,r17
ram:0002bff4  shr 0x6,r17
ram:0002bff6  mov r17,r15
ram:0002bff8  zxb r15
ram:0002bffa  andi 0x1,r15,r14
ram:0002bffe  cmp r0,r14
ram:0002c000  setfe r10
ram:0002c004  mov r12,r13
ram:0002c006  movea 0xfe,r0,r18
ram:0002c00a  and r18,r13
ram:0002c00c  andi 0x1,r10,r12
ram:0002c010  or r12,r13
ram:0002c012  mov r13,r12
ram:0002c014  zxb r12
ram:0002c016  movhi 0x104,r0,r11
ram:0002c01a  ld.bu 0x5928[r11],r11
ram:0002c01e  mov r11,r10
ram:0002c020  shl 0x1c,r10
ram:0002c022  shr 0x1f,r10
ram:0002c024  mov r10,r11
ram:0002c026  st.b r11,0x0[r7]
ram:0002c02a  st.b r12,0x0[r6]
ram:0002c02e  mov r6,r11
ram:0002c030  mov r11,r10
ram:0002c032  jmp [lp]
*/
