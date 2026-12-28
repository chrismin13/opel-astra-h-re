// Mem_Move_p @ ram:000601a8  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_p(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000601a8  cmp r0,r8
ram:000601aa  be 0x000601e8
ram:000601ac  mov r6,r10
ram:000601ae  mov r10,r17
ram:000601b0  sub r7,r17
ram:000601b2  cmp r8,r17
ram:000601b4  bh 0x000601d8
ram:000601b6  mov r8,r14
ram:000601b8  add r10,r14
ram:000601ba  addi -0x1,r14,r10
ram:000601be  mov r8,r13
ram:000601c0  add r7,r13
ram:000601c2  addi -0x1,r13,r7
ram:000601c6  LAB_ram_000601c6: ld.b 0x0[r7],r12
ram:000601ca  add -0x1,r7
ram:000601cc  st.b r12,0x0[r10]
ram:000601d0  add -0x1,r10
ram:000601d2  add -0x1,r8
ram:000601d4  bne 0x000601c6
ram:000601d6  br 0x000601e8
ram:000601d8  LAB_ram_000601d8: ld.b 0x0[r7],r11
ram:000601dc  add 0x1,r7
ram:000601de  st.b r11,0x0[r10]
ram:000601e2  add 0x1,r10
ram:000601e4  add -0x1,r8
ram:000601e6  bne 0x000601d8
ram:000601e8  LAB_ram_000601e8: mov r6,r10
ram:000601ea  jmp [lp]
*/
