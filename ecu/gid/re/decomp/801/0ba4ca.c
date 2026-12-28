// FUN_ram_000ba4ca @ ram:000ba4ca  (360 bytes)

undefined4 FUN_ram_000ba4ca(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (DAT_ram_01046c8d == '\0') {
    FUN_ram_000b9f6e();
    return 1;
  }
  DAT_ram_010422f8 = DAT_ram_010422f8 + 1;
  if (1 < DAT_ram_010422f8) {
    return 1;
  }
  puVar1 = (undefined4 *)FUN_ram_000bb8f4((int)DAT_ram_01045e08);
  DAT_ram_010422f4 = 0xffffffff;
  if (DAT_ram_01046c8e == '\0') {
    if ((*(ushort *)(puVar1 + 7) & 2) == 0) goto LAB_ram_000ba5f6;
    uStack_1c = *puVar1;
    uStack_18 = puVar1[1];
  }
  else {
    FUN_ram_000b9fd8(puVar1,&uStack_1c);
  }
  if (param_1 != 0) {
    FUN_ram_000bb2e4(&uStack_1c,param_1);
  }
  if (DAT_ram_01045e04 != (undefined2 *)0x0) {
    local_24 = *DAT_ram_01045e04;
    uStack_22 = DAT_ram_01045e04[1];
    uStack_20 = DAT_ram_01045e04[2];
    uStack_1e = DAT_ram_01045e04[3];
    if (DAT_ram_0104625c != 0) {
      puVar1 = (undefined4 *)FUN_ram_000bb8f4((int)DAT_ram_0104625c);
    }
    FUN_ram_000b984e(puVar1,&local_24);
    FUN_ram_000bb2e4(&uStack_1c,&local_24);
  }
  if (((DAT_ram_0104625c == 0) || (iVar2 = FUN_ram_000b9874(&uStack_1c), iVar2 != 0)) &&
     (iVar2 = FUN_ram_000b9874(&uStack_1c,(int)DAT_ram_01045e08), iVar2 != 0)) {
    DAT_ram_010422e4 = uStack_1c;
    DAT_ram_010422e8 = uStack_18;
    uVar3 = FUN_ram_000ba470();
    return uVar3;
  }
LAB_ram_000ba5f6:
  DAT_ram_010422f8 = DAT_ram_010422f8 + -1;
  return 0;
}


