// CSettingsTone_dtor @ ram:000965de  (34 bytes)

/* Destructor */

void CSettingsTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000965de  add -0x4,sp
ram:000965e0  st.w lp,0x0[sp]
ram:000965e4  mov r6,r10
ram:000965e6  cmp r0,r10
ram:000965e8  be 0x000965f8
ram:000965ea  andi 0x1,r7,r17
ram:000965ee  cmp r0,r17
ram:000965f0  be 0x000965f8
ram:000965f2  mov r10,r6
ram:000965f4  jarl 0x000b0c1e,lp
ram:000965f8  LAB_ram_000965f8: ld.w 0x0[sp],lp
ram:000965fc  add 0x4,sp
ram:000965fe  jmp [lp]
*/
