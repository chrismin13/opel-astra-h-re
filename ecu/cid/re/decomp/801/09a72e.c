// CSetUnitsPage_dtor @ ram:0009a72e  (48 bytes)

/* Destructor */

void CSetUnitsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009a72e  add -0x4,sp
ram:0009a730  st.w lp,0x0[sp]
ram:0009a734  mov r6,r10
ram:0009a736  cmp r0,r10
ram:0009a738  be 0x0009a756
ram:0009a73a  mov 0xd5688,r17
ram:0009a740  st.w r17,0x0[r10]
ram:0009a744  st.w r0,0x4[r10]
ram:0009a748  andi 0x1,r7,r16
ram:0009a74c  cmp r0,r16
ram:0009a74e  be 0x0009a756
ram:0009a750  mov r10,r6
ram:0009a752  jarl 0x000b0c1e,lp
ram:0009a756  LAB_ram_0009a756: ld.w 0x0[sp],lp
ram:0009a75a  add 0x4,sp
ram:0009a75c  jmp [lp]
*/
