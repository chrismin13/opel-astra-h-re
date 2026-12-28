// CWodList_GetFirst @ ram:0008b3f4  (12 bytes)

/* Getter */

undefined2 CWodList_GetFirst(int param_1)

{
  return *(undefined2 *)(param_1 + 0x366c);
}


/* ---- disassembly ----
ram:0008b3f4  ld.hu 0x366c[r6],r17
ram:0008b3f8  mov r17,r11
ram:0008b3fa  zxh r11
ram:0008b3fc  mov r11,r10
ram:0008b3fe  jmp [lp]
*/
