// Mem_Move_t @ ram:000660a2  (68 bytes)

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
ram:000660a2  cmp r0,r8
ram:000660a4  be 0x000660e2
ram:000660a6  mov r6,r10
ram:000660a8  mov r10,r17
ram:000660aa  sub r7,r17
ram:000660ac  cmp r8,r17
ram:000660ae  bh 0x000660d2
ram:000660b0  mov r8,r14
ram:000660b2  add r10,r14
ram:000660b4  addi -0x1,r14,r10
ram:000660b8  mov r8,r13
ram:000660ba  add r7,r13
ram:000660bc  addi -0x1,r13,r7
ram:000660c0  LAB_ram_000660c0: ld.b 0x0[r7],r12
ram:000660c4  add -0x1,r7
ram:000660c6  st.b r12,0x0[r10]
ram:000660ca  add -0x1,r10
ram:000660cc  add -0x1,r8
ram:000660ce  bne 0x000660c0
ram:000660d0  br 0x000660e2
ram:000660d2  LAB_ram_000660d2: ld.b 0x0[r7],r11
ram:000660d6  add 0x1,r7
ram:000660d8  st.b r11,0x0[r10]
ram:000660dc  add 0x1,r10
ram:000660de  add -0x1,r8
ram:000660e0  bne 0x000660d2
ram:000660e2  LAB_ram_000660e2: mov r6,r10
ram:000660e4  jmp [lp]
*/
