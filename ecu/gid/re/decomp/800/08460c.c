// FUN_ram_0008460c @ ram:0008460c  (48 bytes)

void FUN_ram_0008460c(int param_1,uint param_2)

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
ram:0008460c  add -0x4,sp
ram:0008460e  st.w lp,0x0[sp]
ram:00084612  mov r6,r10
ram:00084614  cmp r0,r10
ram:00084616  be 0x00084634
ram:00084618  mov 0xd70d0,r17
ram:0008461e  st.w r17,0x1c[r10]
ram:00084622  st.w r0,0x20[r10]
ram:00084626  andi 0x1,r7,r16
ram:0008462a  cmp r0,r16
ram:0008462c  be 0x00084634
ram:0008462e  mov r10,r6
ram:00084630  jarl 0x000b5428,lp
ram:00084634  LAB_ram_00084634: ld.w 0x0[sp],lp
ram:00084638  add 0x4,sp
ram:0008463a  jmp [lp]
*/
