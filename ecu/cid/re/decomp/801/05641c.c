// Mem_Move_f @ ram:0005641c  (68 bytes)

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
ram:0005641c  cmp r0,r8
ram:0005641e  be 0x0005645c
ram:00056420  mov r6,r10
ram:00056422  mov r10,r17
ram:00056424  sub r7,r17
ram:00056426  cmp r8,r17
ram:00056428  bh 0x0005644c
ram:0005642a  mov r8,r14
ram:0005642c  add r10,r14
ram:0005642e  addi -0x1,r14,r10
ram:00056432  mov r8,r13
ram:00056434  add r7,r13
ram:00056436  addi -0x1,r13,r7
ram:0005643a  LAB_ram_0005643a: ld.b 0x0[r7],r12
ram:0005643e  add -0x1,r7
ram:00056440  st.b r12,0x0[r10]
ram:00056444  add -0x1,r10
ram:00056446  add -0x1,r8
ram:00056448  bne 0x0005643a
ram:0005644a  br 0x0005645c
ram:0005644c  LAB_ram_0005644c: ld.b 0x0[r7],r11
ram:00056450  add 0x1,r7
ram:00056452  st.b r11,0x0[r10]
ram:00056456  add 0x1,r10
ram:00056458  add -0x1,r8
ram:0005645a  bne 0x0005644c
ram:0005645c  LAB_ram_0005645c: mov r6,r10
ram:0005645e  jmp [lp]
*/
