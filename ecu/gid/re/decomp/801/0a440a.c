// FUN_ram_000a440a @ ram:000a440a  (30 bytes)

void FUN_ram_000a440a(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000a4428(param_1,param_2,0x95);
  return;
}


/* ---- disassembly ----
ram:000a440a  add -0x4,sp
ram:000a440c  st.w lp,0x0[sp]
ram:000a4410  mov r6,r10
ram:000a4412  mov r7,r11
ram:000a4414  mov r10,r6
ram:000a4416  mov r11,r7
ram:000a4418  movea 0x95,r0,r8
ram:000a441c  jarl 0x000a4428,lp
ram:000a4420  ld.w 0x0[sp],lp
ram:000a4424  add 0x4,sp
ram:000a4426  jmp [lp]
*/
