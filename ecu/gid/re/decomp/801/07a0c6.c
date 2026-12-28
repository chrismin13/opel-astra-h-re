// FUN_ram_0007a0c6 @ ram:0007a0c6  (634 bytes)

void FUN_ram_0007a0c6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x14;
  iVar1 = FUN_ram_0007ad58(param_1 + 0x208);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 1;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008bda4(param_1 + 0x208,uVar2);
  FUN_ram_0008bda4(param_1 + 0x688,uVar4);
  iVar1 = FUN_ram_0007ad58(param_1 + 0x328);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x20;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 8;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008bda4(param_1 + 0x328,uVar2);
  FUN_ram_0008bda4(param_1 + 0x7a0,uVar4);
  if ((*(short *)(param_1 + 0x20e) == 0x4000) && (*(short *)(param_1 + 0x32e) == 0x4000)) {
    FUN_ram_0008bda4(param_1 + 0xd4,0x4000);
  }
  else {
    FUN_ram_0008bda4(param_1 + 0xd4,0);
  }
  iVar1 = FUN_ram_0007ad58(param_1 + 0x448);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 2;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 4;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008bda4(param_1 + 0x448,uVar2);
  FUN_ram_0008bda4(param_1 + 0x8b8,uVar4);
  iVar1 = FUN_ram_0007ad58(param_1 + 0x568);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 8;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 2;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079fb4(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar3 = 0x4000;
  }
  else {
    uVar3 = 0;
  }
  FUN_ram_0008bda4(param_1 + 0x568,uVar2);
  FUN_ram_0008bda4(param_1 + 0x9d0,uVar3);
  if ((*(short *)(param_1 + 0x44e) == 0x4000) && (*(short *)(param_1 + 0x56e) == 0x4000)) {
    FUN_ram_0008bda4(param_1 + 0xe4,0x4000);
  }
  else {
    FUN_ram_0008bda4(param_1 + 0xe4,0);
  }
  iVar1 = FUN_ram_00079fb4(param_1,0x85,0x80);
  *(bool *)(param_1 + 0x90) = iVar1 == 0;
  FUN_ram_0008c01c(param_1 + 0xf4,4);
  FUN_ram_0008f2ba(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007a0c6  addi -0x14,sp,sp
ram:0007a0ca  st.w lp,0x10[sp]
ram:0007a0ce  st.w r26,0xc[sp]
ram:0007a0d2  st.w r27,0x8[sp]
ram:0007a0d6  st.w r28,0x4[sp]
ram:0007a0da  st.w r29,0x0[sp]
ram:0007a0de  mov r6,r29
ram:0007a0e0  movea 0x14,r0,r27
ram:0007a0e4  movea 0x208,r29,r6
ram:0007a0e8  jarl 0x0007ad58,lp
ram:0007a0ec  ld.w 0x8[r10],r17
ram:0007a0f0  cmp r0,r17
ram:0007a0f2  bne 0x0007a0fa
ram:0007a0f4  movea 0x10,r0,r28
ram:0007a0f8  br 0x0007a100
ram:0007a0fa  LAB_ram_0007a0fa: movea 0x15,r0,r27
ram:0007a0fe  mov 0x1,r28
ram:0007a100  LAB_ram_0007a100: mov r29,r6
ram:0007a102  mov r27,r16
ram:0007a104  mov r16,r7
ram:0007a106  mov r28,r15
ram:0007a108  mov r15,r8
ram:0007a10a  jarl 0x00079fb4,lp
ram:0007a10e  cmp r0,r10
ram:0007a110  be 0x0007a118
ram:0007a112  ori 0x8000,r0,r10
ram:0007a116  br 0x0007a11c
ram:0007a118  LAB_ram_0007a118: movea 0x4000,r0,r10
ram:0007a11c  LAB_ram_0007a11c: mov r10,r26
ram:0007a11e  mov r29,r6
ram:0007a120  mov r27,r14
ram:0007a122  mov r14,r7
ram:0007a124  mov r28,r13
ram:0007a126  mov r13,r8
ram:0007a128  jarl 0x00079fb4,lp
ram:0007a12c  cmp r0,r10
ram:0007a12e  be 0x0007a134
ram:0007a130  mov 0x0,r10
ram:0007a132  br 0x0007a138
ram:0007a134  LAB_ram_0007a134: movea 0x4000,r0,r10
ram:0007a138  LAB_ram_0007a138: mov r10,r28
ram:0007a13a  movea 0x208,r29,r6
ram:0007a13e  mov r26,r12
ram:0007a140  mov r12,r7
ram:0007a142  jarl 0x0008bda4,lp
ram:0007a146  movea 0x688,r29,r6
ram:0007a14a  mov r28,r11
ram:0007a14c  mov r11,r7
ram:0007a14e  jarl 0x0008bda4,lp
ram:0007a152  movea 0x328,r29,r6
ram:0007a156  jarl 0x0007ad58,lp
ram:0007a15a  ld.w 0x8[r10],r10
ram:0007a15e  cmp r0,r10
ram:0007a160  bne 0x0007a168
ram:0007a162  movea 0x20,r0,r28
ram:0007a166  br 0x0007a16e
ram:0007a168  LAB_ram_0007a168: movea 0x15,r0,r27
ram:0007a16c  mov 0x8,r28
ram:0007a16e  LAB_ram_0007a16e: mov r29,r6
ram:0007a170  mov r27,r17
ram:0007a172  mov r17,r7
ram:0007a174  mov r28,r16
ram:0007a176  mov r16,r8
ram:0007a178  jarl 0x00079fb4,lp
ram:0007a17c  cmp r0,r10
ram:0007a17e  be 0x0007a186
ram:0007a180  ori 0x8000,r0,r10
ram:0007a184  br 0x0007a18a
ram:0007a186  LAB_ram_0007a186: movea 0x4000,r0,r10
ram:0007a18a  LAB_ram_0007a18a: mov r10,r26
ram:0007a18c  mov r29,r6
ram:0007a18e  mov r27,r15
ram:0007a190  mov r15,r7
ram:0007a192  mov r28,r14
ram:0007a194  mov r14,r8
ram:0007a196  jarl 0x00079fb4,lp
ram:0007a19a  cmp r0,r10
ram:0007a19c  be 0x0007a1a2
ram:0007a19e  mov 0x0,r10
ram:0007a1a0  br 0x0007a1a6
ram:0007a1a2  LAB_ram_0007a1a2: movea 0x4000,r0,r10
ram:0007a1a6  LAB_ram_0007a1a6: mov r10,r28
ram:0007a1a8  movea 0x328,r29,r6
ram:0007a1ac  mov r26,r13
ram:0007a1ae  mov r13,r7
ram:0007a1b0  jarl 0x0008bda4,lp
ram:0007a1b4  movea 0x7a0,r29,r6
ram:0007a1b8  mov r28,r12
ram:0007a1ba  mov r12,r7
ram:0007a1bc  jarl 0x0008bda4,lp
ram:0007a1c0  ld.hu 0x20e[r29],r11
ram:0007a1c4  addi -0x4000,r11,r0
ram:0007a1c8  bne 0x0007a1e2
ram:0007a1ca  ld.hu 0x32e[r29],r10
ram:0007a1ce  addi -0x4000,r10,r0
ram:0007a1d2  bne 0x0007a1e2
ram:0007a1d4  movea 0xd4,r29,r6
ram:0007a1d8  movea 0x4000,r0,r7
ram:0007a1dc  jarl 0x0008bda4,lp
ram:0007a1e0  br 0x0007a1ec
ram:0007a1e2  LAB_ram_0007a1e2: movea 0xd4,r29,r6
ram:0007a1e6  mov 0x0,r7
ram:0007a1e8  jarl 0x0008bda4,lp
ram:0007a1ec  LAB_ram_0007a1ec: movea 0x448,r29,r6
ram:0007a1f0  jarl 0x0007ad58,lp
ram:0007a1f4  ld.w 0x8[r10],r17
ram:0007a1f8  cmp r0,r17
ram:0007a1fa  bne 0x0007a200
ram:0007a1fc  mov 0x2,r28
ram:0007a1fe  br 0x0007a206
ram:0007a200  LAB_ram_0007a200: movea 0x15,r0,r27
ram:0007a204  mov 0x4,r28
ram:0007a206  LAB_ram_0007a206: mov r29,r6
ram:0007a208  mov r27,r16
ram:0007a20a  mov r16,r7
ram:0007a20c  mov r28,r15
ram:0007a20e  mov r15,r8
ram:0007a210  jarl 0x00079fb4,lp
ram:0007a214  cmp r0,r10
ram:0007a216  be 0x0007a21e
ram:0007a218  ori 0x8000,r0,r10
ram:0007a21c  br 0x0007a222
ram:0007a21e  LAB_ram_0007a21e: movea 0x4000,r0,r10
ram:0007a222  LAB_ram_0007a222: mov r10,r26
ram:0007a224  mov r29,r6
ram:0007a226  mov r27,r14
ram:0007a228  mov r14,r7
ram:0007a22a  mov r28,r13
ram:0007a22c  mov r13,r8
ram:0007a22e  jarl 0x00079fb4,lp
ram:0007a232  cmp r0,r10
ram:0007a234  be 0x0007a23a
ram:0007a236  mov 0x0,r10
ram:0007a238  br 0x0007a23e
ram:0007a23a  LAB_ram_0007a23a: movea 0x4000,r0,r10
ram:0007a23e  LAB_ram_0007a23e: mov r10,r28
ram:0007a240  movea 0x448,r29,r6
ram:0007a244  mov r26,r12
ram:0007a246  mov r12,r7
ram:0007a248  jarl 0x0008bda4,lp
ram:0007a24c  movea 0x8b8,r29,r6
ram:0007a250  mov r28,r11
ram:0007a252  mov r11,r7
ram:0007a254  jarl 0x0008bda4,lp
ram:0007a258  movea 0x568,r29,r6
ram:0007a25c  jarl 0x0007ad58,lp
ram:0007a260  ld.w 0x8[r10],r10
ram:0007a264  cmp r0,r10
ram:0007a266  bne 0x0007a26c
ram:0007a268  mov 0x8,r28
ram:0007a26a  br 0x0007a272
ram:0007a26c  LAB_ram_0007a26c: movea 0x15,r0,r27
ram:0007a270  mov 0x2,r28
ram:0007a272  LAB_ram_0007a272: mov r29,r6
ram:0007a274  mov r27,r17
ram:0007a276  mov r17,r7
ram:0007a278  mov r28,r16
ram:0007a27a  mov r16,r8
ram:0007a27c  jarl 0x00079fb4,lp
ram:0007a280  cmp r0,r10
ram:0007a282  be 0x0007a28a
ram:0007a284  ori 0x8000,r0,r10
ram:0007a288  br 0x0007a28e
ram:0007a28a  LAB_ram_0007a28a: movea 0x4000,r0,r10
ram:0007a28e  LAB_ram_0007a28e: mov r10,r26
ram:0007a290  mov r29,r6
ram:0007a292  mov r27,r15
ram:0007a294  mov r15,r7
ram:0007a296  mov r28,r14
ram:0007a298  mov r14,r8
ram:0007a29a  jarl 0x00079fb4,lp
ram:0007a29e  cmp r0,r10
ram:0007a2a0  be 0x0007a2a6
ram:0007a2a2  mov 0x0,r10
ram:0007a2a4  br 0x0007a2aa
ram:0007a2a6  LAB_ram_0007a2a6: movea 0x4000,r0,r10
ram:0007a2aa  LAB_ram_0007a2aa: mov r10,r28
ram:0007a2ac  movea 0x568,r29,r6
ram:0007a2b0  mov r26,r13
ram:0007a2b2  mov r13,r7
ram:0007a2b4  jarl 0x0008bda4,lp
ram:0007a2b8  movea 0x9d0,r29,r6
ram:0007a2bc  mov r28,r12
ram:0007a2be  mov r12,r7
ram:0007a2c0  jarl 0x0008bda4,lp
ram:0007a2c4  ld.hu 0x44e[r29],r11
ram:0007a2c8  addi -0x4000,r11,r0
ram:0007a2cc  bne 0x0007a2e6
ram:0007a2ce  ld.hu 0x56e[r29],r10
ram:0007a2d2  addi -0x4000,r10,r0
ram:0007a2d6  bne 0x0007a2e6
ram:0007a2d8  movea 0xe4,r29,r6
ram:0007a2dc  movea 0x4000,r0,r7
ram:0007a2e0  jarl 0x0008bda4,lp
ram:0007a2e4  br 0x0007a2f0
ram:0007a2e6  LAB_ram_0007a2e6: movea 0xe4,r29,r6
ram:0007a2ea  mov 0x0,r7
ram:0007a2ec  jarl 0x0008bda4,lp
ram:0007a2f0  LAB_ram_0007a2f0: movea 0x85,r0,r27
ram:0007a2f4  movea 0x80,r0,r28
ram:0007a2f8  mov r29,r6
ram:0007a2fa  mov r27,r17
ram:0007a2fc  mov r17,r7
ram:0007a2fe  mov r28,r16
ram:0007a300  mov r16,r8
ram:0007a302  jarl 0x00079fb4,lp
ram:0007a306  cmp r0,r10
ram:0007a308  be 0x0007a30e
ram:0007a30a  mov 0x0,r10
ram:0007a30c  br 0x0007a310
ram:0007a30e  LAB_ram_0007a30e: mov 0x1,r10
ram:0007a310  LAB_ram_0007a310: st.b r10,0x90[r29]
ram:0007a314  movea 0xf4,r29,r6
ram:0007a318  mov 0x4,r7
ram:0007a31a  jarl 0x0008c01c,lp
ram:0007a31e  mov r29,r6
ram:0007a320  mov 0x7,r7
ram:0007a322  jarl 0x0008f2ba,lp
ram:0007a326  ld.w 0x10[sp],lp
ram:0007a32a  ld.w 0x0[sp],r29
ram:0007a32e  ld.w 0x4[sp],r28
ram:0007a332  ld.w 0x8[sp],r27
ram:0007a336  ld.w 0xc[sp],r26
ram:0007a33a  addi 0x14,sp,sp
ram:0007a33e  jmp [lp]
*/
