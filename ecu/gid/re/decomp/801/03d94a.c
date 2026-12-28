// FUN_ram_0003d94a @ ram:0003d94a  (74 bytes)

void FUN_ram_0003d94a(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_0003e8be(param_1,param_2,param_3);
  FUN_ram_0003e8be(param_1 + 0x198,param_2,param_3);
  FUN_ram_0003d57e(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d94a  add -0x10,sp
ram:0003d94c  st.w lp,0xc[sp]
ram:0003d950  st.w r27,0x8[sp]
ram:0003d954  st.w r28,0x4[sp]
ram:0003d958  st.w r29,0x0[sp]
ram:0003d95c  mov r6,r29
ram:0003d95e  mov r7,r28
ram:0003d960  mov r8,r27
ram:0003d962  mov r29,r6
ram:0003d964  mov r28,r7
ram:0003d966  mov r27,r8
ram:0003d968  jarl 0x0003e8be,lp
ram:0003d96c  movea 0x198,r29,r6
ram:0003d970  mov r28,r7
ram:0003d972  mov r27,r8
ram:0003d974  jarl 0x0003e8be,lp
ram:0003d978  mov r29,r6
ram:0003d97a  jarl 0x0003d57e,lp
ram:0003d97e  ld.w 0xc[sp],lp
ram:0003d982  ld.w 0x0[sp],r29
ram:0003d986  ld.w 0x4[sp],r28
ram:0003d98a  ld.w 0x8[sp],r27
ram:0003d98e  addi 0x10,sp,sp
ram:0003d992  jmp [lp]
*/
