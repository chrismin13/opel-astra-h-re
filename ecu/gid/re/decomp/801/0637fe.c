// FUN_ram_000637fe @ ram:000637fe  (68 bytes)

undefined1 * FUN_ram_000637fe(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000637fe  cmp r0,r8
ram:00063800  be 0x0006383e
ram:00063802  mov r6,r10
ram:00063804  mov r10,r17
ram:00063806  sub r7,r17
ram:00063808  cmp r8,r17
ram:0006380a  bh 0x0006382e
ram:0006380c  mov r8,r14
ram:0006380e  add r10,r14
ram:00063810  addi -0x1,r14,r10
ram:00063814  mov r8,r13
ram:00063816  add r7,r13
ram:00063818  addi -0x1,r13,r7
ram:0006381c  LAB_ram_0006381c: ld.b 0x0[r7],r12
ram:00063820  add -0x1,r7
ram:00063822  st.b r12,0x0[r10]
ram:00063826  add -0x1,r10
ram:00063828  add -0x1,r8
ram:0006382a  bne 0x0006381c
ram:0006382c  br 0x0006383e
ram:0006382e  LAB_ram_0006382e: ld.b 0x0[r7],r11
ram:00063832  add 0x1,r7
ram:00063834  st.b r11,0x0[r10]
ram:00063838  add 0x1,r10
ram:0006383a  add -0x1,r8
ram:0006383c  bne 0x0006382e
ram:0006383e  LAB_ram_0006383e: mov r6,r10
ram:00063840  jmp [lp]
*/
