// FUN_ram_000373f0 @ ram:000373f0  (44 bytes)

void FUN_ram_000373f0(int param_1)

{
  rtc_ram_read(0x96,param_1 + 0xe0,4);
  FUN_ram_00037be2(param_1);
  return;
}


/* ---- disassembly ----
ram:000373f0  add -0x8,sp
ram:000373f2  st.w lp,0x4[sp]
ram:000373f6  st.w r29,0x0[sp]
ram:000373fa  mov r6,r29
ram:000373fc  movea 0xe0,r29,r7
ram:00037400  movea 0x96,r0,r6
ram:00037404  mov 0x4,r8
ram:00037406  jarl 0x000a83b2,lp
ram:0003740a  mov r29,r6
ram:0003740c  jarl 0x00037be2,lp
ram:00037410  ld.w 0x4[sp],lp
ram:00037414  ld.w 0x0[sp],r29
ram:00037418  add 0x8,sp
ram:0003741a  jmp [lp]
*/
