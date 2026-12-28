// FUN_ram_000a3640 @ ram:000a3640  (30 bytes)

void FUN_ram_000a3640(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000a365e(param_1,param_2,0x95);
  return;
}


/* ---- disassembly ----
ram:000a3640  add -0x4,sp
ram:000a3642  st.w lp,0x0[sp]
ram:000a3646  mov r6,r10
ram:000a3648  mov r7,r11
ram:000a364a  mov r10,r6
ram:000a364c  mov r11,r7
ram:000a364e  movea 0x95,r0,r8
ram:000a3652  jarl 0x000a365e,lp
ram:000a3656  ld.w 0x0[sp],lp
ram:000a365a  add 0x4,sp
ram:000a365c  jmp [lp]
*/
