// FUN_ram_0007dde0 @ ram:0007dde0  (68 bytes)

void FUN_ram_0007dde0(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"DelayA:");
  FUN_ram_0008c466(param_2,1,0xe);
  FUN_ram_0008c312(param_2,"DelayB:");
  return;
}


/* ---- disassembly ----
ram:0007dde0  add -0x8,sp
ram:0007dde2  st.w lp,0x4[sp]
ram:0007dde6  st.w r29,0x0[sp]
ram:0007ddea  mov r7,r29
ram:0007ddec  mov r29,r6
ram:0007ddee  mov 0x0,r7
ram:0007ddf0  mov 0x0,r8
ram:0007ddf2  jarl 0x0008bf60,lp
ram:0007ddf6  mov r29,r6
ram:0007ddf8  mov 0xd6774,r7
ram:0007ddfe  jarl 0x0008c312,lp
ram:0007de02  mov r29,r6
ram:0007de04  mov 0x1,r7
ram:0007de06  mov 0xe,r8
ram:0007de08  jarl 0x0008c466,lp
ram:0007de0c  mov r29,r6
ram:0007de0e  mov 0xd677c,r7
ram:0007de14  jarl 0x0008c312,lp
ram:0007de18  ld.w 0x4[sp],lp
ram:0007de1c  ld.w 0x0[sp],r29
ram:0007de20  add 0x8,sp
ram:0007de22  jmp [lp]
*/
