// FUN_ram_0008457c @ ram:0008457c  (48 bytes)

void FUN_ram_0008457c(int param_1,uint param_2)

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
ram:0008457c  add -0x4,sp
ram:0008457e  st.w lp,0x0[sp]
ram:00084582  mov r6,r10
ram:00084584  cmp r0,r10
ram:00084586  be 0x000845a4
ram:00084588  mov 0xd70d0,r17
ram:0008458e  st.w r17,0x1c[r10]
ram:00084592  st.w r0,0x20[r10]
ram:00084596  andi 0x1,r7,r16
ram:0008459a  cmp r0,r16
ram:0008459c  be 0x000845a4
ram:0008459e  mov r10,r6
ram:000845a0  jarl 0x000b5428,lp
ram:000845a4  LAB_ram_000845a4: ld.w 0x0[sp],lp
ram:000845a8  add 0x4,sp
ram:000845aa  jmp [lp]
*/
