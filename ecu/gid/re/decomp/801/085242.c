// FUN_ram_00085242 @ ram:00085242  (48 bytes)

void FUN_ram_00085242(int param_1,uint param_2)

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
ram:00085242  add -0x4,sp
ram:00085244  st.w lp,0x0[sp]
ram:00085248  mov r6,r10
ram:0008524a  cmp r0,r10
ram:0008524c  be 0x0008526a
ram:0008524e  mov 0xd8348,r17
ram:00085254  st.w r17,0x1c[r10]
ram:00085258  st.w r0,0x20[r10]
ram:0008525c  andi 0x1,r7,r16
ram:00085260  cmp r0,r16
ram:00085262  be 0x0008526a
ram:00085264  mov r10,r6
ram:00085266  jarl 0x000b62e8,lp
ram:0008526a  LAB_ram_0008526a: ld.w 0x0[sp],lp
ram:0008526e  add 0x4,sp
ram:00085270  jmp [lp]
*/
