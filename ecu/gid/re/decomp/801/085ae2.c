// FUN_ram_00085ae2 @ ram:00085ae2  (36 bytes)

void FUN_ram_00085ae2(undefined4 param_1)

{
  FUN_ram_00085b06(param_1);
  FUN_ram_0008546a(param_1);
  return;
}


/* ---- disassembly ----
ram:00085ae2  add -0x8,sp
ram:00085ae4  st.w lp,0x4[sp]
ram:00085ae8  st.w r29,0x0[sp]
ram:00085aec  mov r6,r29
ram:00085aee  mov r29,r6
ram:00085af0  jarl 0x00085b06,lp
ram:00085af4  mov r29,r6
ram:00085af6  jarl 0x0008546a,lp
ram:00085afa  ld.w 0x4[sp],lp
ram:00085afe  ld.w 0x0[sp],r29
ram:00085b02  add 0x8,sp
ram:00085b04  jmp [lp]
*/
