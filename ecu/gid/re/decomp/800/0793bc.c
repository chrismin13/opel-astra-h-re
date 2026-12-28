// FUN_ram_000793bc @ ram:000793bc  (48 bytes)

void FUN_ram_000793bc(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000793bc  add -0x4,sp
ram:000793be  st.w lp,0x0[sp]
ram:000793c2  mov r6,r10
ram:000793c4  cmp r0,r10
ram:000793c6  be 0x000793e4
ram:000793c8  mov 0xd8b64,r17
ram:000793ce  st.w r17,0x0[r10]
ram:000793d2  st.w r0,0x4[r10]
ram:000793d6  andi 0x1,r7,r16
ram:000793da  cmp r0,r16
ram:000793dc  be 0x000793e4
ram:000793de  mov r10,r6
ram:000793e0  jarl 0x000b5428,lp
ram:000793e4  LAB_ram_000793e4: ld.w 0x0[sp],lp
ram:000793e8  add 0x4,sp
ram:000793ea  jmp [lp]
*/
