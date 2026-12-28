// Mem_Move @ ram:0004a33a  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (param_3 != 0) {
    puVar2 = param_1;
    if (param_3 < (uint)((int)param_1 - (int)param_2)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
    else {
      puVar2 = param_1 + param_3;
      param_2 = param_2 + param_3;
      do {
        puVar2 = puVar2 + -1;
        param_2 = param_2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004a33a  cmp r0,r8
ram:0004a33c  be 0x0004a37a
ram:0004a33e  mov r6,r10
ram:0004a340  mov r10,r17
ram:0004a342  sub r7,r17
ram:0004a344  cmp r8,r17
ram:0004a346  bh 0x0004a36a
ram:0004a348  mov r8,r14
ram:0004a34a  add r10,r14
ram:0004a34c  addi -0x1,r14,r10
ram:0004a350  mov r8,r13
ram:0004a352  add r7,r13
ram:0004a354  addi -0x1,r13,r7
ram:0004a358  LAB_ram_0004a358: ld.b 0x0[r7],r12
ram:0004a35c  add -0x1,r7
ram:0004a35e  st.b r12,0x0[r10]
ram:0004a362  add -0x1,r10
ram:0004a364  add -0x1,r8
ram:0004a366  bne 0x0004a358
ram:0004a368  br 0x0004a37a
ram:0004a36a  LAB_ram_0004a36a: ld.b 0x0[r7],r11
ram:0004a36e  add 0x1,r7
ram:0004a370  st.b r11,0x0[r10]
ram:0004a374  add 0x1,r10
ram:0004a376  add -0x1,r8
ram:0004a378  bne 0x0004a36a
ram:0004a37a  LAB_ram_0004a37a: mov r6,r10
ram:0004a37c  jmp [lp]
*/
