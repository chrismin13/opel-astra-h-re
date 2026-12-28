// FUN_ram_00068d40 @ ram:00068d40  (20 bytes)

undefined4 FUN_ram_00068d40(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00068d40  add -0x4,sp
ram:00068d42  st.w lp,0x0[sp]
ram:00068d46  jarl 0x0006852e,lp
ram:00068d4a  ld.w 0x0[sp],lp
ram:00068d4e  mov 0x1,r10
ram:00068d50  add 0x4,sp
ram:00068d52  jmp [lp]
*/
