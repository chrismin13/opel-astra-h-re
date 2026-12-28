// FUN_ram_000850f2 @ ram:000850f2  (48 bytes)

void FUN_ram_000850f2(int param_1,uint param_2)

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
ram:000850f2  add -0x4,sp
ram:000850f4  st.w lp,0x0[sp]
ram:000850f8  mov r6,r10
ram:000850fa  cmp r0,r10
ram:000850fc  be 0x0008511a
ram:000850fe  mov 0xd8348,r17
ram:00085104  st.w r17,0x1c[r10]
ram:00085108  st.w r0,0x20[r10]
ram:0008510c  andi 0x1,r7,r16
ram:00085110  cmp r0,r16
ram:00085112  be 0x0008511a
ram:00085114  mov r10,r6
ram:00085116  jarl 0x000b62e8,lp
ram:0008511a  LAB_ram_0008511a: ld.w 0x0[sp],lp
ram:0008511e  add 0x4,sp
ram:00085120  jmp [lp]
*/
