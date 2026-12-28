// FUN_ram_000a9b26 @ ram:000a9b26  (58 bytes)

undefined4 FUN_ram_000a9b26(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_01071c68,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9b26  addi -0x1c,sp,sp
ram:000a9b2a  st.w r7,0x10[sp]
ram:000a9b2e  st.w r6,0xc[sp]
ram:000a9b32  st.w lp,0x8[sp]
ram:000a9b36  ld.w 0xc[sp],r17
ram:000a9b3a  st.w r17,0x0[sp]
ram:000a9b3e  mov 0x1071c68,r6
ram:000a9b44  mov 0x0,r7
ram:000a9b46  movea 0x6,sp,r8
ram:000a9b4a  movea 0x5,sp,r9
ram:000a9b4e  jarl 0x00022880,lp
ram:000a9b52  mov 0x0,r11
ram:000a9b54  mov r11,r10
ram:000a9b56  ld.w 0x8[sp],lp
ram:000a9b5a  addi 0x1c,sp,sp
ram:000a9b5e  jmp [lp]
*/
