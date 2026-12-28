// CSetIgnitionPage_dtor @ ram:0009ba28  (48 bytes)

/* Destructor */

void CSetIgnitionPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009ba28  add -0x4,sp
ram:0009ba2a  st.w lp,0x0[sp]
ram:0009ba2e  mov r6,r10
ram:0009ba30  cmp r0,r10
ram:0009ba32  be 0x0009ba50
ram:0009ba34  mov 0xd5688,r17
ram:0009ba3a  st.w r17,0x0[r10]
ram:0009ba3e  st.w r0,0x4[r10]
ram:0009ba42  andi 0x1,r7,r16
ram:0009ba46  cmp r0,r16
ram:0009ba48  be 0x0009ba50
ram:0009ba4a  mov r10,r6
ram:0009ba4c  jarl 0x000b0c1e,lp
ram:0009ba50  LAB_ram_0009ba50: ld.w 0x0[sp],lp
ram:0009ba54  add 0x4,sp
ram:0009ba56  jmp [lp]
*/
