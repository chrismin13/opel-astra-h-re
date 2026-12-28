// FUN_ram_00084f42 @ ram:00084f42  (48 bytes)

void FUN_ram_00084f42(int param_1,uint param_2)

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
ram:00084f42  add -0x4,sp
ram:00084f44  st.w lp,0x0[sp]
ram:00084f48  mov r6,r10
ram:00084f4a  cmp r0,r10
ram:00084f4c  be 0x00084f6a
ram:00084f4e  mov 0xd8348,r17
ram:00084f54  st.w r17,0x1c[r10]
ram:00084f58  st.w r0,0x20[r10]
ram:00084f5c  andi 0x1,r7,r16
ram:00084f60  cmp r0,r16
ram:00084f62  be 0x00084f6a
ram:00084f64  mov r10,r6
ram:00084f66  jarl 0x000b62e8,lp
ram:00084f6a  LAB_ram_00084f6a: ld.w 0x0[sp],lp
ram:00084f6e  add 0x4,sp
ram:00084f70  jmp [lp]
*/
