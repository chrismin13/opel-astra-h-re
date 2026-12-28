// FUN_ram_00053618 @ ram:00053618  (42 bytes)

void FUN_ram_00053618(undefined4 param_1)

{
  FUN_ram_00038c7c(param_1,FUN_ram_00053228,5);
  FUN_ram_00038ce2(&DAT_ram_01028948,500,0);
  return;
}


/* ---- disassembly ----
ram:00053618  add -0x4,sp
ram:0005361a  st.w lp,0x0[sp]
ram:0005361e  mov 0x53228,r7
ram:00053624  mov 0x5,r8
ram:00053626  jarl 0x00038c7c,lp
ram:0005362a  mov 0x1028948,r6
ram:00053630  movea 0x1f4,r0,r7
ram:00053634  mov 0x0,r8
ram:00053636  jarl 0x00038ce2,lp
ram:0005363a  ld.w 0x0[sp],lp
ram:0005363e  add 0x4,sp
ram:00053640  jmp [lp]
*/
