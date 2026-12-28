// FUN_ram_00085338 @ ram:00085338  (34 bytes)

void FUN_ram_00085338(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085338  add -0x4,sp
ram:0008533a  st.w lp,0x0[sp]
ram:0008533e  mov r6,r10
ram:00085340  cmp r0,r10
ram:00085342  be 0x00085352
ram:00085344  andi 0x1,r7,r17
ram:00085348  cmp r0,r17
ram:0008534a  be 0x00085352
ram:0008534c  mov r10,r6
ram:0008534e  jarl 0x000b62e8,lp
ram:00085352  LAB_ram_00085352: ld.w 0x0[sp],lp
ram:00085356  add 0x4,sp
ram:00085358  jmp [lp]
*/
