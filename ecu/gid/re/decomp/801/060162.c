// FUN_ram_00060162 @ ram:00060162  (22 bytes)

undefined1 FUN_ram_00060162(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00060c82(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00060162  add -0x4,sp
ram:00060164  st.w lp,0x0[sp]
ram:00060168  zxh r8
ram:0006016a  jarl 0x00060c82,lp
ram:0006016e  ld.w 0x0[sp],lp
ram:00060172  zxb r10
ram:00060174  add 0x4,sp
ram:00060176  jmp [lp]
*/
