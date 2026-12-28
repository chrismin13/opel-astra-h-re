// FUN_ram_000836f4 @ ram:000836f4  (34 bytes)

void FUN_ram_000836f4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000836f4  add -0x4,sp
ram:000836f6  st.w lp,0x0[sp]
ram:000836fa  mov r6,r10
ram:000836fc  cmp r0,r10
ram:000836fe  be 0x0008370e
ram:00083700  andi 0x1,r7,r17
ram:00083704  cmp r0,r17
ram:00083706  be 0x0008370e
ram:00083708  mov r10,r6
ram:0008370a  jarl 0x000b5428,lp
ram:0008370e  LAB_ram_0008370e: ld.w 0x0[sp],lp
ram:00083712  add 0x4,sp
ram:00083714  jmp [lp]
*/
