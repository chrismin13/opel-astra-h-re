// mem_reverse @ ram:000a949e  (32 bytes)

/* Copies backwards */

void mem_reverse(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_3 + param_2);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = puVar1 + -1;
    *param_1 = *puVar1;
    param_1 = param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a949e  mov r6,r11
ram:000a94a0  mov r8,r10
ram:000a94a2  add r7,r10
ram:000a94a4  br 0x000a94b8
ram:000a94a6  LAB_ram_000a94a6: add 0x1,r11
ram:000a94a8  addi -0x1,r11,r17
ram:000a94ac  add -0x1,r10
ram:000a94ae  ld.b 0x0[r10],r16
ram:000a94b2  st.b r16,0x0[r17]
ram:000a94b6  add -0x1,r8
ram:000a94b8  LAB_ram_000a94b8: cmp r0,r8
ram:000a94ba  bne 0x000a94a6
ram:000a94bc  jmp [lp]
*/
