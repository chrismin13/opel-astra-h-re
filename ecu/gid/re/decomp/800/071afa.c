// FUN_ram_00071afa @ ram:00071afa  (34 bytes)

void FUN_ram_00071afa(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071afa  add -0x4,sp
ram:00071afc  st.w lp,0x0[sp]
ram:00071b00  mov r6,r10
ram:00071b02  cmp r0,r10
ram:00071b04  be 0x00071b14
ram:00071b06  andi 0x1,r7,r17
ram:00071b0a  cmp r0,r17
ram:00071b0c  be 0x00071b14
ram:00071b0e  mov r10,r6
ram:00071b10  jarl 0x000b5428,lp
ram:00071b14  LAB_ram_00071b14: ld.w 0x0[sp],lp
ram:00071b18  add 0x4,sp
ram:00071b1a  jmp [lp]
*/
