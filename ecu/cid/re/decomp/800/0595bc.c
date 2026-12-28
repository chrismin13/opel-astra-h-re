// Mem_Move_k @ ram:000595bc  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_k(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000595bc  cmp r0,r8
ram:000595be  be 0x000595fc
ram:000595c0  mov r6,r10
ram:000595c2  mov r10,r17
ram:000595c4  sub r7,r17
ram:000595c6  cmp r8,r17
ram:000595c8  bh 0x000595ec
ram:000595ca  mov r8,r14
ram:000595cc  add r10,r14
ram:000595ce  addi -0x1,r14,r10
ram:000595d2  mov r8,r13
ram:000595d4  add r7,r13
ram:000595d6  addi -0x1,r13,r7
ram:000595da  LAB_ram_000595da: ld.b 0x0[r7],r12
ram:000595de  add -0x1,r7
ram:000595e0  st.b r12,0x0[r10]
ram:000595e4  add -0x1,r10
ram:000595e6  add -0x1,r8
ram:000595e8  bne 0x000595da
ram:000595ea  br 0x000595fc
ram:000595ec  LAB_ram_000595ec: ld.b 0x0[r7],r11
ram:000595f0  add 0x1,r7
ram:000595f2  st.b r11,0x0[r10]
ram:000595f6  add 0x1,r10
ram:000595f8  add -0x1,r8
ram:000595fa  bne 0x000595ec
ram:000595fc  LAB_ram_000595fc: mov r6,r10
ram:000595fe  jmp [lp]
*/
