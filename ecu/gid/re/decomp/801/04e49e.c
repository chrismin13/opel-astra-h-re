// FUN_ram_0004e49e @ ram:0004e49e  (230 bytes)

void FUN_ram_0004e49e(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (((short)(ushort)*(byte *)(param_1 + 0x17d) <= *(short *)(param_1 + 0x17e)) ||
     (*(short *)(param_1 + 0x17e) < 0)) {
    *(ushort *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17d) - 1;
  }
  iVar5 = (int)*(short *)(param_1 + 0x17e);
  iVar3 = -1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  for (; uVar2 = (uint)*(byte *)(param_1 + 0x17d), iVar5 < (int)uVar2;
      iVar5 = (int)(short)((short)iVar5 + 1)) {
    iVar1 = FUN_ram_0004cda2(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = FUN_ram_0004cda2(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x17e) = (short)iVar5;
        return;
      }
    }
    else {
      param_2 = param_2 + -1;
      iVar3 = iVar5;
    }
  }
  if (iVar3 < 0) {
    do {
      sVar4 = (short)uVar2 + -1;
      uVar2 = (uint)sVar4;
      if ((int)uVar2 < 0) goto LAB_ram_0004e55e;
      iVar5 = FUN_ram_0004cda2(*(undefined4 *)(uVar2 * 4 + param_1 + 0xfc));
    } while (iVar5 == 0);
    *(short *)(param_1 + 0x17e) = sVar4;
  }
  else {
LAB_ram_0004e55e:
    *(short *)(param_1 + 0x17e) = (short)iVar3;
  }
  return;
}


/* ---- disassembly ----
ram:0004e49e  addi -0x1c,sp,sp
ram:0004e4a2  st.w lp,0x18[sp]
ram:0004e4a6  st.w r24,0x14[sp]
ram:0004e4aa  st.w r25,0x10[sp]
ram:0004e4ae  st.w r26,0xc[sp]
ram:0004e4b2  st.w r27,0x8[sp]
ram:0004e4b6  st.w r28,0x4[sp]
ram:0004e4ba  st.w r29,0x0[sp]
ram:0004e4be  mov r6,r29
ram:0004e4c0  ld.h 0x17e[r29],r16
ram:0004e4c4  ld.bu 0x17d[r29],r10
ram:0004e4c8  mov r7,r27
ram:0004e4ca  zxb r27
ram:0004e4cc  cmp r10,r16
ram:0004e4ce  bge 0x0004e4d4
ram:0004e4d0  cmp r0,r16
ram:0004e4d2  bge 0x0004e4dc
ram:0004e4d4  LAB_ram_0004e4d4: addi -0x1,r10,r15
ram:0004e4d8  st.h r15,0x17e[r29]
ram:0004e4dc  LAB_ram_0004e4dc: ld.h 0x17e[r29],r28
ram:0004e4e0  mov 0x0,r24
ram:0004e4e2  mov -0x1,r25
ram:0004e4e4  cmp r0,r28
ram:0004e4e6  bge 0x0004e524
ram:0004e4e8  mov 0x0,r28
ram:0004e4ea  br 0x0004e524
ram:0004e4ec  LAB_ram_0004e4ec: mov r28,r26
ram:0004e4ee  shl 0x2,r26
ram:0004e4f0  mov r26,r12
ram:0004e4f2  add r29,r12
ram:0004e4f4  ld.w 0xfc[r12],r6
ram:0004e4f8  jarl 0x0004cda2,lp
ram:0004e4fc  cmp r0,r10
ram:0004e4fe  be 0x0004e50c
ram:0004e500  cmp r0,r27
ram:0004e502  be 0x0004e50c
ram:0004e504  add -0x1,r27
ram:0004e506  zxb r27
ram:0004e508  mov r28,r25
ram:0004e50a  br 0x0004e520
ram:0004e50c  LAB_ram_0004e50c: add r29,r26
ram:0004e50e  ld.w 0xfc[r26],r6
ram:0004e512  jarl 0x0004cda2,lp
ram:0004e516  cmp r0,r10
ram:0004e518  be 0x0004e520
ram:0004e51a  st.h r28,0x17e[r29]
ram:0004e51e  br 0x0004e562
ram:0004e520  LAB_ram_0004e520: add 0x1,r28
ram:0004e522  sxh r28
ram:0004e524  LAB_ram_0004e524: ld.bu 0x17d[r29],r10
ram:0004e528  cmp r10,r28
ram:0004e52a  blt 0x0004e4ec
ram:0004e52c  cmp r0,r24
ram:0004e52e  bne 0x0004e562
ram:0004e530  cmp r0,r25
ram:0004e532  bge 0x0004e55e
ram:0004e534  addi -0x1,r10,r28
ram:0004e538  br 0x0004e554
ram:0004e53a  LAB_ram_0004e53a: mov r28,r12
ram:0004e53c  shl 0x2,r12
ram:0004e53e  add r29,r12
ram:0004e540  ld.w 0xfc[r12],r6
ram:0004e544  jarl 0x0004cda2,lp
ram:0004e548  cmp r0,r10
ram:0004e54a  be 0x0004e552
ram:0004e54c  st.h r28,0x17e[r29]
ram:0004e550  br 0x0004e562
ram:0004e552  LAB_ram_0004e552: add -0x1,r28
ram:0004e554  LAB_ram_0004e554: sxh r28
ram:0004e556  cmp r0,r28
ram:0004e558  bge 0x0004e53a
ram:0004e55a  cmp r0,r24
ram:0004e55c  bne 0x0004e562
ram:0004e55e  LAB_ram_0004e55e: st.h r25,0x17e[r29]
ram:0004e562  LAB_ram_0004e562: ld.w 0x14[sp],r24
ram:0004e566  ld.w 0x10[sp],r25
ram:0004e56a  ld.w 0xc[sp],r26
ram:0004e56e  ld.w 0x8[sp],r27
ram:0004e572  ld.w 0x4[sp],r28
ram:0004e576  ld.w 0x0[sp],r29
ram:0004e57a  ld.w 0x18[sp],lp
ram:0004e57e  addi 0x1c,sp,sp
ram:0004e582  jmp [lp]
*/
