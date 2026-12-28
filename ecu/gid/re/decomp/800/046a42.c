// FUN_ram_00046a42 @ ram:00046a42  (34 bytes)

void FUN_ram_00046a42(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046a42  add -0x4,sp
ram:00046a44  st.w lp,0x0[sp]
ram:00046a48  mov r6,r10
ram:00046a4a  cmp r0,r10
ram:00046a4c  be 0x00046a5c
ram:00046a4e  andi 0x1,r7,r17
ram:00046a52  cmp r0,r17
ram:00046a54  be 0x00046a5c
ram:00046a56  mov r10,r6
ram:00046a58  jarl 0x000b5428,lp
ram:00046a5c  LAB_ram_00046a5c: ld.w 0x0[sp],lp
ram:00046a60  add 0x4,sp
ram:00046a62  jmp [lp]
*/
