// Mem_Move_j @ ram:00058e9a  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_j(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00058e9a  cmp r0,r8
ram:00058e9c  be 0x00058eda
ram:00058e9e  mov r6,r10
ram:00058ea0  mov r10,r17
ram:00058ea2  sub r7,r17
ram:00058ea4  cmp r8,r17
ram:00058ea6  bh 0x00058eca
ram:00058ea8  mov r8,r14
ram:00058eaa  add r10,r14
ram:00058eac  addi -0x1,r14,r10
ram:00058eb0  mov r8,r13
ram:00058eb2  add r7,r13
ram:00058eb4  addi -0x1,r13,r7
ram:00058eb8  LAB_ram_00058eb8: ld.b 0x0[r7],r12
ram:00058ebc  add -0x1,r7
ram:00058ebe  st.b r12,0x0[r10]
ram:00058ec2  add -0x1,r10
ram:00058ec4  add -0x1,r8
ram:00058ec6  bne 0x00058eb8
ram:00058ec8  br 0x00058eda
ram:00058eca  LAB_ram_00058eca: ld.b 0x0[r7],r11
ram:00058ece  add 0x1,r7
ram:00058ed0  st.b r11,0x0[r10]
ram:00058ed4  add 0x1,r10
ram:00058ed6  add -0x1,r8
ram:00058ed8  bne 0x00058eca
ram:00058eda  LAB_ram_00058eda: mov r6,r10
ram:00058edc  jmp [lp]
*/
