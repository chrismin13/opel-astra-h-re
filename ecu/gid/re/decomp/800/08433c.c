// FUN_ram_0008433c @ ram:0008433c  (48 bytes)

void FUN_ram_0008433c(int param_1,uint param_2)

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
ram:0008433c  add -0x4,sp
ram:0008433e  st.w lp,0x0[sp]
ram:00084342  mov r6,r10
ram:00084344  cmp r0,r10
ram:00084346  be 0x00084364
ram:00084348  mov 0xd70d0,r17
ram:0008434e  st.w r17,0x1c[r10]
ram:00084352  st.w r0,0x20[r10]
ram:00084356  andi 0x1,r7,r16
ram:0008435a  cmp r0,r16
ram:0008435c  be 0x00084364
ram:0008435e  mov r10,r6
ram:00084360  jarl 0x000b5428,lp
ram:00084364  LAB_ram_00084364: ld.w 0x0[sp],lp
ram:00084368  add 0x4,sp
ram:0008436a  jmp [lp]
*/
