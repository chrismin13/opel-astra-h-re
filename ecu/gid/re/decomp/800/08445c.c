// FUN_ram_0008445c @ ram:0008445c  (48 bytes)

void FUN_ram_0008445c(int param_1,uint param_2)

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
ram:0008445c  add -0x4,sp
ram:0008445e  st.w lp,0x0[sp]
ram:00084462  mov r6,r10
ram:00084464  cmp r0,r10
ram:00084466  be 0x00084484
ram:00084468  mov 0xd70d0,r17
ram:0008446e  st.w r17,0x1c[r10]
ram:00084472  st.w r0,0x20[r10]
ram:00084476  andi 0x1,r7,r16
ram:0008447a  cmp r0,r16
ram:0008447c  be 0x00084484
ram:0008447e  mov r10,r6
ram:00084480  jarl 0x000b5428,lp
ram:00084484  LAB_ram_00084484: ld.w 0x0[sp],lp
ram:00084488  add 0x4,sp
ram:0008448a  jmp [lp]
*/
