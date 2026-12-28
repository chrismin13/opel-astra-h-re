// il_init_all @ ram:0000ff06  (36 bytes)

/* Gateway frames of both buses to defaults */

void il_init_all(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    il_init(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0000ff06  add -0x8,sp
ram:0000ff08  st.w lp,0x4[sp]
ram:0000ff0c  st.w r29,0x0[sp]
ram:0000ff10  mov 0x0,r29
ram:0000ff12  LAB_ram_0000ff12: mov r29,r6
ram:0000ff14  jarl 0x0000ff2a,lp
ram:0000ff18  add 0x1,r29
ram:0000ff1a  cmp 0x2,r29
ram:0000ff1c  blt 0x0000ff12
ram:0000ff1e  ld.w 0x4[sp],lp
ram:0000ff22  ld.w 0x0[sp],r29
ram:0000ff26  add 0x8,sp
ram:0000ff28  jmp [lp]
*/
