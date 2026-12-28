// FUN_ram_000ac36e @ ram:000ac36e  (32 bytes)

void FUN_ram_000ac36e(undefined1 *param_1,int param_2,int param_3)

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
ram:000ac36e  mov r6,r11
ram:000ac370  mov r8,r10
ram:000ac372  add r7,r10
ram:000ac374  br 0x000ac388
ram:000ac376  LAB_ram_000ac376: add 0x1,r11
ram:000ac378  addi -0x1,r11,r17
ram:000ac37c  add -0x1,r10
ram:000ac37e  ld.b 0x0[r10],r16
ram:000ac382  st.b r16,0x0[r17]
ram:000ac386  add -0x1,r8
ram:000ac388  LAB_ram_000ac388: cmp r0,r8
ram:000ac38a  bne 0x000ac376
ram:000ac38c  jmp [lp]
*/
