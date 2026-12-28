// CSpeedInput_dtor @ ram:000827fc  (34 bytes)

/* Destructor of the small class at D7ED4 */

void CSpeedInput_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000827fc  add -0x4,sp
ram:000827fe  st.w lp,0x0[sp]
ram:00082802  mov r6,r10
ram:00082804  cmp r0,r10
ram:00082806  be 0x00082816
ram:00082808  andi 0x1,r7,r17
ram:0008280c  cmp r0,r17
ram:0008280e  be 0x00082816
ram:00082810  mov r10,r6
ram:00082812  jarl 0x000b0c1e,lp
ram:00082816  LAB_ram_00082816: ld.w 0x0[sp],lp
ram:0008281a  add 0x4,sp
ram:0008281c  jmp [lp]
*/
