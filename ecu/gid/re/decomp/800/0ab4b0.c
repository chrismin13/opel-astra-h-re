// FUN_ram_000ab4b0 @ ram:000ab4b0  (32 bytes)

void FUN_ram_000ab4b0(undefined1 *param_1,int param_2,int param_3)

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
ram:000ab4b0  mov r6,r11
ram:000ab4b2  mov r8,r10
ram:000ab4b4  add r7,r10
ram:000ab4b6  br 0x000ab4ca
ram:000ab4b8  LAB_ram_000ab4b8: add 0x1,r11
ram:000ab4ba  addi -0x1,r11,r17
ram:000ab4be  add -0x1,r10
ram:000ab4c0  ld.b 0x0[r10],r16
ram:000ab4c4  st.b r16,0x0[r17]
ram:000ab4c8  add -0x1,r8
ram:000ab4ca  LAB_ram_000ab4ca: cmp r0,r8
ram:000ab4cc  bne 0x000ab4b8
ram:000ab4ce  jmp [lp]
*/
