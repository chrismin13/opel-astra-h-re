// Mem_Move_f @ ram:000562fa  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_f(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000562fa  cmp r0,r8
ram:000562fc  be 0x0005633a
ram:000562fe  mov r6,r10
ram:00056300  mov r10,r17
ram:00056302  sub r7,r17
ram:00056304  cmp r8,r17
ram:00056306  bh 0x0005632a
ram:00056308  mov r8,r14
ram:0005630a  add r10,r14
ram:0005630c  addi -0x1,r14,r10
ram:00056310  mov r8,r13
ram:00056312  add r7,r13
ram:00056314  addi -0x1,r13,r7
ram:00056318  LAB_ram_00056318: ld.b 0x0[r7],r12
ram:0005631c  add -0x1,r7
ram:0005631e  st.b r12,0x0[r10]
ram:00056322  add -0x1,r10
ram:00056324  add -0x1,r8
ram:00056326  bne 0x00056318
ram:00056328  br 0x0005633a
ram:0005632a  LAB_ram_0005632a: ld.b 0x0[r7],r11
ram:0005632e  add 0x1,r7
ram:00056330  st.b r11,0x0[r10]
ram:00056334  add 0x1,r10
ram:00056336  add -0x1,r8
ram:00056338  bne 0x0005632a
ram:0005633a  LAB_ram_0005633a: mov r6,r10
ram:0005633c  jmp [lp]
*/
