// Mem_Move_s @ ram:000647ba  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_s(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000647ba  cmp r0,r8
ram:000647bc  be 0x000647fa
ram:000647be  mov r6,r10
ram:000647c0  mov r10,r17
ram:000647c2  sub r7,r17
ram:000647c4  cmp r8,r17
ram:000647c6  bh 0x000647ea
ram:000647c8  mov r8,r14
ram:000647ca  add r10,r14
ram:000647cc  addi -0x1,r14,r10
ram:000647d0  mov r8,r13
ram:000647d2  add r7,r13
ram:000647d4  addi -0x1,r13,r7
ram:000647d8  LAB_ram_000647d8: ld.b 0x0[r7],r12
ram:000647dc  add -0x1,r7
ram:000647de  st.b r12,0x0[r10]
ram:000647e2  add -0x1,r10
ram:000647e4  add -0x1,r8
ram:000647e6  bne 0x000647d8
ram:000647e8  br 0x000647fa
ram:000647ea  LAB_ram_000647ea: ld.b 0x0[r7],r11
ram:000647ee  add 0x1,r7
ram:000647f0  st.b r11,0x0[r10]
ram:000647f4  add 0x1,r10
ram:000647f6  add -0x1,r8
ram:000647f8  bne 0x000647ea
ram:000647fa  LAB_ram_000647fa: mov r6,r10
ram:000647fc  jmp [lp]
*/
