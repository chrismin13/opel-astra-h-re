// FUN_ram_000382d8 @ ram:000382d8  (32 bytes)

void FUN_ram_000382d8(undefined4 *param_1,undefined4 param_2)

{
  FUN_ram_00038374(param_1,*param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000382d8  add -0x4,sp
ram:000382da  st.w lp,0x0[sp]
ram:000382de  mov r6,r10
ram:000382e0  mov r7,r12
ram:000382e2  mov r10,r11
ram:000382e4  mov r10,r6
ram:000382e6  ld.w 0x0[r11],r7
ram:000382ea  mov r12,r8
ram:000382ec  jarl 0x00038374,lp
ram:000382f0  ld.w 0x0[sp],lp
ram:000382f4  add 0x4,sp
ram:000382f6  jmp [lp]
*/