/* ---- disassembly ----
ram:000ba4ca  addi -0x24,sp,sp
ram:000ba4ce  st.w lp,0x20[sp]
ram:000ba4d2  st.w r26,0x1c[sp]
ram:000ba4d6  st.w r27,0x18[sp]
ram:000ba4da  st.w r28,0x14[sp]
ram:000ba4de  st.w r29,0x10[sp]
ram:000ba4e2  movhi 0x104,r0,r17
ram:000ba4e6  ld.b 0x6c8d[r17],r17
ram:000ba4ea  mov r6,r26
ram:000ba4ec  andi 0xff,r17,r0
ram:000ba4f0  bne 0x000ba4fc
ram:000ba4f2  jarl 0x000b9f6e,lp
ram:000ba4f6  mov 0x1,r10
ram:000ba4f8  jr 0x000ba618
ram:000ba4fc  LAB_ram_000ba4fc: movhi 0x104,r0,r28
ram:000ba500  movea 0x22e4,r28,r28
ram:000ba504  ld.w 0x14[r28],r16
ram:000ba508  add 0x1,r16
ram:000ba50a  st.w r16,0x14[r28]
ram:000ba50e  cmp 0x1,r16
ram:000ba510  ble 0x000ba518
ram:000ba512  mov 0x1,r10
ram:000ba514  jr 0x000ba618
ram:000ba518  LAB_ram_000ba518: movhi 0x104,r0,r27
ram:000ba51c  movea 0x5dcc,r27,r27
ram:000ba520  ld.h 0x3c[r27],r6
ram:000ba524  jarl 0x000bb8f4,lp
ram:000ba528  mov -0x1,r14
ram:000ba52a  st.w r14,0x10[r28]
ram:000ba52e  movhi 0x104,r0,r13
ram:000ba532  ld.b 0x6c8e[r13],r13
ram:000ba536  mov r10,r29
ram:000ba538  andi 0xff,r13,r0
ram:000ba53c  be 0x000ba54a
ram:000ba53e  mov r29,r6
ram:000ba540  movea 0x8,sp,r7
ram:000ba544  jarl 0x000b9fd8,lp
ram:000ba548  br 0x000ba572
ram:000ba54a  LAB_ram_000ba54a: ld.h 0x1c[r29],r12
ram:000ba54e  shr 0x2,r12
ram:000ba550  bnc 0x000ba5f6
ram:000ba552  ld.h 0x0[r29],r14
ram:000ba556  st.h r14,0x8[sp]
ram:000ba55a  ld.h 0x2[r29],r13
ram:000ba55e  st.h r13,0xa[sp]
ram:000ba562  ld.h 0x4[r29],r12
ram:000ba566  st.h r12,0xc[sp]
ram:000ba56a  ld.h 0x6[r29],r11
ram:000ba56e  st.h r11,0xe[sp]
ram:000ba572  LAB_ram_000ba572: cmp r0,r26
ram:000ba574  be 0x000ba580
ram:000ba576  mov r26,r7
ram:000ba578  movea 0x8,sp,r6
ram:000ba57c  jarl 0x000bb2e4,lp
ram:000ba580  LAB_ram_000ba580: ld.w 0x38[r27],r10
ram:000ba584  cmp r0,r10
ram:000ba586  be 0x000ba5ce
ram:000ba588  ld.h 0x0[r10],r16
ram:000ba58c  st.h r16,0x0[sp]
ram:000ba590  ld.h 0x2[r10],r15
ram:000ba594  st.h r15,0x2[sp]
ram:000ba598  ld.h 0x4[r10],r14
ram:000ba59c  st.h r14,0x4[sp]
ram:000ba5a0  ld.h 0x6[r10],r13
ram:000ba5a4  movhi 0x104,r0,r10
ram:000ba5a8  st.h r13,0x6[sp]
ram:000ba5ac  ld.h 0x625c[r10],r10
ram:000ba5b0  mov r29,r6
ram:000ba5b2  cmp r0,r10
ram:000ba5b4  be 0x000ba5be
ram:000ba5b6  mov r10,r6
ram:000ba5b8  jarl 0x000bb8f4,lp
ram:000ba5bc  mov r10,r6
ram:000ba5be  LAB_ram_000ba5be: mov sp,r7
ram:000ba5c0  jarl 0x000b984e,lp
ram:000ba5c4  movea 0x8,sp,r6
ram:000ba5c8  mov sp,r7
ram:000ba5ca  jarl 0x000bb2e4,lp
ram:000ba5ce  LAB_ram_000ba5ce: movhi 0x104,r0,r7
ram:000ba5d2  ld.h 0x625c[r7],r7
ram:000ba5d6  cmp r0,r7
ram:000ba5d8  be 0x000ba5e6
ram:000ba5da  movea 0x8,sp,r6
ram:000ba5de  jarl 0x000b9874,lp
ram:000ba5e2  cmp r0,r10
ram:000ba5e4  be 0x000ba5f6
ram:000ba5e6  LAB_ram_000ba5e6: ld.h 0x3c[r27],r7
ram:000ba5ea  movea 0x8,sp,r6
ram:000ba5ee  jarl 0x000b9874,lp
ram:000ba5f2  cmp r0,r10
ram:000ba5f4  bne 0x000ba604
ram:000ba5f6  LAB_ram_000ba5f6: ld.w 0x14[r28],r15
ram:000ba5fa  mov 0x0,r10
ram:000ba5fc  add -0x1,r15
ram:000ba5fe  st.w r15,0x14[r28]
ram:000ba602  br 0x000ba618
ram:000ba604  LAB_ram_000ba604: ld.w 0x8[sp],r12
ram:000ba608  st.w r12,0x0[r28]
ram:000ba60c  ld.w 0xc[sp],r11
ram:000ba610  st.w r11,0x4[r28]
ram:000ba614  jarl 0x000ba470,lp
ram:000ba618  LAB_ram_000ba618: ld.w 0x1c[sp],r26
ram:000ba61c  ld.w 0x18[sp],r27
ram:000ba620  ld.w 0x14[sp],r28
ram:000ba624  ld.w 0x10[sp],r29
ram:000ba628  ld.w 0x20[sp],lp
ram:000ba62c  addi 0x24,sp,sp
ram:000ba630  jmp [lp]
*/
