// mem_reverse @ ram:000aa350  (32 bytes)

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
ram:000aa350  mov r6,r11
ram:000aa352  mov r8,r10
ram:000aa354  add r7,r10
ram:000aa356  br 0x000aa36a
ram:000aa358  LAB_ram_000aa358: add 0x1,r11
ram:000aa35a  addi -0x1,r11,r17
ram:000aa35e  add -0x1,r10
ram:000aa360  ld.b 0x0[r10],r16
ram:000aa364  st.b r16,0x0[r17]
ram:000aa368  add -0x1,r8
ram:000aa36a  LAB_ram_000aa36a: cmp r0,r8
ram:000aa36c  bne 0x000aa358
ram:000aa36e  jmp [lp]
*/
