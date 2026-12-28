// Mem_Move_t @ ram:000661c4  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_t(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000661c4  cmp r0,r8
ram:000661c6  be 0x00066204
ram:000661c8  mov r6,r10
ram:000661ca  mov r10,r17
ram:000661cc  sub r7,r17
ram:000661ce  cmp r8,r17
ram:000661d0  bh 0x000661f4
ram:000661d2  mov r8,r14
ram:000661d4  add r10,r14
ram:000661d6  addi -0x1,r14,r10
ram:000661da  mov r8,r13
ram:000661dc  add r7,r13
ram:000661de  addi -0x1,r13,r7
ram:000661e2  LAB_ram_000661e2: ld.b 0x0[r7],r12
ram:000661e6  add -0x1,r7
ram:000661e8  st.b r12,0x0[r10]
ram:000661ec  add -0x1,r10
ram:000661ee  add -0x1,r8
ram:000661f0  bne 0x000661e2
ram:000661f2  br 0x00066204
ram:000661f4  LAB_ram_000661f4: ld.b 0x0[r7],r11
ram:000661f8  add 0x1,r7
ram:000661fa  st.b r11,0x0[r10]
ram:000661fe  add 0x1,r10
ram:00066200  add -0x1,r8
ram:00066202  bne 0x000661f4
ram:00066204  LAB_ram_00066204: mov r6,r10
ram:00066206  jmp [lp]
*/
