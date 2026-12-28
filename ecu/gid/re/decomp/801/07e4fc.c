// FUN_ram_0007e4fc @ ram:0007e4fc  (216 bytes)

void FUN_ram_0007e4fc(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d6804;
  FUN_ram_000b61e4(auStack_10,1);
  puStack_c = &DAT_ram_000d62a8;
  iVar1 = FUN_ram_0007c00e(auStack_10);
  if (iVar1 < 0) {
    iVar1 = (int)(short)((short)iVar1 + -2);
    *param_2 = (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10 +
               ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * -5;
  }
  else {
    iVar1 = (int)(short)((short)iVar1 + 2);
    *param_2 = ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * 5 +
               (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007e4fc  add -0x10,sp
ram:0007e4fe  st.w lp,0xc[sp]
ram:0007e502  st.w r29,0x8[sp]
ram:0007e506  mov r7,r29
ram:0007e508  mov 0xd6804,r17
ram:0007e50e  st.w r17,0x4[sp]
ram:0007e512  movea 0x0,sp,r6
ram:0007e516  mov 0x1,r7
ram:0007e518  jarl 0x000b61e4,lp
ram:0007e51c  mov 0xd62a8,r16
ram:0007e522  st.w r16,0x4[sp]
ram:0007e526  movea 0x0,sp,r6
ram:0007e52a  jarl 0x0007c00e,lp
ram:0007e52e  mov r10,r15
ram:0007e530  cmp r0,r15
ram:0007e532  blt 0x0007e57e
ram:0007e534  add 0x2,r10
ram:0007e536  sxh r10
ram:0007e538  mov r10,r11
ram:0007e53a  mov r10,r9
ram:0007e53c  mov r11,r14
ram:0007e53e  sar 0x1f,r14
ram:0007e540  mov r14,r13
ram:0007e542  shr 0x1d,r13
ram:0007e544  mov r11,r12
ram:0007e546  add r13,r12
ram:0007e548  mov r12,r11
ram:0007e54a  sar 0x3,r11
ram:0007e54c  mov r11,r17
ram:0007e54e  mul 0xa,r17,r0
ram:0007e552  mov r17,r10
ram:0007e554  mov r9,r16
ram:0007e556  sar 0x1f,r16
ram:0007e558  mov r16,r15
ram:0007e55a  shr 0x1e,r15
ram:0007e55c  mov r9,r14
ram:0007e55e  add r15,r14
ram:0007e560  mov r14,r13
ram:0007e562  sar 0x2,r13
ram:0007e564  andi 0x1,r13,r12
ram:0007e568  mov r12,r17
ram:0007e56a  mul 0x5,r17,r0
ram:0007e56e  mov r17,r11
ram:0007e570  mov r11,r16
ram:0007e572  add r10,r16
ram:0007e574  mov r16,r15
ram:0007e576  sxh r15
ram:0007e578  st.h r15,0x0[r29]
ram:0007e57c  br 0x0007e5c6
ram:0007e57e  LAB_ram_0007e57e: add -0x2,r10
ram:0007e580  sxh r10
ram:0007e582  mov r10,r11
ram:0007e584  mov r10,r9
ram:0007e586  mov r11,r14
ram:0007e588  sar 0x1f,r14
ram:0007e58a  mov r14,r13
ram:0007e58c  shr 0x1d,r13
ram:0007e58e  mov r11,r12
ram:0007e590  add r13,r12
ram:0007e592  mov r12,r11
ram:0007e594  sar 0x3,r11
ram:0007e596  mov r11,r17
ram:0007e598  mul 0xa,r17,r0
ram:0007e59c  mov r17,r10
ram:0007e59e  mov r9,r16
ram:0007e5a0  sar 0x1f,r16
ram:0007e5a2  mov r16,r15
ram:0007e5a4  shr 0x1e,r15
ram:0007e5a6  mov r9,r14
ram:0007e5a8  add r15,r14
ram:0007e5aa  mov r14,r13
ram:0007e5ac  sar 0x2,r13
ram:0007e5ae  andi 0x1,r13,r12
ram:0007e5b2  mov r12,r17
ram:0007e5b4  mul 0x5,r17,r0
ram:0007e5b8  mov r17,r11
ram:0007e5ba  mov r10,r16
ram:0007e5bc  sub r11,r16
ram:0007e5be  mov r16,r15
ram:0007e5c0  sxh r15
ram:0007e5c2  st.h r15,0x0[r29]
ram:0007e5c6  LAB_ram_0007e5c6: ld.w 0xc[sp],lp
ram:0007e5ca  ld.w 0x8[sp],r29
ram:0007e5ce  addi 0x10,sp,sp
ram:0007e5d2  jmp [lp]
*/
