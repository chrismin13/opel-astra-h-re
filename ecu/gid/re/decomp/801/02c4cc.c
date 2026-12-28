// FUN_ram_0002c4cc @ ram:0002c4cc  (198 bytes)

byte * FUN_ram_0002c4cc(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 0x40;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c4cc  mov 0x0,r12
ram:0002c4ce  mov 0x104633b,r16
ram:0002c4d4  addi 0xd,r16,r17
ram:0002c4d8  ld.bu 0x0[r17],r14
ram:0002c4dc  andi 0x40,r14,r15
ram:0002c4e0  cmp r0,r15
ram:0002c4e2  be 0x0002c4e8
ram:0002c4e4  mov 0x1,r10
ram:0002c4e6  br 0x0002c4ea
ram:0002c4e8  LAB_ram_0002c4e8: mov 0x0,r10
ram:0002c4ea  LAB_ram_0002c4ea: mov r12,r13
ram:0002c4ec  movea 0xfd,r0,r18
ram:0002c4f0  and r18,r13
ram:0002c4f2  andi 0x1,r10,r12
ram:0002c4f6  shl 0x1,r12
ram:0002c4f8  or r12,r13
ram:0002c4fa  mov r13,r12
ram:0002c4fc  zxb r12
ram:0002c4fe  mov 0x1,r13
ram:0002c500  movhi 0x104,r0,r10
ram:0002c504  ld.bu 0x6334[r10],r10
ram:0002c508  andi 0x20,r10,r11
ram:0002c50c  cmp r0,r11
ram:0002c50e  bne 0x0002c528
ram:0002c510  mov 0x1046334,r16
ram:0002c516  addi 0x1,r16,r17
ram:0002c51a  ld.bu 0x0[r17],r14
ram:0002c51e  andi 0x20,r14,r15
ram:0002c522  cmp r0,r15
ram:0002c524  bne 0x0002c528
ram:0002c526  mov 0x0,r13
ram:0002c528  LAB_ram_0002c528: cmp r0,r13
ram:0002c52a  setfe r10
ram:0002c52e  mov r12,r13
ram:0002c530  movea 0xdf,r0,r18
ram:0002c534  and r18,r13
ram:0002c536  andi 0x1,r10,r12
ram:0002c53a  shl 0x5,r12
ram:0002c53c  or r12,r13
ram:0002c53e  mov r13,r12
ram:0002c540  zxb r12
ram:0002c542  mov 0x10462e2,r10
ram:0002c548  addi 0xd,r10,r11
ram:0002c54c  ld.bu 0x0[r11],r16
ram:0002c550  mov r16,r17
ram:0002c552  shr 0x6,r17
ram:0002c554  mov r17,r15
ram:0002c556  zxb r15
ram:0002c558  andi 0x1,r15,r14
ram:0002c55c  cmp r0,r14
ram:0002c55e  setfe r10
ram:0002c562  mov r12,r13
ram:0002c564  movea 0xfe,r0,r18
ram:0002c568  and r18,r13
ram:0002c56a  andi 0x1,r10,r12
ram:0002c56e  or r12,r13
ram:0002c570  mov r13,r12
ram:0002c572  zxb r12
ram:0002c574  movhi 0x104,r0,r11
ram:0002c578  ld.bu 0x5929[r11],r11
ram:0002c57c  mov r11,r10
ram:0002c57e  shl 0x1c,r10
ram:0002c580  shr 0x1f,r10
ram:0002c582  mov r10,r11
ram:0002c584  st.b r11,0x0[r7]
ram:0002c588  st.b r12,0x0[r6]
ram:0002c58c  mov r6,r11
ram:0002c58e  mov r11,r10
ram:0002c590  jmp [lp]
*/
