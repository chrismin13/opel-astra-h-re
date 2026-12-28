// FUN_ram_0008436c @ ram:0008436c  (48 bytes)

void FUN_ram_0008436c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008436c  add -0x4,sp
ram:0008436e  st.w lp,0x0[sp]
ram:00084372  mov r6,r10
ram:00084374  cmp r0,r10
ram:00084376  be 0x00084394
ram:00084378  mov 0xd70d0,r17
ram:0008437e  st.w r17,0x1c[r10]
ram:00084382  st.w r0,0x20[r10]
ram:00084386  andi 0x1,r7,r16
ram:0008438a  cmp r0,r16
ram:0008438c  be 0x00084394
ram:0008438e  mov r10,r6
ram:00084390  jarl 0x000b5428,lp
ram:00084394  LAB_ram_00084394: ld.w 0x0[sp],lp
ram:00084398  add 0x4,sp
ram:0008439a  jmp [lp]
*/
