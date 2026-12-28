// Mem_Move_i @ ram:00058804  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_i(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00058804  cmp r0,r8
ram:00058806  be 0x00058844
ram:00058808  mov r6,r10
ram:0005880a  mov r10,r17
ram:0005880c  sub r7,r17
ram:0005880e  cmp r8,r17
ram:00058810  bh 0x00058834
ram:00058812  mov r8,r14
ram:00058814  add r10,r14
ram:00058816  addi -0x1,r14,r10
ram:0005881a  mov r8,r13
ram:0005881c  add r7,r13
ram:0005881e  addi -0x1,r13,r7
ram:00058822  LAB_ram_00058822: ld.b 0x0[r7],r12
ram:00058826  add -0x1,r7
ram:00058828  st.b r12,0x0[r10]
ram:0005882c  add -0x1,r10
ram:0005882e  add -0x1,r8
ram:00058830  bne 0x00058822
ram:00058832  br 0x00058844
ram:00058834  LAB_ram_00058834: ld.b 0x0[r7],r11
ram:00058838  add 0x1,r7
ram:0005883a  st.b r11,0x0[r10]
ram:0005883e  add 0x1,r10
ram:00058840  add -0x1,r8
ram:00058842  bne 0x00058834
ram:00058844  LAB_ram_00058844: mov r6,r10
ram:00058846  jmp [lp]
*/
