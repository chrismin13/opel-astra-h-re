// fmt_pad_body @ ram:000b76ec  (338 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000b77b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)cVar1,uStack00000010);
    return uVar2;
  }
  if ((*(char *)((int)puStack0000000c + 0x11) == '\0') && (0 < (int)(uStack00000004 - uVar2))) {
                    /* WARNING: Could not recover jumptable at 0x000b77de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(uVar4,uStack00000010);
    return uVar2;
  }
  if (param_2 < pcVar3) {
                    /* WARNING: Could not recover jumptable at 0x000b77fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)*param_2,uStack00000010);
    return uVar2;
  }
  if (0 < (int)(uStack00000004 - uVar2)) {
                    /* WARNING: Could not recover jumptable at 0x000b7818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0x20,uStack00000010);
    return uVar2;
  }
  return uStack00000004;
}


/* ---- disassembly ----
ram:000b76ec  st.w r6,0xc[sp]
ram:000b76f0  ld.w 0x8[r6],r14
ram:000b76f4  mov r7,r27
ram:000b76f6  cmp r0,r27
ram:000b76f8  st.w r14,0x10[sp]
ram:000b76fc  ld.w 0xc[r6],r25
ram:000b7700  st.w r27,0x0[sp]
ram:000b7704  bne 0x000b7712
ram:000b7706  movhi 0x0,gp,r27
ram:000b770a  movea -0x4dee,r27,r27
ram:000b770e  st.w r27,0x0[sp]
ram:000b7712  LAB_ram_000b7712: mov r27,r6
ram:000b7714  jarl 0x000b8062,lp
ram:000b7718  ld.w 0xc[sp],r13
ram:000b771c  ld.b 0x15[r13],r12
ram:000b7720  ld.w 0x4[r13],r6
ram:000b7724  cmp r0,r12
ram:000b7726  be 0x000b772e
ram:000b7728  cmp r10,r6
ram:000b772a  bnc 0x000b772e
ram:000b772c  mov r6,r10
ram:000b772e  LAB_ram_000b772e: mov r10,r14
ram:000b7730  add r27,r14
ram:000b7732  st.w r14,0x8[sp]
ram:000b7736  ld.w 0xc[sp],r14
ram:000b773a  ld.w 0x0[r14],r14
ram:000b773e  cmp r10,r14
ram:000b7740  st.w r14,0x4[sp]
ram:000b7744  bge 0x000b774a
ram:000b7746  st.w r10,0x4[sp]
ram:000b774a  LAB_ram_000b774a: ld.w 0xc[sp],r9
ram:000b774e  ld.w 0x4[sp],r26
ram:000b7752  ld.b 0x10[r9],r9
ram:000b7756  sub r10,r26
ram:000b7758  cmp r0,r9
ram:000b775a  be 0x000b7794
ram:000b775c  ld.b 0x0[r27],r6
ram:000b7760  addi -0x2d,r6,r0
ram:000b7764  be 0x000b7772
ram:000b7766  addi -0x2b,r6,r0
ram:000b776a  be 0x000b7772
ram:000b776c  addi -0x20,r6,r0
ram:000b7770  bne 0x000b7774
ram:000b7772  LAB_ram_000b7772: add 0x1,r27
ram:000b7774  LAB_ram_000b7774: ld.b 0x0[r27],r12
ram:000b7778  addi -0x30,r12,r0
ram:000b777c  bne 0x000b778e
ram:000b777e  ld.b 0x1[r27],r11
ram:000b7782  ori 0x20,r11,r10
ram:000b7786  addi -0x78,r10,r0
ram:000b778a  bne 0x000b778e
ram:000b778c  add 0x2,r27
ram:000b778e  LAB_ram_000b778e: movea 0x30,r0,r14
ram:000b7792  br 0x000b7798
ram:000b7794  LAB_ram_000b7794: movea 0x20,r0,r14
ram:000b7798  LAB_ram_000b7798: st.w r14,0x14[sp]
ram:000b779c  br 0x000b77b8
ram:000b779e  LAB_ram_000b779e: ld.b 0x0[r14],r9
ram:000b77a2  add 0x1,r14
ram:000b77a4  st.w r14,0x0[sp]
ram:000b77a8  ld.w 0x10[sp],r7
ram:000b77ac  mov r9,r6
ram:000b77ae  movhi 0x0,r29,lp
ram:000b77b2  movea 0xcc,lp,lp
ram:000b77b6  jmp [r25]
ram:000b77b8  LAB_ram_000b77b8: ld.w 0x0[sp],r14
ram:000b77bc  cmp r27,r14
ram:000b77be  bc 0x000b779e
ram:000b77c0  ld.w 0xc[sp],r8
ram:000b77c4  ld.b 0x11[r8],r8
ram:000b77c8  cmp r0,r8
ram:000b77ca  be 0x000b77e2
ram:000b77cc  br 0x000b77fe
ram:000b77ce  LAB_ram_000b77ce: ld.w 0x14[sp],r6
ram:000b77d2  ld.w 0x10[sp],r7
ram:000b77d6  movhi 0x0,r29,lp
ram:000b77da  movea 0xf4,lp,lp
ram:000b77de  jmp [r25]
ram:000b77e2  LAB_ram_000b77e2: cmp r0,r26
ram:000b77e4  bgt 0x000b77ce
ram:000b77e6  br 0x000b77fe
ram:000b77e8  LAB_ram_000b77e8: ld.b 0x0[r27],r12
ram:000b77ec  add 0x1,r27
ram:000b77ee  ld.w 0x10[sp],r7
ram:000b77f2  movhi 0x0,r29,lp
ram:000b77f6  mov r12,r6
ram:000b77f8  movea 0x112,lp,lp
ram:000b77fc  jmp [r25]
ram:000b77fe  LAB_ram_000b77fe: ld.w 0x8[sp],r13
ram:000b7802  cmp r13,r27
ram:000b7804  bc 0x000b77e8
ram:000b7806  br 0x000b781c
ram:000b7808  LAB_ram_000b7808: ld.w 0x10[sp],r7
ram:000b780c  movea 0x20,r0,r6
ram:000b7810  movhi 0x0,r29,lp
ram:000b7814  movea 0x12e,lp,lp
ram:000b7818  jmp [r25]
ram:000b781c  LAB_ram_000b781c: cmp r0,r26
ram:000b781e  bgt 0x000b7808
ram:000b7820  ld.w 0x24[sp],r25
ram:000b7824  ld.w 0x20[sp],r26
ram:000b7828  ld.w 0x1c[sp],r27
ram:000b782c  ld.w 0x18[sp],r29
ram:000b7830  ld.w 0x2c[sp],lp
ram:000b7834  ld.w 0x28[sp],r28
ram:000b7838  ld.w 0x4[sp],r10
ram:000b783c  addi 0x30,sp,sp
ram:000b7840  jmp [lp]
*/
