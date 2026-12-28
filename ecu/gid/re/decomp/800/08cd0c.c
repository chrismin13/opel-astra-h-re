// FUN_ram_0008cd0c @ ram:0008cd0c  (14 bytes)

void FUN_ram_0008cd0c(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x3668) = param_2;
  *(undefined1 *)(param_1 + 0x3664) = 1;
  return;
}


/* ---- disassembly ----
ram:0008cd0c  zxh r7
ram:0008cd0e  st.h r7,0x3668[r6]
ram:0008cd12  mov 0x1,r17
ram:0008cd14  st.b r17,0x3664[r6]
ram:0008cd18  jmp [lp]
*/
