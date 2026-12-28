// FUN_ram_0008487c @ ram:0008487c  (48 bytes)

void FUN_ram_0008487c(int param_1,uint param_2)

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
ram:0008487c  add -0x4,sp
ram:0008487e  st.w lp,0x0[sp]
ram:00084882  mov r6,r10
ram:00084884  cmp r0,r10
ram:00084886  be 0x000848a4
ram:00084888  mov 0xd70d0,r17
ram:0008488e  st.w r17,0x1c[r10]
ram:00084892  st.w r0,0x20[r10]
ram:00084896  andi 0x1,r7,r16
ram:0008489a  cmp r0,r16
ram:0008489c  be 0x000848a4
ram:0008489e  mov r10,r6
ram:000848a0  jarl 0x000b5428,lp
ram:000848a4  LAB_ram_000848a4: ld.w 0x0[sp],lp
ram:000848a8  add 0x4,sp
ram:000848aa  jmp [lp]
*/
