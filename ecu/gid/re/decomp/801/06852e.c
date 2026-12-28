// FUN_ram_0006852e @ ram:0006852e  (40 bytes)

void FUN_ram_0006852e(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_000684f2();
  if (iVar1 != 0) {
    DAT_ram_01000480 = 1;
    DAT_ram_01000481 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006852e  add -0x4,sp
ram:00068530  st.w lp,0x0[sp]
ram:00068534  jarl 0x000684f2,lp
ram:00068538  cmp r0,r10
ram:0006853a  be 0x0006854e
ram:0006853c  mov 0x1,r17
ram:0006853e  movhi 0x100,r0,r1
ram:00068542  st.b r17,0x480[r1]
ram:00068546  movhi 0x100,r0,r1
ram:0006854a  st.b r17,0x481[r1]
ram:0006854e  LAB_ram_0006854e: ld.w 0x0[sp],lp
ram:00068552  add 0x4,sp
ram:00068554  jmp [lp]
*/
