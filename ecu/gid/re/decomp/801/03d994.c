// FUN_ram_0003d994 @ ram:0003d994  (28 bytes)

void FUN_ram_0003d994(int param_1,undefined4 param_2)

{
  FUN_ram_0003dbf2(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d994  add -0x4,sp
ram:0003d996  st.w lp,0x0[sp]
ram:0003d99a  mov r6,r10
ram:0003d99c  mov r7,r11
ram:0003d99e  movea 0x360,r10,r6
ram:0003d9a2  mov r11,r7
ram:0003d9a4  jarl 0x0003dbf2,lp
ram:0003d9a8  ld.w 0x0[sp],lp
ram:0003d9ac  add 0x4,sp
ram:0003d9ae  jmp [lp]
*/
