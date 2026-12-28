// CBCFunctionItem_dtor @ ram:00078c10  (48 bytes)

/* Destructor */

void CBCFunctionItem_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBCFunctionItem_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00078c10  add -0x4,sp
ram:00078c12  st.w lp,0x0[sp]
ram:00078c16  mov r6,r10
ram:00078c18  cmp r0,r10
ram:00078c1a  be 0x00078c38
ram:00078c1c  mov 0xd0818,r17
ram:00078c22  st.w r17,0x0[r10]
ram:00078c26  st.w r0,0x110[r10]
ram:00078c2a  andi 0x1,r7,r16
ram:00078c2e  cmp r0,r16
ram:00078c30  be 0x00078c38
ram:00078c32  mov r10,r6
ram:00078c34  jarl 0x000afd6e,lp
ram:00078c38  LAB_ram_00078c38: ld.w 0x0[sp],lp
ram:00078c3c  add 0x4,sp
ram:00078c3e  jmp [lp]
*/
