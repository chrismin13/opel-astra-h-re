// FUN_ram_00084e52 @ ram:00084e52  (48 bytes)

void FUN_ram_00084e52(int param_1,uint param_2)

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
ram:00084e52  add -0x4,sp
ram:00084e54  st.w lp,0x0[sp]
ram:00084e58  mov r6,r10
ram:00084e5a  cmp r0,r10
ram:00084e5c  be 0x00084e7a
ram:00084e5e  mov 0xd8348,r17
ram:00084e64  st.w r17,0x1c[r10]
ram:00084e68  st.w r0,0x20[r10]
ram:00084e6c  andi 0x1,r7,r16
ram:00084e70  cmp r0,r16
ram:00084e72  be 0x00084e7a
ram:00084e74  mov r10,r6
ram:00084e76  jarl 0x000b62e8,lp
ram:00084e7a  LAB_ram_00084e7a: ld.w 0x0[sp],lp
ram:00084e7e  add 0x4,sp
ram:00084e80  jmp [lp]
*/
