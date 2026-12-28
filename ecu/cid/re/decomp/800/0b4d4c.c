// FUN_ram_000b4d4c @ ram:000b4d4c  (150 bytes)

int FUN_ram_000b4d4c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = param_2[1];
  uVar3 = 0xffffff;
  iVar5 = *param_2;
  iVar6 = 0;
  do {
    if (param_1 == *(int *)(iVar6 * 4 + iVar1)) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar5);
  iVar6 = 0;
  do {
    uVar2 = LCD_ColorDistance(param_1,*(undefined4 *)(iVar6 * 4 + iVar1));
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
      iVar4 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar5);
  return iVar4;
}


/* ---- disassembly ----
ram:000b4d4c  addi -0x1c,sp,sp
ram:000b4d50  st.w lp,0x18[sp]
ram:000b4d54  st.w r24,0x14[sp]
ram:000b4d58  mov r6,r24
ram:000b4d5a  st.w r26,0xc[sp]
ram:000b4d5e  mov 0x0,r26
ram:000b4d60  st.w r25,0x10[sp]
ram:000b4d64  movhi 0x100,r0,r25
ram:000b4d68  st.w r27,0x8[sp]
ram:000b4d6c  st.w r28,0x4[sp]
ram:000b4d70  st.w r29,0x0[sp]
ram:000b4d74  ld.w 0x4[r7],r10
ram:000b4d78  movea -0x1,r25,r25
ram:000b4d7c  ld.w 0x0[r7],r27
ram:000b4d80  mov 0x0,r29
ram:000b4d82  mov r10,r28
ram:000b4d84  LAB_ram_000b4d84: mov r29,r17
ram:000b4d86  shl 0x2,r17
ram:000b4d88  add r28,r17
ram:000b4d8a  ld.w 0x0[r17],r14
ram:000b4d8e  cmp r14,r24
ram:000b4d90  bne 0x000b4d96
ram:000b4d92  mov r29,r10
ram:000b4d94  br 0x000b4dc0
ram:000b4d96  LAB_ram_000b4d96: add 0x1,r29
ram:000b4d98  cmp r27,r29
ram:000b4d9a  blt 0x000b4d84
ram:000b4d9c  mov 0x0,r29
ram:000b4d9e  mov r10,r28
ram:000b4da0  LAB_ram_000b4da0: mov r29,r13
ram:000b4da2  shl 0x2,r13
ram:000b4da4  add r28,r13
ram:000b4da6  ld.w 0x0[r13],r7
ram:000b4daa  mov r24,r6
ram:000b4dac  jarl 0x000b4f58,lp
ram:000b4db0  cmp r25,r10
ram:000b4db2  bnc 0x000b4db8
ram:000b4db4  mov r10,r25
ram:000b4db6  mov r29,r26
ram:000b4db8  LAB_ram_000b4db8: add 0x1,r29
ram:000b4dba  cmp r27,r29
ram:000b4dbc  blt 0x000b4da0
ram:000b4dbe  mov r26,r10
ram:000b4dc0  LAB_ram_000b4dc0: ld.w 0x14[sp],r24
ram:000b4dc4  ld.w 0x10[sp],r25
ram:000b4dc8  ld.w 0xc[sp],r26
ram:000b4dcc  ld.w 0x8[sp],r27
ram:000b4dd0  ld.w 0x4[sp],r28
ram:000b4dd4  ld.w 0x0[sp],r29
ram:000b4dd8  ld.w 0x18[sp],lp
ram:000b4ddc  addi 0x1c,sp,sp
ram:000b4de0  jmp [lp]
*/
