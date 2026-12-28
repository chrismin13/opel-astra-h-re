// FUN_ram_0008484c @ ram:0008484c  (48 bytes)

void FUN_ram_0008484c(int param_1,uint param_2)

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
ram:0008484c  add -0x4,sp
ram:0008484e  st.w lp,0x0[sp]
ram:00084852  mov r6,r10
ram:00084854  cmp r0,r10
ram:00084856  be 0x00084874
ram:00084858  mov 0xd70d0,r17
ram:0008485e  st.w r17,0x1c[r10]
ram:00084862  st.w r0,0x20[r10]
ram:00084866  andi 0x1,r7,r16
ram:0008486a  cmp r0,r16
ram:0008486c  be 0x00084874
ram:0008486e  mov r10,r6
ram:00084870  jarl 0x000b5428,lp
ram:00084874  LAB_ram_00084874: ld.w 0x0[sp],lp
ram:00084878  add 0x4,sp
ram:0008487a  jmp [lp]
*/
