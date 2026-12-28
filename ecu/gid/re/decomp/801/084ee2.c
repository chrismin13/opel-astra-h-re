// FUN_ram_00084ee2 @ ram:00084ee2  (48 bytes)

void FUN_ram_00084ee2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084ee2  add -0x4,sp
ram:00084ee4  st.w lp,0x0[sp]
ram:00084ee8  mov r6,r10
ram:00084eea  cmp r0,r10
ram:00084eec  be 0x00084f0a
ram:00084eee  mov 0xd8348,r17
ram:00084ef4  st.w r17,0x1c[r10]
ram:00084ef8  st.w r0,0x20[r10]
ram:00084efc  andi 0x1,r7,r16
ram:00084f00  cmp r0,r16
ram:00084f02  be 0x00084f0a
ram:00084f04  mov r10,r6
ram:00084f06  jarl 0x000b62e8,lp
ram:00084f0a  LAB_ram_00084f0a: ld.w 0x0[sp],lp
ram:00084f0e  add 0x4,sp
ram:00084f10  jmp [lp]
*/
