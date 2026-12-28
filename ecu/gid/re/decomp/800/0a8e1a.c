// FUN_ram_000a8e1a @ ram:000a8e1a  (58 bytes)

undefined4 FUN_ram_000a8e1a(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(&DAT_ram_010713b8,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a8e1a  addi -0x1c,sp,sp
ram:000a8e1e  st.w r7,0x10[sp]
ram:000a8e22  st.w r6,0xc[sp]
ram:000a8e26  st.w lp,0x8[sp]
ram:000a8e2a  ld.w 0xc[sp],r17
ram:000a8e2e  st.w r17,0x0[sp]
ram:000a8e32  mov 0x10713b8,r6
ram:000a8e38  mov 0x0,r7
ram:000a8e3a  movea 0x6,sp,r8
ram:000a8e3e  movea 0x5,sp,r9
ram:000a8e42  jarl 0x00022880,lp
ram:000a8e46  mov 0x0,r11
ram:000a8e48  mov r11,r10
ram:000a8e4a  ld.w 0x8[sp],lp
ram:000a8e4e  addi 0x1c,sp,sp
ram:000a8e52  jmp [lp]
*/
