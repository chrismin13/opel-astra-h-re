// FUN_ram_0008451c @ ram:0008451c  (48 bytes)

void FUN_ram_0008451c(int param_1,uint param_2)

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
ram:0008451c  add -0x4,sp
ram:0008451e  st.w lp,0x0[sp]
ram:00084522  mov r6,r10
ram:00084524  cmp r0,r10
ram:00084526  be 0x00084544
ram:00084528  mov 0xd70d0,r17
ram:0008452e  st.w r17,0x1c[r10]
ram:00084532  st.w r0,0x20[r10]
ram:00084536  andi 0x1,r7,r16
ram:0008453a  cmp r0,r16
ram:0008453c  be 0x00084544
ram:0008453e  mov r10,r6
ram:00084540  jarl 0x000b5428,lp
ram:00084544  LAB_ram_00084544: ld.w 0x0[sp],lp
ram:00084548  add 0x4,sp
ram:0008454a  jmp [lp]
*/
