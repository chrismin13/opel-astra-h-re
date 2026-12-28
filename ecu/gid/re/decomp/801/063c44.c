// FUN_ram_00063c44 @ ram:00063c44  (20 bytes)

undefined4 FUN_ram_00063c44(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00063c44  add -0x4,sp
ram:00063c46  st.w lp,0x0[sp]
ram:00063c4a  jarl 0x0006852e,lp
ram:00063c4e  ld.w 0x0[sp],lp
ram:00063c52  mov 0x1,r10
ram:00063c54  add 0x4,sp
ram:00063c56  jmp [lp]
*/
