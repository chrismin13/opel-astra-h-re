// FUN_ram_0008475c @ ram:0008475c  (48 bytes)

void FUN_ram_0008475c(int param_1,uint param_2)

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
ram:0008475c  add -0x4,sp
ram:0008475e  st.w lp,0x0[sp]
ram:00084762  mov r6,r10
ram:00084764  cmp r0,r10
ram:00084766  be 0x00084784
ram:00084768  mov 0xd70d0,r17
ram:0008476e  st.w r17,0x1c[r10]
ram:00084772  st.w r0,0x20[r10]
ram:00084776  andi 0x1,r7,r16
ram:0008477a  cmp r0,r16
ram:0008477c  be 0x00084784
ram:0008477e  mov r10,r6
ram:00084780  jarl 0x000b5428,lp
ram:00084784  LAB_ram_00084784: ld.w 0x0[sp],lp
ram:00084788  add 0x4,sp
ram:0008478a  jmp [lp]
*/
