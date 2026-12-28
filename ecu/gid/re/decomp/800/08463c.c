// FUN_ram_0008463c @ ram:0008463c  (48 bytes)

void FUN_ram_0008463c(int param_1,uint param_2)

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
ram:0008463c  add -0x4,sp
ram:0008463e  st.w lp,0x0[sp]
ram:00084642  mov r6,r10
ram:00084644  cmp r0,r10
ram:00084646  be 0x00084664
ram:00084648  mov 0xd70d0,r17
ram:0008464e  st.w r17,0x1c[r10]
ram:00084652  st.w r0,0x20[r10]
ram:00084656  andi 0x1,r7,r16
ram:0008465a  cmp r0,r16
ram:0008465c  be 0x00084664
ram:0008465e  mov r10,r6
ram:00084660  jarl 0x000b5428,lp
ram:00084664  LAB_ram_00084664: ld.w 0x0[sp],lp
ram:00084668  add 0x4,sp
ram:0008466a  jmp [lp]
*/
