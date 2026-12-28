// FUN_ram_00085122 @ ram:00085122  (48 bytes)

void FUN_ram_00085122(int param_1,uint param_2)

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
ram:00085122  add -0x4,sp
ram:00085124  st.w lp,0x0[sp]
ram:00085128  mov r6,r10
ram:0008512a  cmp r0,r10
ram:0008512c  be 0x0008514a
ram:0008512e  mov 0xd8348,r17
ram:00085134  st.w r17,0x1c[r10]
ram:00085138  st.w r0,0x20[r10]
ram:0008513c  andi 0x1,r7,r16
ram:00085140  cmp r0,r16
ram:00085142  be 0x0008514a
ram:00085144  mov r10,r6
ram:00085146  jarl 0x000b62e8,lp
ram:0008514a  LAB_ram_0008514a: ld.w 0x0[sp],lp
ram:0008514e  add 0x4,sp
ram:00085150  jmp [lp]
*/
