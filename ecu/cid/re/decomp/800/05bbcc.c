// Mem_Move_l @ ram:0005bbcc  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_l(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005bbcc  cmp r0,r8
ram:0005bbce  be 0x0005bc0c
ram:0005bbd0  mov r6,r10
ram:0005bbd2  mov r10,r17
ram:0005bbd4  sub r7,r17
ram:0005bbd6  cmp r8,r17
ram:0005bbd8  bh 0x0005bbfc
ram:0005bbda  mov r8,r14
ram:0005bbdc  add r10,r14
ram:0005bbde  addi -0x1,r14,r10
ram:0005bbe2  mov r8,r13
ram:0005bbe4  add r7,r13
ram:0005bbe6  addi -0x1,r13,r7
ram:0005bbea  LAB_ram_0005bbea: ld.b 0x0[r7],r12
ram:0005bbee  add -0x1,r7
ram:0005bbf0  st.b r12,0x0[r10]
ram:0005bbf4  add -0x1,r10
ram:0005bbf6  add -0x1,r8
ram:0005bbf8  bne 0x0005bbea
ram:0005bbfa  br 0x0005bc0c
ram:0005bbfc  LAB_ram_0005bbfc: ld.b 0x0[r7],r11
ram:0005bc00  add 0x1,r7
ram:0005bc02  st.b r11,0x0[r10]
ram:0005bc06  add 0x1,r10
ram:0005bc08  add -0x1,r8
ram:0005bc0a  bne 0x0005bbfc
ram:0005bc0c  LAB_ram_0005bc0c: mov r6,r10
ram:0005bc0e  jmp [lp]
*/
