// FUN_ram_0008d6d2 @ ram:0008d6d2  (14 bytes)

void FUN_ram_0008d6d2(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x3668) = param_2;
  *(undefined1 *)(param_1 + 0x3664) = 1;
  return;
}


/* ---- disassembly ----
ram:0008d6d2  zxh r7
ram:0008d6d4  st.h r7,0x3668[r6]
ram:0008d6d8  mov 0x1,r17
ram:0008d6da  st.b r17,0x3664[r6]
ram:0008d6de  jmp [lp]
*/
