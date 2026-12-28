// FUN_ram_0007529c @ ram:0007529c  (34 bytes)

void FUN_ram_0007529c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007529c  add -0x4,sp
ram:0007529e  st.w lp,0x0[sp]
ram:000752a2  mov r6,r10
ram:000752a4  cmp r0,r10
ram:000752a6  be 0x000752b6
ram:000752a8  andi 0x1,r7,r17
ram:000752ac  cmp r0,r17
ram:000752ae  be 0x000752b6
ram:000752b0  mov r10,r6
ram:000752b2  jarl 0x000b5428,lp
ram:000752b6  LAB_ram_000752b6: ld.w 0x0[sp],lp
ram:000752ba  add 0x4,sp
ram:000752bc  jmp [lp]
*/
