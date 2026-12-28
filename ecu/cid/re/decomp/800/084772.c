// Obj_86066_dtor @ ram:00084772  (48 bytes)

/* Destructor */

void Obj_86066_dtor(undefined4 *param_1,uint param_2)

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
ram:00084772  add -0x4,sp
ram:00084774  st.w lp,0x0[sp]
ram:00084778  mov r6,r10
ram:0008477a  cmp r0,r10
ram:0008477c  be 0x0008479a
ram:0008477e  mov 0xd44f8,r17
ram:00084784  st.w r17,0x0[r10]
ram:00084788  st.w r0,0x4[r10]
ram:0008478c  andi 0x1,r7,r16
ram:00084790  cmp r0,r16
ram:00084792  be 0x0008479a
ram:00084794  mov r10,r6
ram:00084796  jarl 0x000afd6e,lp
ram:0008479a  LAB_ram_0008479a: ld.w 0x0[sp],lp
ram:0008479e  add 0x4,sp
ram:000847a0  jmp [lp]
*/
