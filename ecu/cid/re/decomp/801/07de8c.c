// CBcTimer_Start @ ram:0007de8c  (52 bytes)

/* Starts, first second after 1000 ms */

void CBcTimer_Start(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(int *)(param_1 + 0xc) = DAT_ram_010d48d4 + 1000;
  }
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007de8c  add -0x4,sp
ram:0007de8e  st.w lp,0x0[sp]
ram:0007de92  mov r6,r10
ram:0007de94  ld.w 0x10[r10],r17
ram:0007de98  cmp r0,r17
ram:0007de9a  bne 0x0007deb2
ram:0007de9c  mov 0x1,r16
ram:0007de9e  st.w r16,0x10[r10]
ram:0007dea2  movhi 0x10d,r0,r15
ram:0007dea6  ld.w 0x48d4[r15],r15
ram:0007deaa  addi 0x3e8,r15,r15
ram:0007deae  st.w r15,0xc[r10]
ram:0007deb2  LAB_ram_0007deb2: mov r10,r6
ram:0007deb4  jarl 0x0007e0ae,lp
ram:0007deb8  ld.w 0x0[sp],lp
ram:0007debc  add 0x4,sp
ram:0007debe  jmp [lp]
*/
