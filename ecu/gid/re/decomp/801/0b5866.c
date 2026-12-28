// FUN_ram_000b5866 @ ram:000b5866  (164 bytes)

void FUN_ram_000b5866(int param_1)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uStack00000004;
  int iStack00000008;
  
  puVar2 = (undefined4 *)(unaff_gp + 0x3a2bc);
  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == 0) || (((int *)puVar3[1] != (int *)0x0 && (param_1 == *(int *)puVar3[1]))))
    break;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *puVar2 = *puVar3;
  }
  else {
    *puVar1 = *puVar3;
  }
  uStack00000004 = *puVar2;
  iStack00000008 = param_1;
  if (puVar3[2] != 0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000b58cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(puVar3[2],2);
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000b58e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


/* ---- disassembly ----
ram:000b5866  st.w r6,0x8[sp]
ram:000b586a  movhi 0x4,gp,r26
ram:000b586e  movea -0x5d44,r26,r26
ram:000b5872  LAB_ram_000b5872: ld.w 0x0[r26],r27
ram:000b5876  mov 0x0,r25
ram:000b5878  br 0x000b58f8
ram:000b587a  LAB_ram_000b587a: ld.w 0x8[sp],r14
ram:000b587e  cmp r0,r14
ram:000b5880  be 0x000b5896
ram:000b5882  ld.w 0x4[r27],r6
ram:000b5886  cmp r0,r6
ram:000b5888  be 0x000b58f2
ram:000b588a  ld.w 0x8[sp],r14
ram:000b588e  ld.w 0x0[r6],r12
ram:000b5892  cmp r12,r14
ram:000b5894  bne 0x000b58f2
ram:000b5896  LAB_ram_000b5896: ld.w 0x0[r27],r6
ram:000b589a  cmp r0,r25
ram:000b589c  bne 0x000b58a4
ram:000b589e  st.w r6,0x0[r26]
ram:000b58a2  br 0x000b58a8
ram:000b58a4  LAB_ram_000b58a4: st.w r6,0x0[r25]
ram:000b58a8  LAB_ram_000b58a8: ld.w 0x0[r26],r14
ram:000b58ac  ld.w 0x8[r27],r6
ram:000b58b0  st.w r14,0x4[sp]
ram:000b58b4  cmp r0,r6
ram:000b58b6  be 0x000b58d0
ram:000b58b8  ld.w 0xc[r27],r14
ram:000b58bc  mov 0x2,r7
ram:000b58be  movhi 0x0,r29,lp
ram:000b58c2  movea 0x68,lp,lp
ram:000b58c6  st.w r14,0x0[sp]
ram:000b58ca  mov r14,r13
ram:000b58cc  jmp [r13]
ram:000b58d0  LAB_ram_000b58d0: ld.w 0xc[r27],r14
ram:000b58d4  movhi 0x0,r29,lp
ram:000b58d8  movea 0x7e,lp,lp
ram:000b58dc  st.w r14,0x0[sp]
ram:000b58e0  mov r14,r13
ram:000b58e2  jmp [r13]
ram:000b58f2  LAB_ram_000b58f2: mov r27,r25
ram:000b58f4  LAB_ram_000b58f4: ld.w 0x0[r27],r27
ram:000b58f8  LAB_ram_000b58f8: cmp r0,r27
ram:000b58fa  bne 0x000b587a
ram:000b58fc  ld.w 0x18[sp],r25
ram:000b5900  ld.w 0x14[sp],r26
ram:000b5904  ld.w 0x10[sp],r27
ram:000b5908  ld.w 0xc[sp],r29
ram:000b590c  ld.w 0x20[sp],lp
ram:000b5910  ld.w 0x1c[sp],r28
ram:000b5914  addi 0x24,sp,sp
ram:000b5918  jmp [lp]
*/
