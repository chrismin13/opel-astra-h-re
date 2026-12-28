// FUN_ram_000a8cae @ ram:000a8cae  (58 bytes)

undefined4 FUN_ram_000a8cae(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071340,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a8cae  addi -0x1c,sp,sp
ram:000a8cb2  st.w r7,0x10[sp]
ram:000a8cb6  st.w r6,0xc[sp]
ram:000a8cba  st.w lp,0x8[sp]
ram:000a8cbe  ld.w 0xc[sp],r17
ram:000a8cc2  st.w r17,0x0[sp]
ram:000a8cc6  mov 0x1071340,r6
ram:000a8ccc  mov 0x0,r7
ram:000a8cce  movea 0x6,sp,r8
ram:000a8cd2  movea 0x5,sp,r9
ram:000a8cd6  jarl 0x00022880,lp
ram:000a8cda  mov 0x0,r11
ram:000a8cdc  mov r11,r10
ram:000a8cde  ld.w 0x8[sp],lp
ram:000a8ce2  addi 0x1c,sp,sp
ram:000a8ce6  jmp [lp]
*/
