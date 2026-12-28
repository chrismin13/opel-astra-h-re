// FUN_ram_00085062 @ ram:00085062  (48 bytes)

void FUN_ram_00085062(int param_1,uint param_2)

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
ram:00085062  add -0x4,sp
ram:00085064  st.w lp,0x0[sp]
ram:00085068  mov r6,r10
ram:0008506a  cmp r0,r10
ram:0008506c  be 0x0008508a
ram:0008506e  mov 0xd8348,r17
ram:00085074  st.w r17,0x1c[r10]
ram:00085078  st.w r0,0x20[r10]
ram:0008507c  andi 0x1,r7,r16
ram:00085080  cmp r0,r16
ram:00085082  be 0x0008508a
ram:00085084  mov r10,r6
ram:00085086  jarl 0x000b62e8,lp
ram:0008508a  LAB_ram_0008508a: ld.w 0x0[sp],lp
ram:0008508e  add 0x4,sp
ram:00085090  jmp [lp]
*/
