// CBcFunctionNameItem_dtor @ ram:000791d0  (48 bytes)

/* Destructor */

void CBcFunctionNameItem_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBcFunctionNameItem_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000791d0  add -0x4,sp
ram:000791d2  st.w lp,0x0[sp]
ram:000791d6  mov r6,r10
ram:000791d8  cmp r0,r10
ram:000791da  be 0x000791f8
ram:000791dc  mov 0xd17dc,r17
ram:000791e2  st.w r17,0x0[r10]
ram:000791e6  st.w r0,0x110[r10]
ram:000791ea  andi 0x1,r7,r16
ram:000791ee  cmp r0,r16
ram:000791f0  be 0x000791f8
ram:000791f2  mov r10,r6
ram:000791f4  jarl 0x000b0c1e,lp
ram:000791f8  LAB_ram_000791f8: ld.w 0x0[sp],lp
ram:000791fc  add 0x4,sp
ram:000791fe  jmp [lp]
*/
