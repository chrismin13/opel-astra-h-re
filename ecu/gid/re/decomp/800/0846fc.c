// FUN_ram_000846fc @ ram:000846fc  (48 bytes)

void FUN_ram_000846fc(int param_1,uint param_2)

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
ram:000846fc  add -0x4,sp
ram:000846fe  st.w lp,0x0[sp]
ram:00084702  mov r6,r10
ram:00084704  cmp r0,r10
ram:00084706  be 0x00084724
ram:00084708  mov 0xd70d0,r17
ram:0008470e  st.w r17,0x1c[r10]
ram:00084712  st.w r0,0x20[r10]
ram:00084716  andi 0x1,r7,r16
ram:0008471a  cmp r0,r16
ram:0008471c  be 0x00084724
ram:0008471e  mov r10,r6
ram:00084720  jarl 0x000b5428,lp
ram:00084724  LAB_ram_00084724: ld.w 0x0[sp],lp
ram:00084728  add 0x4,sp
ram:0008472a  jmp [lp]
*/
