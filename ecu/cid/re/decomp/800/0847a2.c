// Obj_86096_dtor @ ram:000847a2  (48 bytes)

/* Destructor */

void Obj_86096_dtor(undefined4 *param_1,uint param_2)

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
ram:000847a2  add -0x4,sp
ram:000847a4  st.w lp,0x0[sp]
ram:000847a8  mov r6,r10
ram:000847aa  cmp r0,r10
ram:000847ac  be 0x000847ca
ram:000847ae  mov 0xd44f8,r17
ram:000847b4  st.w r17,0x0[r10]
ram:000847b8  st.w r0,0x4[r10]
ram:000847bc  andi 0x1,r7,r16
ram:000847c0  cmp r0,r16
ram:000847c2  be 0x000847ca
ram:000847c4  mov r10,r6
ram:000847c6  jarl 0x000afd6e,lp
ram:000847ca  LAB_ram_000847ca: ld.w 0x0[sp],lp
ram:000847ce  add 0x4,sp
ram:000847d0  jmp [lp]
*/
