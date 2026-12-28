// Mem_Move_n @ ram:0005ea68  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_n(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005ea68  cmp r0,r8
ram:0005ea6a  be 0x0005eaa8
ram:0005ea6c  mov r6,r10
ram:0005ea6e  mov r10,r17
ram:0005ea70  sub r7,r17
ram:0005ea72  cmp r8,r17
ram:0005ea74  bh 0x0005ea98
ram:0005ea76  mov r8,r14
ram:0005ea78  add r10,r14
ram:0005ea7a  addi -0x1,r14,r10
ram:0005ea7e  mov r8,r13
ram:0005ea80  add r7,r13
ram:0005ea82  addi -0x1,r13,r7
ram:0005ea86  LAB_ram_0005ea86: ld.b 0x0[r7],r12
ram:0005ea8a  add -0x1,r7
ram:0005ea8c  st.b r12,0x0[r10]
ram:0005ea90  add -0x1,r10
ram:0005ea92  add -0x1,r8
ram:0005ea94  bne 0x0005ea86
ram:0005ea96  br 0x0005eaa8
ram:0005ea98  LAB_ram_0005ea98: ld.b 0x0[r7],r11
ram:0005ea9c  add 0x1,r7
ram:0005ea9e  st.b r11,0x0[r10]
ram:0005eaa2  add 0x1,r10
ram:0005eaa4  add -0x1,r8
ram:0005eaa6  bne 0x0005ea98
ram:0005eaa8  LAB_ram_0005eaa8: mov r6,r10
ram:0005eaaa  jmp [lp]
*/
