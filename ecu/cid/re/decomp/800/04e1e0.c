// CDisplayManager_Get @ ram:0004e1e0  (86 bytes)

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
ram:0004e1e0  add -0x4,sp
ram:0004e1e2  st.w lp,0x0[sp]
ram:0004e1e6  movhi 0x10a,r0,r19
ram:0004e1ea  ld.w 0x58cc[r19],r19
ram:0004e1ee  cmp r0,r19
ram:0004e1f0  bne 0x0004e210
ram:0004e1f2  mov 0x1,r19
ram:0004e1f4  movhi 0x10a,r0,r1
ram:0004e1f8  st.w r19,0x58cc[r1]
ram:0004e1fc  mov 0x108e158,r6
ram:0004e202  jarl 0x0004e0a4,lp
ram:0004e206  mov 0x10803cc,r6
ram:0004e20c  jarl 0x000af25e,lp
ram:0004e210  LAB_ram_0004e210: movhi 0x108,r0,r10
ram:0004e214  ld.w 0x3d8[r10],r17
ram:0004e218  movea 0x3d8,r10,r10
ram:0004e21c  cmp r0,r17
ram:0004e21e  bne 0x0004e22a
ram:0004e220  mov 0x108e158,r16
ram:0004e226  st.w r16,0x0[r10]
ram:0004e22a  LAB_ram_0004e22a: ld.w 0x0[sp],lp
ram:0004e22e  ld.w 0x0[r10],r10
ram:0004e232  add 0x4,sp
ram:0004e234  jmp [lp]
*/
