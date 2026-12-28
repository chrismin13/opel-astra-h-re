// FUN_ram_00085002 @ ram:00085002  (48 bytes)

void FUN_ram_00085002(int param_1,uint param_2)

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
ram:00085002  add -0x4,sp
ram:00085004  st.w lp,0x0[sp]
ram:00085008  mov r6,r10
ram:0008500a  cmp r0,r10
ram:0008500c  be 0x0008502a
ram:0008500e  mov 0xd8348,r17
ram:00085014  st.w r17,0x1c[r10]
ram:00085018  st.w r0,0x20[r10]
ram:0008501c  andi 0x1,r7,r16
ram:00085020  cmp r0,r16
ram:00085022  be 0x0008502a
ram:00085024  mov r10,r6
ram:00085026  jarl 0x000b62e8,lp
ram:0008502a  LAB_ram_0008502a: ld.w 0x0[sp],lp
ram:0008502e  add 0x4,sp
ram:00085030  jmp [lp]
*/
