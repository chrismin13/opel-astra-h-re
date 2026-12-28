// fmt_pad_body @ ram:000b859c  (338 bytes)

/* Body of the function above */

uint fmt_pad_body(uint *param_1,char *param_2)

{
  char cVar1;
  int unaff_gp;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcStack00000000;
  uint uStack00000004;
  uint *puStack0000000c;
  uint uStack00000010;
  
  uStack00000010 = param_1[2];
  UNRECOVERED_JUMPTABLE_00 = (code *)param_1[3];
  if (param_2 == (char *)0x0) {
    param_2 = (char *)(unaff_gp + -0x4dee);
  }
  pcStack00000000 = param_2;
  puStack0000000c = param_1;
  uVar2 = strlen(param_2);
  if ((*(char *)((int)puStack0000000c + 0x15) != '\0') && (puStack0000000c[1] < uVar2)) {
    uVar2 = puStack0000000c[1];
  }
  pcVar3 = param_2 + uVar2;
  uStack00000004 = *puStack0000000c;
  if ((int)*puStack0000000c < (int)uVar2) {
    uStack00000004 = uVar2;
  }
  if ((char)puStack0000000c[4] == '\0') {
    uVar4 = 0x20;
  }
  else {
    cVar1 = *param_2;
    if (((cVar1 == '-') || (cVar1 == '+')) || (cVar1 == ' ')) {
      param_2 = param_2 + 1;
    }
    if ((*param_2 == '0') && ((byte)(param_2[1] | 0x20U) == 0x78)) {
      param_2 = param_2 + 2;
    }
    uVar4 = 0x30;
  }
  if (pcStack00000000 < param_2) {
    cVar1 = *pcStack00000000;
    pcStack00000000 = pcStack00000000 + 1;
                    /* WARNING: Could not recover jumptable at 0x000b8666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)cVar1,uStack00000010);
    return uVar2;
  }
  if ((*(char *)((int)puStack0000000c + 0x11) == '\0') && (0 < (int)(uStack00000004 - uVar2))) {
                    /* WARNING: Could not recover jumptable at 0x000b868e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(uVar4,uStack00000010);
    return uVar2;
  }
  if (param_2 < pcVar3) {
                    /* WARNING: Could not recover jumptable at 0x000b86ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)*param_2,uStack00000010);
    return uVar2;
  }
  if (0 < (int)(uStack00000004 - uVar2)) {
                    /* WARNING: Could not recover jumptable at 0x000b86c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0x20,uStack00000010);
    return uVar2;
  }
  return uStack00000004;
}


/* ---- disassembly ----
ram:000b859c  st.w r6,0xc[sp]
ram:000b85a0  ld.w 0x8[r6],r14
ram:000b85a4  mov r7,r27
ram:000b85a6  cmp r0,r27
ram:000b85a8  st.w r14,0x10[sp]
ram:000b85ac  ld.w 0xc[r6],r25
ram:000b85b0  st.w r27,0x0[sp]
ram:000b85b4  bne 0x000b85c2
ram:000b85b6  movhi 0x0,gp,r27
ram:000b85ba  movea -0x4dee,r27,r27
ram:000b85be  st.w r27,0x0[sp]
ram:000b85c2  LAB_ram_000b85c2: mov r27,r6
ram:000b85c4  jarl 0x000b8f12,lp
ram:000b85c8  ld.w 0xc[sp],r13
ram:000b85cc  ld.b 0x15[r13],r12
ram:000b85d0  ld.w 0x4[r13],r6
ram:000b85d4  cmp r0,r12
ram:000b85d6  be 0x000b85de
ram:000b85d8  cmp r10,r6
ram:000b85da  bnc 0x000b85de
ram:000b85dc  mov r6,r10
ram:000b85de  LAB_ram_000b85de: mov r10,r14
ram:000b85e0  add r27,r14
ram:000b85e2  st.w r14,0x8[sp]
ram:000b85e6  ld.w 0xc[sp],r14
ram:000b85ea  ld.w 0x0[r14],r14
ram:000b85ee  cmp r10,r14
ram:000b85f0  st.w r14,0x4[sp]
ram:000b85f4  bge 0x000b85fa
ram:000b85f6  st.w r10,0x4[sp]
ram:000b85fa  LAB_ram_000b85fa: ld.w 0xc[sp],r9
ram:000b85fe  ld.w 0x4[sp],r26
ram:000b8602  ld.b 0x10[r9],r9
ram:000b8606  sub r10,r26
ram:000b8608  cmp r0,r9
ram:000b860a  be 0x000b8644
ram:000b860c  ld.b 0x0[r27],r6
ram:000b8610  addi -0x2d,r6,r0
ram:000b8614  be 0x000b8622
ram:000b8616  addi -0x2b,r6,r0
ram:000b861a  be 0x000b8622
ram:000b861c  addi -0x20,r6,r0
ram:000b8620  bne 0x000b8624
ram:000b8622  LAB_ram_000b8622: add 0x1,r27
ram:000b8624  LAB_ram_000b8624: ld.b 0x0[r27],r12
ram:000b8628  addi -0x30,r12,r0
ram:000b862c  bne 0x000b863e
ram:000b862e  ld.b 0x1[r27],r11
ram:000b8632  ori 0x20,r11,r10
ram:000b8636  addi -0x78,r10,r0
ram:000b863a  bne 0x000b863e
ram:000b863c  add 0x2,r27
ram:000b863e  LAB_ram_000b863e: movea 0x30,r0,r14
ram:000b8642  br 0x000b8648
ram:000b8644  LAB_ram_000b8644: movea 0x20,r0,r14
ram:000b8648  LAB_ram_000b8648: st.w r14,0x14[sp]
ram:000b864c  br 0x000b8668
ram:000b864e  LAB_ram_000b864e: ld.b 0x0[r14],r9
ram:000b8652  add 0x1,r14
ram:000b8654  st.w r14,0x0[sp]
ram:000b8658  ld.w 0x10[sp],r7
ram:000b865c  mov r9,r6
ram:000b865e  movhi 0x0,r29,lp
ram:000b8662  movea 0xcc,lp,lp
ram:000b8666  jmp [r25]
ram:000b8668  LAB_ram_000b8668: ld.w 0x0[sp],r14
ram:000b866c  cmp r27,r14
ram:000b866e  bc 0x000b864e
ram:000b8670  ld.w 0xc[sp],r8
ram:000b8674  ld.b 0x11[r8],r8
ram:000b8678  cmp r0,r8
ram:000b867a  be 0x000b8692
ram:000b867c  br 0x000b86ae
ram:000b867e  LAB_ram_000b867e: ld.w 0x14[sp],r6
ram:000b8682  ld.w 0x10[sp],r7
ram:000b8686  movhi 0x0,r29,lp
ram:000b868a  movea 0xf4,lp,lp
ram:000b868e  jmp [r25]
ram:000b8692  LAB_ram_000b8692: cmp r0,r26
ram:000b8694  bgt 0x000b867e
ram:000b8696  br 0x000b86ae
ram:000b8698  LAB_ram_000b8698: ld.b 0x0[r27],r12
ram:000b869c  add 0x1,r27
ram:000b869e  ld.w 0x10[sp],r7
ram:000b86a2  movhi 0x0,r29,lp
ram:000b86a6  mov r12,r6
ram:000b86a8  movea 0x112,lp,lp
ram:000b86ac  jmp [r25]
ram:000b86ae  LAB_ram_000b86ae: ld.w 0x8[sp],r13
ram:000b86b2  cmp r13,r27
ram:000b86b4  bc 0x000b8698
ram:000b86b6  br 0x000b86cc
ram:000b86b8  LAB_ram_000b86b8: ld.w 0x10[sp],r7
ram:000b86bc  movea 0x20,r0,r6
ram:000b86c0  movhi 0x0,r29,lp
ram:000b86c4  movea 0x12e,lp,lp
ram:000b86c8  jmp [r25]
ram:000b86cc  LAB_ram_000b86cc: cmp r0,r26
ram:000b86ce  bgt 0x000b86b8
ram:000b86d0  ld.w 0x24[sp],r25
ram:000b86d4  ld.w 0x20[sp],r26
ram:000b86d8  ld.w 0x1c[sp],r27
ram:000b86dc  ld.w 0x18[sp],r29
ram:000b86e0  ld.w 0x2c[sp],lp
ram:000b86e4  ld.w 0x28[sp],r28
ram:000b86e8  ld.w 0x4[sp],r10
ram:000b86ec  addi 0x30,sp,sp
ram:000b86f0  jmp [lp]
*/
