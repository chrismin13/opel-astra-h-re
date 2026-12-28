// CCcMon_TyreLowRL_dtor @ ram:00083bb4  (34 bytes)

/* Destructor */

void CCcMon_TyreLowRL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083bb4  add -0x4,sp
ram:00083bb6  st.w lp,0x0[sp]
ram:00083bba  mov r6,r10
ram:00083bbc  cmp r0,r10
ram:00083bbe  be 0x00083bce
ram:00083bc0  andi 0x1,r7,r17
ram:00083bc4  cmp r0,r17
ram:00083bc6  be 0x00083bce
ram:00083bc8  mov r10,r6
ram:00083bca  jarl 0x000b0c1e,lp
ram:00083bce  LAB_ram_00083bce: ld.w 0x0[sp],lp
ram:00083bd2  add 0x4,sp
ram:00083bd4  jmp [lp]
*/
