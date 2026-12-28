// FuMain_store_last_tab @ ram:00095534  (40 bytes)

/* Last tab byte */

void FuMain_store_last_tab(int param_1,char param_2,undefined1 param_3)

{
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x2112) = param_3;
    FuMain_select_tab(param_1,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00095534  add -0x4,sp
ram:00095536  st.w lp,0x0[sp]
ram:0009553a  mov r6,r10
ram:0009553c  zxb r7
ram:0009553e  zxb r8
ram:00095540  mov r7,r17
ram:00095542  cmp r0,r17
ram:00095544  bne 0x00095554
ram:00095546  st.b r8,0x2112[r10]
ram:0009554a  mov r10,r6
ram:0009554c  mov r8,r16
ram:0009554e  mov r16,r7
ram:00095550  jarl 0x00095030,lp
ram:00095554  LAB_ram_00095554: ld.w 0x0[sp],lp
ram:00095558  add 0x4,sp
ram:0009555a  jmp [lp]
*/
