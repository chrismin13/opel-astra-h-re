// FUN_ram_0004e47c @ ram:0004e47c  (230 bytes)

void FUN_ram_0004e47c(int param_1,char param_2)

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
    iVar1 = FUN_ram_0004cd80(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
    if ((iVar1 == 0) || (param_2 == '\0')) {
      iVar1 = FUN_ram_0004cd80(*(undefined4 *)(iVar5 * 4 + param_1 + 0xfc));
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
      if ((int)uVar2 < 0) goto LAB_ram_0004e53c;
      iVar5 = FUN_ram_0004cd80(*(undefined4 *)(uVar2 * 4 + param_1 + 0xfc));
    } while (iVar5 == 0);
    *(short *)(param_1 + 0x17e) = sVar4;
  }
  else {
LAB_ram_0004e53c:
    *(short *)(param_1 + 0x17e) = (short)iVar3;
  }
  return;
}


/* ---- disassembly ----
ram:0004e47c  addi -0x1c,sp,sp
ram:0004e480  st.w lp,0x18[sp]
ram:0004e484  st.w r24,0x14[sp]
ram:0004e488  st.w r25,0x10[sp]
ram:0004e48c  st.w r26,0xc[sp]
ram:0004e490  st.w r27,0x8[sp]
ram:0004e494  st.w r28,0x4[sp]
ram:0004e498  st.w r29,0x0[sp]
ram:0004e49c  mov r6,r29
ram:0004e49e  ld.h 0x17e[r29],r16
ram:0004e4a2  ld.bu 0x17d[r29],r10
ram:0004e4a6  mov r7,r27
ram:0004e4a8  zxb r27
ram:0004e4aa  cmp r10,r16
ram:0004e4ac  bge 0x0004e4b2
ram:0004e4ae  cmp r0,r16
ram:0004e4b0  bge 0x0004e4ba
ram:0004e4b2  LAB_ram_0004e4b2: addi -0x1,r10,r15
ram:0004e4b6  st.h r15,0x17e[r29]
ram:0004e4ba  LAB_ram_0004e4ba: ld.h 0x17e[r29],r28
ram:0004e4be  mov 0x0,r24
ram:0004e4c0  mov -0x1,r25
ram:0004e4c2  cmp r0,r28
ram:0004e4c4  bge 0x0004e502
ram:0004e4c6  mov 0x0,r28
ram:0004e4c8  br 0x0004e502
ram:0004e4ca  LAB_ram_0004e4ca: mov r28,r26
ram:0004e4cc  shl 0x2,r26
ram:0004e4ce  mov r26,r12
ram:0004e4d0  add r29,r12
ram:0004e4d2  ld.w 0xfc[r12],r6
ram:0004e4d6  jarl 0x0004cd80,lp
ram:0004e4da  cmp r0,r10
ram:0004e4dc  be 0x0004e4ea
ram:0004e4de  cmp r0,r27
ram:0004e4e0  be 0x0004e4ea
ram:0004e4e2  add -0x1,r27
ram:0004e4e4  zxb r27
ram:0004e4e6  mov r28,r25
ram:0004e4e8  br 0x0004e4fe
ram:0004e4ea  LAB_ram_0004e4ea: add r29,r26
ram:0004e4ec  ld.w 0xfc[r26],r6
ram:0004e4f0  jarl 0x0004cd80,lp
ram:0004e4f4  cmp r0,r10
ram:0004e4f6  be 0x0004e4fe
ram:0004e4f8  st.h r28,0x17e[r29]
ram:0004e4fc  br 0x0004e540
ram:0004e4fe  LAB_ram_0004e4fe: add 0x1,r28
ram:0004e500  sxh r28
ram:0004e502  LAB_ram_0004e502: ld.bu 0x17d[r29],r10
ram:0004e506  cmp r10,r28
ram:0004e508  blt 0x0004e4ca
ram:0004e50a  cmp r0,r24
ram:0004e50c  bne 0x0004e540
ram:0004e50e  cmp r0,r25
ram:0004e510  bge 0x0004e53c
ram:0004e512  addi -0x1,r10,r28
ram:0004e516  br 0x0004e532
ram:0004e518  LAB_ram_0004e518: mov r28,r12
ram:0004e51a  shl 0x2,r12
ram:0004e51c  add r29,r12
ram:0004e51e  ld.w 0xfc[r12],r6
ram:0004e522  jarl 0x0004cd80,lp
ram:0004e526  cmp r0,r10
ram:0004e528  be 0x0004e530
ram:0004e52a  st.h r28,0x17e[r29]
ram:0004e52e  br 0x0004e540
ram:0004e530  LAB_ram_0004e530: add -0x1,r28
ram:0004e532  LAB_ram_0004e532: sxh r28
ram:0004e534  cmp r0,r28
ram:0004e536  bge 0x0004e518
ram:0004e538  cmp r0,r24
ram:0004e53a  bne 0x0004e540
ram:0004e53c  LAB_ram_0004e53c: st.h r25,0x17e[r29]
ram:0004e540  LAB_ram_0004e540: ld.w 0x14[sp],r24
ram:0004e544  ld.w 0x10[sp],r25
ram:0004e548  ld.w 0xc[sp],r26
ram:0004e54c  ld.w 0x8[sp],r27
ram:0004e550  ld.w 0x4[sp],r28
ram:0004e554  ld.w 0x0[sp],r29
ram:0004e558  ld.w 0x18[sp],lp
ram:0004e55c  addi 0x1c,sp,sp
ram:0004e560  jmp [lp]
*/
