// list_empty @ ram:00037ae6  (22 bytes)

/* Double linked list */

bool list_empty(int param_1)

{
  return *(int *)(param_1 + 4) == param_1;
}


/* ---- disassembly ----
ram:00037ae6  mov r6,r10
ram:00037ae8  ld.w 0x4[r10],r17
ram:00037aec  cmp r10,r17
ram:00037aee  setfe r10
ram:00037af2  mov r10,r16
ram:00037af4  mov r16,r11
ram:00037af6  zxb r11
ram:00037af8  mov r11,r10
ram:00037afa  jmp [lp]
*/
