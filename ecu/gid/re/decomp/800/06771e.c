// FUN_ram_0006771e @ ram:0006771e  (68 bytes)

undefined1 * FUN_ram_0006771e(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0006771e  cmp r0,r8
ram:00067720  be 0x0006775e
ram:00067722  mov r6,r10
ram:00067724  mov r10,r17
ram:00067726  sub r7,r17
ram:00067728  cmp r8,r17
ram:0006772a  bh 0x0006774e
ram:0006772c  mov r8,r14
ram:0006772e  add r10,r14
ram:00067730  addi -0x1,r14,r10
ram:00067734  mov r8,r13
ram:00067736  add r7,r13
ram:00067738  addi -0x1,r13,r7
ram:0006773c  LAB_ram_0006773c: ld.b 0x0[r7],r12
ram:00067740  add -0x1,r7
ram:00067742  st.b r12,0x0[r10]
ram:00067746  add -0x1,r10
ram:00067748  add -0x1,r8
ram:0006774a  bne 0x0006773c
ram:0006774c  br 0x0006775e
ram:0006774e  LAB_ram_0006774e: ld.b 0x0[r7],r11
ram:00067752  add 0x1,r7
ram:00067754  st.b r11,0x0[r10]
ram:00067758  add 0x1,r10
ram:0006775a  add -0x1,r8
ram:0006775c  bne 0x0006774e
ram:0006775e  LAB_ram_0006775e: mov r6,r10
ram:00067760  jmp [lp]
*/
