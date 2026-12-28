// list_next @ ram:00037c74  (20 bytes)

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
ram:00037c74  ld.w 0x4[r7],r17
ram:00037c78  cmp r6,r17
ram:00037c7a  bne 0x00037c80
ram:00037c7c  mov 0x0,r11
ram:00037c7e  br 0x00037c84
ram:00037c80  LAB_ram_00037c80: ld.w 0x4[r7],r11
ram:00037c84  LAB_ram_00037c84: mov r11,r10
ram:00037c86  jmp [lp]
*/
