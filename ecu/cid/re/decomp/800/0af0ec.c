// ListPanelBase_dtor @ ram:000af0ec  (48 bytes)

/* Resets the vtable to D8B64 and frees */

void ListPanelBase_dtor(undefined4 *param_1,uint param_2)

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
ram:000af0ec  add -0x4,sp
ram:000af0ee  st.w lp,0x0[sp]
ram:000af0f2  mov r6,r10
ram:000af0f4  cmp r0,r10
ram:000af0f6  be 0x000af114
ram:000af0f8  mov 0xd44f8,r17
ram:000af0fe  st.w r17,0x0[r10]
ram:000af102  st.w r0,0x4[r10]
ram:000af106  andi 0x1,r7,r16
ram:000af10a  cmp r0,r16
ram:000af10c  be 0x000af114
ram:000af10e  mov r10,r6
ram:000af110  jarl 0x000afd6e,lp
ram:000af114  LAB_ram_000af114: ld.w 0x0[sp],lp
ram:000af118  add 0x4,sp
ram:000af11a  jmp [lp]
*/
