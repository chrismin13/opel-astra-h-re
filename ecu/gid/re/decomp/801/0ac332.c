// FUN_ram_000ac332 @ ram:000ac332  (60 bytes)

void FUN_ram_000ac332(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_2;
  if (param_1 < param_2) {
    puVar2 = param_1;
    param_1 = param_2;
  }
  if (puVar2 + param_3 <= param_1) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *puVar2;
      *puVar2 = *param_1;
      *param_1 = uVar1;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000ac332  cmp r7,r6
ram:000ac334  bnc 0x000ac33c
ram:000ac336  mov r6,r10
ram:000ac338  mov r7,r11
ram:000ac33a  br 0x000ac340
ram:000ac33c  LAB_ram_000ac33c: mov r7,r10
ram:000ac33e  mov r6,r11
ram:000ac340  LAB_ram_000ac340: mov r8,r17
ram:000ac342  add r10,r17
ram:000ac344  cmp r11,r17
ram:000ac346  bh 0x000ac36c
ram:000ac348  br 0x000ac368
ram:000ac34a  LAB_ram_000ac34a: ld.b 0x0[r10],r12
ram:000ac34e  add 0x1,r10
ram:000ac350  addi -0x1,r10,r16
ram:000ac354  ld.b 0x0[r11],r15
ram:000ac358  st.b r15,0x0[r16]
ram:000ac35c  add 0x1,r11
ram:000ac35e  addi -0x1,r11,r14
ram:000ac362  st.b r12,0x0[r14]
ram:000ac366  add -0x1,r8
ram:000ac368  LAB_ram_000ac368: cmp r0,r8
ram:000ac36a  bne 0x000ac34a
ram:000ac36c  LAB_ram_000ac36c: jmp [lp]
*/
