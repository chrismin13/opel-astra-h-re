// FUN_ram_000674ae @ ram:000674ae  (32 bytes)

void FUN_ram_000674ae(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b5ed2(param_2,(int)param_3,(int)param_4);
  FUN_ram_0006744c();
  return;
}


/* ---- disassembly ----
ram:000674ae  add -0x4,sp
ram:000674b0  st.w lp,0x0[sp]
ram:000674b4  sxh r9
ram:000674b6  sxh r8
ram:000674b8  mov r7,r6
ram:000674ba  mov r8,r7
ram:000674bc  mov r9,r8
ram:000674be  jarl 0x000b5ed2,lp
ram:000674c2  jarl 0x0006744c,lp
ram:000674c6  ld.w 0x0[sp],lp
ram:000674ca  add 0x4,sp
ram:000674cc  jmp [lp]
*/
