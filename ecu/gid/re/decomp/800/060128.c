// FUN_ram_00060128 @ ram:00060128  (22 bytes)

undefined1 FUN_ram_00060128(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00060c48(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00060128  add -0x4,sp
ram:0006012a  st.w lp,0x0[sp]
ram:0006012e  zxh r8
ram:00060130  jarl 0x00060c48,lp
ram:00060134  ld.w 0x0[sp],lp
ram:00060138  zxb r10
ram:0006013a  add 0x4,sp
ram:0006013c  jmp [lp]
*/
