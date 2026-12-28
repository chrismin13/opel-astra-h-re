// CBCFunctionItem_dtor @ ram:0007919a  (48 bytes)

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
ram:0007919a  add -0x4,sp
ram:0007919c  st.w lp,0x0[sp]
ram:000791a0  mov r6,r10
ram:000791a2  cmp r0,r10
ram:000791a4  be 0x000791c2
ram:000791a6  mov 0xd186c,r17
ram:000791ac  st.w r17,0x0[r10]
ram:000791b0  st.w r0,0x110[r10]
ram:000791b4  andi 0x1,r7,r16
ram:000791b8  cmp r0,r16
ram:000791ba  be 0x000791c2
ram:000791bc  mov r10,r6
ram:000791be  jarl 0x000b0c1e,lp
ram:000791c2  LAB_ram_000791c2: ld.w 0x0[sp],lp
ram:000791c6  add 0x4,sp
ram:000791c8  jmp [lp]
*/
