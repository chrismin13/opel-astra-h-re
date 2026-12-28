// FUN_ram_0003edfc @ ram:0003edfc  (36 bytes)

void FUN_ram_0003edfc(void)

{
  cs_post_message(0xc9,0,0);
  FUN_ram_000a801a(0,0,0);
  return;
}


/* ---- disassembly ----
ram:0003edfc  add -0x4,sp
ram:0003edfe  st.w lp,0x0[sp]
ram:0003ee02  movea 0xc9,r0,r6
ram:0003ee06  mov 0x0,r7
ram:0003ee08  mov 0x0,r8
ram:0003ee0a  jarl 0x0003a250,lp
ram:0003ee0e  mov 0x0,r6
ram:0003ee10  mov 0x0,r7
ram:0003ee12  mov 0x0,r8
ram:0003ee14  jarl 0x000a801a,lp
ram:0003ee18  ld.w 0x0[sp],lp
ram:0003ee1c  add 0x4,sp
ram:0003ee1e  jmp [lp]
*/
