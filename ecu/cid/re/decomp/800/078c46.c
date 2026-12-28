// CBcFunctionNameItem_dtor @ ram:00078c46  (48 bytes)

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
ram:00078c46  add -0x4,sp
ram:00078c48  st.w lp,0x0[sp]
ram:00078c4c  mov r6,r10
ram:00078c4e  cmp r0,r10
ram:00078c50  be 0x00078c6e
ram:00078c52  mov 0xd0788,r17
ram:00078c58  st.w r17,0x0[r10]
ram:00078c5c  st.w r0,0x110[r10]
ram:00078c60  andi 0x1,r7,r16
ram:00078c64  cmp r0,r16
ram:00078c66  be 0x00078c6e
ram:00078c68  mov r10,r6
ram:00078c6a  jarl 0x000afd6e,lp
ram:00078c6e  LAB_ram_00078c6e: ld.w 0x0[sp],lp
ram:00078c72  add 0x4,sp
ram:00078c74  jmp [lp]
*/
