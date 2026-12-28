// FUN_ram_00068928 @ ram:00068928  (24 bytes)

void FUN_ram_00068928(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  DAT_ram_01045dee = param_2;
  DAT_ram_01045df0 = param_3;
  FUN_ram_0006884c(param_1,param_4);
  return;
}


/* ---- disassembly ----
ram:00068928  sxh r8
ram:0006892a  movhi 0x104,r0,r1
ram:0006892e  st.h r7,0x5dee[r1]
ram:00068932  movhi 0x104,r0,r1
ram:00068936  st.h r8,0x5df0[r1]
ram:0006893a  mov r9,r7
ram:0006893c  jr 0x0006884c
*/
