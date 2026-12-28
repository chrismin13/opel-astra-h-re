// FUN_ram_000bdb28 @ ram:000bdb28  (338 bytes)

uint FUN_ram_000bdb28(uint *param_1,char *param_2)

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
    param_2 = (char *)(unaff_gp + -0x55d6);
  }
  pcStack00000000 = param_2;
  puStack0000000c = param_1;
  uVar2 = FUN_ram_000be49e(param_2);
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
                    /* WARNING: Could not recover jumptable at 0x000bdbf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)cVar1,uStack00000010);
    return uVar2;
  }
  if ((*(char *)((int)puStack0000000c + 0x11) == '\0') && (0 < (int)(uStack00000004 - uVar2))) {
                    /* WARNING: Could not recover jumptable at 0x000bdc1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(uVar4,uStack00000010);
    return uVar2;
  }
  if (param_2 < pcVar3) {
                    /* WARNING: Could not recover jumptable at 0x000bdc38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)((int)*param_2,uStack00000010);
    return uVar2;
  }
  if (0 < (int)(uStack00000004 - uVar2)) {
                    /* WARNING: Could not recover jumptable at 0x000bdc54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0x20,uStack00000010);
    return uVar2;
  }
  return uStack00000004;
}


/* ---- disassembly ----
ram:000bdb28  st.w r6,0xc[sp]
ram:000bdb2c  ld.w 0x8[r6],r14
ram:000bdb30  mov r7,r27
ram:000bdb32  cmp r0,r27
ram:000bdb34  st.w r14,0x10[sp]
ram:000bdb38  ld.w 0xc[r6],r25
ram:000bdb3c  st.w r27,0x0[sp]
ram:000bdb40  bne 0x000bdb4e
ram:000bdb42  movhi 0x0,gp,r27
ram:000bdb46  movea -0x55d6,r27,r27
ram:000bdb4a  st.w r27,0x0[sp]
ram:000bdb4e  LAB_ram_000bdb4e: mov r27,r6
ram:000bdb50  jarl 0x000be49e,lp
ram:000bdb54  ld.w 0xc[sp],r13
ram:000bdb58  ld.b 0x15[r13],r12
ram:000bdb5c  ld.w 0x4[r13],r6
ram:000bdb60  cmp r0,r12
ram:000bdb62  be 0x000bdb6a
ram:000bdb64  cmp r10,r6
ram:000bdb66  bnc 0x000bdb6a
ram:000bdb68  mov r6,r10
ram:000bdb6a  LAB_ram_000bdb6a: mov r10,r14
ram:000bdb6c  add r27,r14
ram:000bdb6e  st.w r14,0x8[sp]
ram:000bdb72  ld.w 0xc[sp],r14
ram:000bdb76  ld.w 0x0[r14],r14
ram:000bdb7a  cmp r10,r14
ram:000bdb7c  st.w r14,0x4[sp]
ram:000bdb80  bge 0x000bdb86
ram:000bdb82  st.w r10,0x4[sp]
ram:000bdb86  LAB_ram_000bdb86: ld.w 0xc[sp],r9
ram:000bdb8a  ld.w 0x4[sp],r26
ram:000bdb8e  ld.b 0x10[r9],r9
ram:000bdb92  sub r10,r26
ram:000bdb94  cmp r0,r9
ram:000bdb96  be 0x000bdbd0
ram:000bdb98  ld.b 0x0[r27],r6
ram:000bdb9c  addi -0x2d,r6,r0
ram:000bdba0  be 0x000bdbae
ram:000bdba2  addi -0x2b,r6,r0
ram:000bdba6  be 0x000bdbae
ram:000bdba8  addi -0x20,r6,r0
ram:000bdbac  bne 0x000bdbb0
ram:000bdbae  LAB_ram_000bdbae: add 0x1,r27
ram:000bdbb0  LAB_ram_000bdbb0: ld.b 0x0[r27],r12
ram:000bdbb4  addi -0x30,r12,r0
ram:000bdbb8  bne 0x000bdbca
ram:000bdbba  ld.b 0x1[r27],r11
ram:000bdbbe  ori 0x20,r11,r10
ram:000bdbc2  addi -0x78,r10,r0
ram:000bdbc6  bne 0x000bdbca
ram:000bdbc8  add 0x2,r27
ram:000bdbca  LAB_ram_000bdbca: movea 0x30,r0,r14
ram:000bdbce  br 0x000bdbd4
ram:000bdbd0  LAB_ram_000bdbd0: movea 0x20,r0,r14
ram:000bdbd4  LAB_ram_000bdbd4: st.w r14,0x14[sp]
ram:000bdbd8  br 0x000bdbf4
ram:000bdbda  LAB_ram_000bdbda: ld.b 0x0[r14],r9
ram:000bdbde  add 0x1,r14
ram:000bdbe0  st.w r14,0x0[sp]
ram:000bdbe4  ld.w 0x10[sp],r7
ram:000bdbe8  mov r9,r6
ram:000bdbea  movhi 0x0,r29,lp
ram:000bdbee  movea 0xcc,lp,lp
ram:000bdbf2  jmp [r25]
ram:000bdbf4  LAB_ram_000bdbf4: ld.w 0x0[sp],r14
ram:000bdbf8  cmp r27,r14
ram:000bdbfa  bc 0x000bdbda
ram:000bdbfc  ld.w 0xc[sp],r8
ram:000bdc00  ld.b 0x11[r8],r8
ram:000bdc04  cmp r0,r8
ram:000bdc06  be 0x000bdc1e
ram:000bdc08  br 0x000bdc3a
ram:000bdc0a  LAB_ram_000bdc0a: ld.w 0x14[sp],r6
ram:000bdc0e  ld.w 0x10[sp],r7
ram:000bdc12  movhi 0x0,r29,lp
ram:000bdc16  movea 0xf4,lp,lp
ram:000bdc1a  jmp [r25]
ram:000bdc1e  LAB_ram_000bdc1e: cmp r0,r26
ram:000bdc20  bgt 0x000bdc0a
ram:000bdc22  br 0x000bdc3a
ram:000bdc24  LAB_ram_000bdc24: ld.b 0x0[r27],r12
ram:000bdc28  add 0x1,r27
ram:000bdc2a  ld.w 0x10[sp],r7
ram:000bdc2e  movhi 0x0,r29,lp
ram:000bdc32  mov r12,r6
ram:000bdc34  movea 0x112,lp,lp
ram:000bdc38  jmp [r25]
ram:000bdc3a  LAB_ram_000bdc3a: ld.w 0x8[sp],r13
ram:000bdc3e  cmp r13,r27
ram:000bdc40  bc 0x000bdc24
ram:000bdc42  br 0x000bdc58
ram:000bdc44  LAB_ram_000bdc44: ld.w 0x10[sp],r7
ram:000bdc48  movea 0x20,r0,r6
ram:000bdc4c  movhi 0x0,r29,lp
ram:000bdc50  movea 0x12e,lp,lp
ram:000bdc54  jmp [r25]
ram:000bdc58  LAB_ram_000bdc58: cmp r0,r26
ram:000bdc5a  bgt 0x000bdc44
ram:000bdc5c  ld.w 0x24[sp],r25
ram:000bdc60  ld.w 0x20[sp],r26
ram:000bdc64  ld.w 0x1c[sp],r27
ram:000bdc68  ld.w 0x18[sp],r29
ram:000bdc6c  ld.w 0x2c[sp],lp
ram:000bdc70  ld.w 0x28[sp],r28
ram:000bdc74  ld.w 0x4[sp],r10
ram:000bdc78  addi 0x30,sp,sp
ram:000bdc7c  jmp [lp]
*/
