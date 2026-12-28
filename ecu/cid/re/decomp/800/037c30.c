// list_count @ ram:00037c30  (22 bytes)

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
ram:00037c30  mov 0x0,r10
ram:00037c32  mov r6,r11
ram:00037c34  br 0x00037c38
ram:00037c36  LAB_ram_00037c36: add 0x1,r10
ram:00037c38  LAB_ram_00037c38: ld.w 0x4[r11],r11
ram:00037c3c  cmp r6,r11
ram:00037c3e  bne 0x00037c36
ram:00037c40  mov r10,r11
ram:00037c42  mov r11,r10
ram:00037c44  jmp [lp]
*/
