// FUN_ram_0003a30a @ ram:0003a30a  (30 bytes)

void FUN_ram_0003a30a(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0003a328(param_1,param_2,0x14);
  return;
}


/* ---- disassembly ----
ram:0003a30a  add -0x4,sp
ram:0003a30c  st.w lp,0x0[sp]
ram:0003a310  mov r6,r10
ram:0003a312  mov r7,r11
ram:0003a314  mov r10,r6
ram:0003a316  mov r11,r7
ram:0003a318  movea 0x14,r0,r8
ram:0003a31c  jarl 0x0003a328,lp
ram:0003a320  ld.w 0x0[sp],lp
ram:0003a324  add 0x4,sp
ram:0003a326  jmp [lp]
*/
