// FuMain_store_last_tab @ ram:00094b6e  (40 bytes)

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
ram:00094b6e  add -0x4,sp
ram:00094b70  st.w lp,0x0[sp]
ram:00094b74  mov r6,r10
ram:00094b76  zxb r7
ram:00094b78  zxb r8
ram:00094b7a  mov r7,r17
ram:00094b7c  cmp r0,r17
ram:00094b7e  bne 0x00094b8e
ram:00094b80  st.b r8,0x2112[r10]
ram:00094b84  mov r10,r6
ram:00094b86  mov r8,r16
ram:00094b88  mov r16,r7
ram:00094b8a  jarl 0x0009466a,lp
ram:00094b8e  LAB_ram_00094b8e: ld.w 0x0[sp],lp
ram:00094b92  add 0x4,sp
ram:00094b94  jmp [lp]
*/
