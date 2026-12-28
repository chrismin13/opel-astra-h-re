// FUN_ram_0002c1bc @ ram:0002c1bc  (198 bytes)

byte * FUN_ram_0002c1bc(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01046348 & 0x80;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010462ef;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002c1bc  mov 0x0,r12
ram:0002c1be  mov 0x104633b,r16
ram:0002c1c4  addi 0xd,r16,r17
ram:0002c1c8  ld.bu 0x0[r17],r14
ram:0002c1cc  andi 0x80,r14,r15
ram:0002c1d0  cmp r0,r15
ram:0002c1d2  be 0x0002c1d8
ram:0002c1d4  mov 0x1,r10
ram:0002c1d6  br 0x0002c1da
ram:0002c1d8  LAB_ram_0002c1d8: mov 0x0,r10
ram:0002c1da  LAB_ram_0002c1da: mov r12,r13
ram:0002c1dc  movea 0xfd,r0,r18
ram:0002c1e0  and r18,r13
ram:0002c1e2  andi 0x1,r10,r12
ram:0002c1e6  shl 0x1,r12
ram:0002c1e8  or r12,r13
ram:0002c1ea  mov r13,r12
ram:0002c1ec  zxb r12
ram:0002c1ee  mov 0x1,r13
ram:0002c1f0  movhi 0x104,r0,r10
ram:0002c1f4  ld.bu 0x6334[r10],r10
ram:0002c1f8  andi 0x20,r10,r11
ram:0002c1fc  cmp r0,r11
ram:0002c1fe  bne 0x0002c218
ram:0002c200  mov 0x1046334,r16
ram:0002c206  addi 0x1,r16,r17
ram:0002c20a  ld.bu 0x0[r17],r14
ram:0002c20e  andi 0x20,r14,r15
ram:0002c212  cmp r0,r15
ram:0002c214  bne 0x0002c218
ram:0002c216  mov 0x0,r13
ram:0002c218  LAB_ram_0002c218: cmp r0,r13
ram:0002c21a  setfe r10
ram:0002c21e  mov r12,r13
ram:0002c220  movea 0xdf,r0,r18
ram:0002c224  and r18,r13
ram:0002c226  andi 0x1,r10,r12
ram:0002c22a  shl 0x5,r12
ram:0002c22c  or r12,r13
ram:0002c22e  mov r13,r12
ram:0002c230  zxb r12
ram:0002c232  mov 0x10462e2,r10
ram:0002c238  addi 0xd,r10,r11
ram:0002c23c  ld.bu 0x0[r11],r16
ram:0002c240  mov r16,r17
ram:0002c242  shr 0x7,r17
ram:0002c244  mov r17,r15
ram:0002c246  zxb r15
ram:0002c248  andi 0x1,r15,r14
ram:0002c24c  cmp r0,r14
ram:0002c24e  setfe r10
ram:0002c252  mov r12,r13
ram:0002c254  movea 0xfe,r0,r18
ram:0002c258  and r18,r13
ram:0002c25a  andi 0x1,r10,r12
ram:0002c25e  or r12,r13
ram:0002c260  mov r13,r12
ram:0002c262  zxb r12
ram:0002c264  movhi 0x104,r0,r11
ram:0002c268  ld.bu 0x5929[r11],r11
ram:0002c26c  mov r11,r10
ram:0002c26e  shl 0x1b,r10
ram:0002c270  shr 0x1f,r10
ram:0002c272  mov r10,r11
ram:0002c274  st.b r11,0x0[r7]
ram:0002c278  st.b r12,0x0[r6]
ram:0002c27c  mov r6,r11
ram:0002c27e  mov r11,r10
ram:0002c280  jmp [lp]
*/
