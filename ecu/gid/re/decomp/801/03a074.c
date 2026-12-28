// FUN_ram_0003a074 @ ram:0003a074  (30 bytes)

void FUN_ram_0003a074(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0003a092(param_1,param_2,0x14);
  return;
}


/* ---- disassembly ----
ram:0003a074  add -0x4,sp
ram:0003a076  st.w lp,0x0[sp]
ram:0003a07a  mov r6,r10
ram:0003a07c  mov r7,r11
ram:0003a07e  mov r10,r6
ram:0003a080  mov r11,r7
ram:0003a082  movea 0x14,r0,r8
ram:0003a086  jarl 0x0003a092,lp
ram:0003a08a  ld.w 0x0[sp],lp
ram:0003a08e  add 0x4,sp
ram:0003a090  jmp [lp]
*/
