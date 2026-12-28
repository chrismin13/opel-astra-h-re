// list_next @ ram:00037c86  (20 bytes)

/* Double linked list */

undefined4 list_next(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00037c86  ld.w 0x4[r7],r17
ram:00037c8a  cmp r6,r17
ram:00037c8c  bne 0x00037c92
ram:00037c8e  mov 0x0,r11
ram:00037c90  br 0x00037c96
ram:00037c92  LAB_ram_00037c92: ld.w 0x4[r7],r11
ram:00037c96  LAB_ram_00037c96: mov r11,r10
ram:00037c98  jmp [lp]
*/
