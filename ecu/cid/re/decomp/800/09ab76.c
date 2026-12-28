// CSetIgnitionPage_dtor @ ram:0009ab76  (48 bytes)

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
ram:0009ab76  add -0x4,sp
ram:0009ab78  st.w lp,0x0[sp]
ram:0009ab7c  mov r6,r10
ram:0009ab7e  cmp r0,r10
ram:0009ab80  be 0x0009ab9e
ram:0009ab82  mov 0xd44f8,r17
ram:0009ab88  st.w r17,0x0[r10]
ram:0009ab8c  st.w r0,0x4[r10]
ram:0009ab90  andi 0x1,r7,r16
ram:0009ab94  cmp r0,r16
ram:0009ab96  be 0x0009ab9e
ram:0009ab98  mov r10,r6
ram:0009ab9a  jarl 0x000afd6e,lp
ram:0009ab9e  LAB_ram_0009ab9e: ld.w 0x0[sp],lp
ram:0009aba2  add 0x4,sp
ram:0009aba4  jmp [lp]
*/
