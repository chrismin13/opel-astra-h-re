// FUN_ram_0004bd7a @ ram:0004bd7a  (38 bytes)

void FUN_ram_0004bd7a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0004b772(param_1,param_2,*(undefined1 *)(param_1 + 3));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  return;
}


/* ---- disassembly ----
ram:0004bd7a  add -0x8,sp
ram:0004bd7c  st.w lp,0x4[sp]
ram:0004bd80  st.w r29,0x0[sp]
ram:0004bd84  mov r6,r29
ram:0004bd86  ld.bu 0x3[r29],r8
ram:0004bd8a  zxh r7
ram:0004bd8c  jarl 0x0004b772,lp
ram:0004bd90  st.h r10,0x18[r29]
ram:0004bd94  ld.w 0x0[sp],r29
ram:0004bd98  ld.w 0x4[sp],lp
ram:0004bd9c  add 0x8,sp
ram:0004bd9e  jmp [lp]
*/
