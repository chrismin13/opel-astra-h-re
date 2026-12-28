// list_empty @ ram:00037af8  (22 bytes)

/* Double linked list */

bool list_empty(int param_1)

{
  return *(int *)(param_1 + 4) == param_1;
}


/* ---- disassembly ----
ram:00037af8  mov r6,r10
ram:00037afa  ld.w 0x4[r10],r17
ram:00037afe  cmp r10,r17
ram:00037b00  setfe r10
ram:00037b04  mov r10,r16
ram:00037b06  mov r16,r11
ram:00037b08  zxb r11
ram:00037b0a  mov r11,r10
ram:00037b0c  jmp [lp]
*/
