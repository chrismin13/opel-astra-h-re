// CWodScreen_dtor @ ram:0008e418  (48 bytes)

/* Destructor */

void CWodScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008e418  add -0x4,sp
ram:0008e41a  st.w lp,0x0[sp]
ram:0008e41e  mov r6,r10
ram:0008e420  cmp r0,r10
ram:0008e422  be 0x0008e440
ram:0008e424  mov 0xd5718,r17
ram:0008e42a  st.w r17,0x0[r10]
ram:0008e42e  st.w r0,0x8[r10]
ram:0008e432  andi 0x1,r7,r16
ram:0008e436  cmp r0,r16
ram:0008e438  be 0x0008e440
ram:0008e43a  mov r10,r6
ram:0008e43c  jarl 0x000b0c1e,lp
ram:0008e440  LAB_ram_0008e440: ld.w 0x0[sp],lp
ram:0008e444  add 0x4,sp
ram:0008e446  jmp [lp]
*/
