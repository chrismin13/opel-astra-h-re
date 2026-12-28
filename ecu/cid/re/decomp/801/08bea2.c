// CWodList_GetFirst @ ram:0008bea2  (12 bytes)

/* Getter */

undefined2 CWodList_GetFirst(int param_1)

{
  return *(undefined2 *)(param_1 + 0x366c);
}


/* ---- disassembly ----
ram:0008bea2  ld.hu 0x366c[r6],r17
ram:0008bea6  mov r17,r11
ram:0008bea8  zxh r11
ram:0008beaa  mov r11,r10
ram:0008beac  jmp [lp]
*/
