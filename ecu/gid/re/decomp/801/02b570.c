// FUN_ram_0002b570 @ ram:0002b570  (198 bytes)

byte * FUN_ram_0002b570(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046347 & 0x20;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ee >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b570  mov 0x0,r12
ram:0002b572  mov 0x104633b,r16
ram:0002b578  addi 0xc,r16,r17
ram:0002b57c  ld.bu 0x0[r17],r14
ram:0002b580  andi 0x20,r14,r15
ram:0002b584  cmp r0,r15
ram:0002b586  be 0x0002b58c
ram:0002b588  mov 0x1,r10
ram:0002b58a  br 0x0002b58e
ram:0002b58c  LAB_ram_0002b58c: mov 0x0,r10
ram:0002b58e  LAB_ram_0002b58e: mov r12,r13
ram:0002b590  movea 0xfd,r0,r18
ram:0002b594  and r18,r13
ram:0002b596  andi 0x1,r10,r12
ram:0002b59a  shl 0x1,r12
ram:0002b59c  or r12,r13
ram:0002b59e  mov r13,r12
ram:0002b5a0  zxb r12
ram:0002b5a2  mov 0x1,r13
ram:0002b5a4  movhi 0x104,r0,r10
ram:0002b5a8  ld.bu 0x6334[r10],r10
ram:0002b5ac  andi 0x20,r10,r11
ram:0002b5b0  cmp r0,r11
ram:0002b5b2  bne 0x0002b5cc
ram:0002b5b4  mov 0x1046334,r16
ram:0002b5ba  addi 0x1,r16,r17
ram:0002b5be  ld.bu 0x0[r17],r14
ram:0002b5c2  andi 0x20,r14,r15
ram:0002b5c6  cmp r0,r15
ram:0002b5c8  bne 0x0002b5cc
ram:0002b5ca  mov 0x0,r13
ram:0002b5cc  LAB_ram_0002b5cc: cmp r0,r13
ram:0002b5ce  setfe r10
ram:0002b5d2  mov r12,r13
ram:0002b5d4  movea 0xdf,r0,r18
ram:0002b5d8  and r18,r13
ram:0002b5da  andi 0x1,r10,r12
ram:0002b5de  shl 0x5,r12
ram:0002b5e0  or r12,r13
ram:0002b5e2  mov r13,r12
ram:0002b5e4  zxb r12
ram:0002b5e6  mov 0x10462e2,r10
ram:0002b5ec  addi 0xc,r10,r11
ram:0002b5f0  ld.bu 0x0[r11],r16
ram:0002b5f4  mov r16,r17
ram:0002b5f6  shr 0x5,r17
ram:0002b5f8  mov r17,r15
ram:0002b5fa  zxb r15
ram:0002b5fc  andi 0x1,r15,r14
ram:0002b600  cmp r0,r14
ram:0002b602  setfe r10
ram:0002b606  mov r12,r13
ram:0002b608  movea 0xfe,r0,r18
ram:0002b60c  and r18,r13
ram:0002b60e  andi 0x1,r10,r12
ram:0002b612  or r12,r13
ram:0002b614  mov r13,r12
ram:0002b616  zxb r12
ram:0002b618  movhi 0x104,r0,r11
ram:0002b61c  ld.bu 0x5928[r11],r11
ram:0002b620  mov r11,r10
ram:0002b622  shl 0x1d,r10
ram:0002b624  shr 0x1f,r10
ram:0002b626  mov r10,r11
ram:0002b628  st.b r11,0x0[r7]
ram:0002b62c  st.b r12,0x0[r6]
ram:0002b630  mov r6,r11
ram:0002b632  mov r11,r10
ram:0002b634  jmp [lp]
*/
