// FUN_ram_0008454c @ ram:0008454c  (48 bytes)

void FUN_ram_0008454c(int param_1,uint param_2)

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
ram:0008454c  add -0x4,sp
ram:0008454e  st.w lp,0x0[sp]
ram:00084552  mov r6,r10
ram:00084554  cmp r0,r10
ram:00084556  be 0x00084574
ram:00084558  mov 0xd70d0,r17
ram:0008455e  st.w r17,0x1c[r10]
ram:00084562  st.w r0,0x20[r10]
ram:00084566  andi 0x1,r7,r16
ram:0008456a  cmp r0,r16
ram:0008456c  be 0x00084574
ram:0008456e  mov r10,r6
ram:00084570  jarl 0x000b5428,lp
ram:00084574  LAB_ram_00084574: ld.w 0x0[sp],lp
ram:00084578  add 0x4,sp
ram:0008457a  jmp [lp]
*/
