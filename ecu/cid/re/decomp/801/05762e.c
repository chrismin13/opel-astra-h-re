// Mem_Move_g @ ram:0005762e  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_g(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005762e  cmp r0,r8
ram:00057630  be 0x0005766e
ram:00057632  mov r6,r10
ram:00057634  mov r10,r17
ram:00057636  sub r7,r17
ram:00057638  cmp r8,r17
ram:0005763a  bh 0x0005765e
ram:0005763c  mov r8,r14
ram:0005763e  add r10,r14
ram:00057640  addi -0x1,r14,r10
ram:00057644  mov r8,r13
ram:00057646  add r7,r13
ram:00057648  addi -0x1,r13,r7
ram:0005764c  LAB_ram_0005764c: ld.b 0x0[r7],r12
ram:00057650  add -0x1,r7
ram:00057652  st.b r12,0x0[r10]
ram:00057656  add -0x1,r10
ram:00057658  add -0x1,r8
ram:0005765a  bne 0x0005764c
ram:0005765c  br 0x0005766e
ram:0005765e  LAB_ram_0005765e: ld.b 0x0[r7],r11
ram:00057662  add 0x1,r7
ram:00057664  st.b r11,0x0[r10]
ram:00057668  add 0x1,r10
ram:0005766a  add -0x1,r8
ram:0005766c  bne 0x0005765e
ram:0005766e  LAB_ram_0005766e: mov r6,r10
ram:00057670  jmp [lp]
*/
