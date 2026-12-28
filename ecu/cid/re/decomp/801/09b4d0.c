// CSetDayNightPage_dtor @ ram:0009b4d0  (48 bytes)

/* Destructor */

void CSetDayNightPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009b4d0  add -0x4,sp
ram:0009b4d2  st.w lp,0x0[sp]
ram:0009b4d6  mov r6,r10
ram:0009b4d8  cmp r0,r10
ram:0009b4da  be 0x0009b4f8
ram:0009b4dc  mov 0xd5688,r17
ram:0009b4e2  st.w r17,0x0[r10]
ram:0009b4e6  st.w r0,0x4[r10]
ram:0009b4ea  andi 0x1,r7,r16
ram:0009b4ee  cmp r0,r16
ram:0009b4f0  be 0x0009b4f8
ram:0009b4f2  mov r10,r6
ram:0009b4f4  jarl 0x000b0c1e,lp
ram:0009b4f8  LAB_ram_0009b4f8: ld.w 0x0[sp],lp
ram:0009b4fc  add 0x4,sp
ram:0009b4fe  jmp [lp]
*/
