// CSetDayNightPage_dtor @ ram:0009a61e  (48 bytes)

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
ram:0009a61e  add -0x4,sp
ram:0009a620  st.w lp,0x0[sp]
ram:0009a624  mov r6,r10
ram:0009a626  cmp r0,r10
ram:0009a628  be 0x0009a646
ram:0009a62a  mov 0xd44f8,r17
ram:0009a630  st.w r17,0x0[r10]
ram:0009a634  st.w r0,0x4[r10]
ram:0009a638  andi 0x1,r7,r16
ram:0009a63c  cmp r0,r16
ram:0009a63e  be 0x0009a646
ram:0009a640  mov r10,r6
ram:0009a642  jarl 0x000afd6e,lp
ram:0009a646  LAB_ram_0009a646: ld.w 0x0[sp],lp
ram:0009a64a  add 0x4,sp
ram:0009a64c  jmp [lp]
*/
