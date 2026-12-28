// FUN_ram_000bcc68 @ ram:000bcc68  (338 bytes)

uint FUN_ram_000bcc68(uint *param_1,char *param_2)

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
    param_2 = (char *)(unaff_gp + -0x55da);
  }
  pcStack00000000 = param_2;
  puStack0000000c = param_1;
  uVar2 = FUN_ram_000bd5de(param_2);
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
                    /* WARNING: Could not recover jumptable at 0x000bcd32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)cVar1,uStack00000010);
    return uVar2;
  }
  if ((*(char *)((int)puStack0000000c + 0x11) == '\0') && (0 < (int)(uStack00000004 - uVar2))) {
                    /* WARNING: Could not recover jumptable at 0x000bcd5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(uVar4,uStack00000010);
    return uVar2;
  }
  if (param_2 < pcVar3) {
                    /* WARNING: Could not recover jumptable at 0x000bcd78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)*param_2,uStack00000010);
    return uVar2;
  }
  if (0 < (int)(uStack00000004 - uVar2)) {
                    /* WARNING: Could not recover jumptable at 0x000bcd94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0x20,uStack00000010);
    return uVar2;
  }
  return uStack00000004;
}


/* ---- disassembly ----
ram:000bcc68  st.w r6,0xc[sp]
ram:000bcc6c  ld.w 0x8[r6],r14
ram:000bcc70  mov r7,r27
ram:000bcc72  cmp r0,r27
ram:000bcc74  st.w r14,0x10[sp]
ram:000bcc78  ld.w 0xc[r6],r25
ram:000bcc7c  st.w r27,0x0[sp]
ram:000bcc80  bne 0x000bcc8e
ram:000bcc82  movhi 0x0,gp,r27
ram:000bcc86  movea -0x55da,r27,r27
ram:000bcc8a  st.w r27,0x0[sp]
ram:000bcc8e  LAB_ram_000bcc8e: mov r27,r6
ram:000bcc90  jarl 0x000bd5de,lp
ram:000bcc94  ld.w 0xc[sp],r13
ram:000bcc98  ld.b 0x15[r13],r12
ram:000bcc9c  ld.w 0x4[r13],r6
ram:000bcca0  cmp r0,r12
ram:000bcca2  be 0x000bccaa
ram:000bcca4  cmp r10,r6
ram:000bcca6  bnc 0x000bccaa
ram:000bcca8  mov r6,r10
ram:000bccaa  LAB_ram_000bccaa: mov r10,r14
ram:000bccac  add r27,r14
ram:000bccae  st.w r14,0x8[sp]
ram:000bccb2  ld.w 0xc[sp],r14
ram:000bccb6  ld.w 0x0[r14],r14
ram:000bccba  cmp r10,r14
ram:000bccbc  st.w r14,0x4[sp]
ram:000bccc0  bge 0x000bccc6
ram:000bccc2  st.w r10,0x4[sp]
ram:000bccc6  LAB_ram_000bccc6: ld.w 0xc[sp],r9
ram:000bccca  ld.w 0x4[sp],r26
ram:000bccce  ld.b 0x10[r9],r9
ram:000bccd2  sub r10,r26
ram:000bccd4  cmp r0,r9
ram:000bccd6  be 0x000bcd10
ram:000bccd8  ld.b 0x0[r27],r6
ram:000bccdc  addi -0x2d,r6,r0
ram:000bcce0  be 0x000bccee
ram:000bcce2  addi -0x2b,r6,r0
ram:000bcce6  be 0x000bccee
ram:000bcce8  addi -0x20,r6,r0
ram:000bccec  bne 0x000bccf0
ram:000bccee  LAB_ram_000bccee: add 0x1,r27
ram:000bccf0  LAB_ram_000bccf0: ld.b 0x0[r27],r12
ram:000bccf4  addi -0x30,r12,r0
ram:000bccf8  bne 0x000bcd0a
ram:000bccfa  ld.b 0x1[r27],r11
ram:000bccfe  ori 0x20,r11,r10
ram:000bcd02  addi -0x78,r10,r0
ram:000bcd06  bne 0x000bcd0a
ram:000bcd08  add 0x2,r27
ram:000bcd0a  LAB_ram_000bcd0a: movea 0x30,r0,r14
ram:000bcd0e  br 0x000bcd14
ram:000bcd10  LAB_ram_000bcd10: movea 0x20,r0,r14
ram:000bcd14  LAB_ram_000bcd14: st.w r14,0x14[sp]
ram:000bcd18  br 0x000bcd34
ram:000bcd1a  LAB_ram_000bcd1a: ld.b 0x0[r14],r9
ram:000bcd1e  add 0x1,r14
ram:000bcd20  st.w r14,0x0[sp]
ram:000bcd24  ld.w 0x10[sp],r7
ram:000bcd28  mov r9,r6
ram:000bcd2a  movhi 0x0,r29,lp
ram:000bcd2e  movea 0xcc,lp,lp
ram:000bcd32  jmp [r25]
ram:000bcd34  LAB_ram_000bcd34: ld.w 0x0[sp],r14
ram:000bcd38  cmp r27,r14
ram:000bcd3a  bc 0x000bcd1a
ram:000bcd3c  ld.w 0xc[sp],r8
ram:000bcd40  ld.b 0x11[r8],r8
ram:000bcd44  cmp r0,r8
ram:000bcd46  be 0x000bcd5e
ram:000bcd48  br 0x000bcd7a
ram:000bcd4a  LAB_ram_000bcd4a: ld.w 0x14[sp],r6
ram:000bcd4e  ld.w 0x10[sp],r7
ram:000bcd52  movhi 0x0,r29,lp
ram:000bcd56  movea 0xf4,lp,lp
ram:000bcd5a  jmp [r25]
ram:000bcd5e  LAB_ram_000bcd5e: cmp r0,r26
ram:000bcd60  bgt 0x000bcd4a
ram:000bcd62  br 0x000bcd7a
ram:000bcd64  LAB_ram_000bcd64: ld.b 0x0[r27],r12
ram:000bcd68  add 0x1,r27
ram:000bcd6a  ld.w 0x10[sp],r7
ram:000bcd6e  movhi 0x0,r29,lp
ram:000bcd72  mov r12,r6
ram:000bcd74  movea 0x112,lp,lp
ram:000bcd78  jmp [r25]
ram:000bcd7a  LAB_ram_000bcd7a: ld.w 0x8[sp],r13
ram:000bcd7e  cmp r13,r27
ram:000bcd80  bc 0x000bcd64
ram:000bcd82  br 0x000bcd98
ram:000bcd84  LAB_ram_000bcd84: ld.w 0x10[sp],r7
ram:000bcd88  movea 0x20,r0,r6
ram:000bcd8c  movhi 0x0,r29,lp
ram:000bcd90  movea 0x12e,lp,lp
ram:000bcd94  jmp [r25]
ram:000bcd98  LAB_ram_000bcd98: cmp r0,r26
ram:000bcd9a  bgt 0x000bcd84
ram:000bcd9c  ld.w 0x24[sp],r25
ram:000bcda0  ld.w 0x20[sp],r26
ram:000bcda4  ld.w 0x1c[sp],r27
ram:000bcda8  ld.w 0x18[sp],r29
ram:000bcdac  ld.w 0x2c[sp],lp
ram:000bcdb0  ld.w 0x28[sp],r28
ram:000bcdb4  ld.w 0x4[sp],r10
ram:000bcdb8  addi 0x30,sp,sp
ram:000bcdbc  jmp [lp]
*/
