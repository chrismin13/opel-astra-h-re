// CDisplayManager_Get @ ram:0004e2ea  (86 bytes)

/* single object (RAM 0100d980) */

undefined * CDisplayManager_Get(void)

{
  if (DAT_ram_010a58cc == 0) {
    DAT_ram_010a58cc = 1;
    CDisplayManager_ctor(&g_display_manager);
    cxx_register_static_dtor(&DAT_ram_010803cc);
  }
  if (DAT_ram_010803d8 == (undefined *)0x0) {
    DAT_ram_010803d8 = &g_display_manager;
  }
  return DAT_ram_010803d8;
}


/* ---- disassembly ----
ram:0004e2ea  add -0x4,sp
ram:0004e2ec  st.w lp,0x0[sp]
ram:0004e2f0  movhi 0x10a,r0,r19
ram:0004e2f4  ld.w 0x58cc[r19],r19
ram:0004e2f8  cmp r0,r19
ram:0004e2fa  bne 0x0004e31a
ram:0004e2fc  mov 0x1,r19
ram:0004e2fe  movhi 0x10a,r0,r1
ram:0004e302  st.w r19,0x58cc[r1]
ram:0004e306  mov 0x108e158,r6
ram:0004e30c  jarl 0x0004e1ae,lp
ram:0004e310  mov 0x10803cc,r6
ram:0004e316  jarl 0x000b010e,lp
ram:0004e31a  LAB_ram_0004e31a: movhi 0x108,r0,r10
ram:0004e31e  ld.w 0x3d8[r10],r17
ram:0004e322  movea 0x3d8,r10,r10
ram:0004e326  cmp r0,r17
ram:0004e328  bne 0x0004e334
ram:0004e32a  mov 0x108e158,r16
ram:0004e330  st.w r16,0x0[r10]
ram:0004e334  LAB_ram_0004e334: ld.w 0x0[sp],lp
ram:0004e338  ld.w 0x0[r10],r10
ram:0004e33c  add 0x4,sp
ram:0004e33e  jmp [lp]
*/
