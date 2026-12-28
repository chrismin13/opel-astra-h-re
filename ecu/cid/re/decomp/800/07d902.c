// CBcTimer_Start @ ram:0007d902  (52 bytes)

/* Starts, first second after 1000 ms */

void CBcTimer_Start(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(int *)(param_1 + 0xc) = DAT_ram_010d3fac + 1000;
  }
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007d902  add -0x4,sp
ram:0007d904  st.w lp,0x0[sp]
ram:0007d908  mov r6,r10
ram:0007d90a  ld.w 0x10[r10],r17
ram:0007d90e  cmp r0,r17
ram:0007d910  bne 0x0007d928
ram:0007d912  mov 0x1,r16
ram:0007d914  st.w r16,0x10[r10]
ram:0007d918  movhi 0x10d,r0,r15
ram:0007d91c  ld.w 0x3fac[r15],r15
ram:0007d920  addi 0x3e8,r15,r15
ram:0007d924  st.w r15,0xc[r10]
ram:0007d928  LAB_ram_0007d928: mov r10,r6
ram:0007d92a  jarl 0x0007db24,lp
ram:0007d92e  ld.w 0x0[sp],lp
ram:0007d932  add 0x4,sp
ram:0007d934  jmp [lp]
*/
