// CCcPopupTyre_dtor @ ram:0008599a  (48 bytes)

/* Destructor */

void CCcPopupTyre_dtor(undefined4 *param_1,uint param_2)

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
ram:0008599a  add -0x4,sp
ram:0008599c  st.w lp,0x0[sp]
ram:000859a0  mov r6,r10
ram:000859a2  cmp r0,r10
ram:000859a4  be 0x000859c2
ram:000859a6  mov 0xd5688,r17
ram:000859ac  st.w r17,0x0[r10]
ram:000859b0  st.w r0,0x4[r10]
ram:000859b4  andi 0x1,r7,r16
ram:000859b8  cmp r0,r16
ram:000859ba  be 0x000859c2
ram:000859bc  mov r10,r6
ram:000859be  jarl 0x000b0c1e,lp
ram:000859c2  LAB_ram_000859c2: ld.w 0x0[sp],lp
ram:000859c6  add 0x4,sp
ram:000859c8  jmp [lp]
*/
