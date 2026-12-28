// FUN_ram_0002cd0a @ ram:0002cd0a  (72 bytes)

void FUN_ram_0002cd0a(void)

{
  FUN_ram_000aa0f0();
  FUN_ram_000aa10a(0,0x80);
  FUN_ram_000aa10a(0,0x84);
  FUN_ram_000aa10a(2,0);
  FUN_ram_000aa10a(1,0xd);
  FUN_ram_000aa10a(0,0xe4);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xf7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xf7;
  return;
}


/* ---- disassembly ----
ram:0002cd0a  add -0x4,sp
ram:0002cd0c  st.w lp,0x0[sp]
ram:0002cd10  jarl 0x000aa0f0,lp
ram:0002cd14  mov 0x0,r6
ram:0002cd16  movea 0x80,r0,r7
ram:0002cd1a  jarl 0x000aa10a,lp
ram:0002cd1e  mov 0x0,r6
ram:0002cd20  movea 0x84,r0,r7
ram:0002cd24  jarl 0x000aa10a,lp
ram:0002cd28  mov 0x2,r6
ram:0002cd2a  mov 0x0,r7
ram:0002cd2c  jarl 0x000aa10a,lp
ram:0002cd30  mov 0x1,r6
ram:0002cd32  mov 0xd,r7
ram:0002cd34  jarl 0x000aa10a,lp
ram:0002cd38  mov 0x0,r6
ram:0002cd3a  movea 0xe4,r0,r7
ram:0002cd3e  jarl 0x000aa10a,lp
ram:0002cd42  clr1 0x3,-0xbd2[r0]
ram:0002cd46  clr1 0x3,-0xbf2[r0]
ram:0002cd4a  ld.w 0x0[sp],lp
ram:0002cd4e  add 0x4,sp
ram:0002cd50  jmp [lp]
*/
