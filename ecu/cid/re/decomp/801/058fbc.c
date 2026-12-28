// Mem_Move_j @ ram:00058fbc  (68 bytes)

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
ram:00058fbc  cmp r0,r8
ram:00058fbe  be 0x00058ffc
ram:00058fc0  mov r6,r10
ram:00058fc2  mov r10,r17
ram:00058fc4  sub r7,r17
ram:00058fc6  cmp r8,r17
ram:00058fc8  bh 0x00058fec
ram:00058fca  mov r8,r14
ram:00058fcc  add r10,r14
ram:00058fce  addi -0x1,r14,r10
ram:00058fd2  mov r8,r13
ram:00058fd4  add r7,r13
ram:00058fd6  addi -0x1,r13,r7
ram:00058fda  LAB_ram_00058fda: ld.b 0x0[r7],r12
ram:00058fde  add -0x1,r7
ram:00058fe0  st.b r12,0x0[r10]
ram:00058fe4  add -0x1,r10
ram:00058fe6  add -0x1,r8
ram:00058fe8  bne 0x00058fda
ram:00058fea  br 0x00058ffc
ram:00058fec  LAB_ram_00058fec: ld.b 0x0[r7],r11
ram:00058ff0  add 0x1,r7
ram:00058ff2  st.b r11,0x0[r10]
ram:00058ff6  add 0x1,r10
ram:00058ff8  add -0x1,r8
ram:00058ffa  bne 0x00058fec
ram:00058ffc  LAB_ram_00058ffc: mov r6,r10
ram:00058ffe  jmp [lp]
*/
