// list_count @ ram:00037c42  (22 bytes)

/* Double linked list */

int list_count(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = param_1;
  while (iVar2 = *(int *)(iVar2 + 4), iVar2 != param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00037c42  mov 0x0,r10
ram:00037c44  mov r6,r11
ram:00037c46  br 0x00037c4a
ram:00037c48  LAB_ram_00037c48: add 0x1,r10
ram:00037c4a  LAB_ram_00037c4a: ld.w 0x4[r11],r11
ram:00037c4e  cmp r6,r11
ram:00037c50  bne 0x00037c48
ram:00037c52  mov r10,r11
ram:00037c54  mov r11,r10
ram:00037c56  jmp [lp]
*/
