// BoardTempCalc_dtor @ ram:00046ee0  (60 bytes)

/* Frees the object */

void BoardTempCalc_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (BoardTempSensor_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046ee0  add -0xc,sp
ram:00046ee2  st.w lp,0x8[sp]
ram:00046ee6  st.w r28,0x4[sp]
ram:00046eea  st.w r29,0x0[sp]
ram:00046eee  mov r6,r29
ram:00046ef0  mov r7,r28
ram:00046ef2  cmp r0,r29
ram:00046ef4  be 0x00046f0c
ram:00046ef6  mov r29,r6
ram:00046ef8  mov 0x0,r7
ram:00046efa  jarl 0x000467d4,lp
ram:00046efe  andi 0x1,r28,r17
ram:00046f02  cmp r0,r17
ram:00046f04  be 0x00046f0c
ram:00046f06  mov r29,r6
ram:00046f08  jarl 0x000afd6e,lp
ram:00046f0c  LAB_ram_00046f0c: ld.w 0x8[sp],lp
ram:00046f10  ld.w 0x0[sp],r29
ram:00046f14  ld.w 0x4[sp],r28
ram:00046f18  add 0xc,sp
ram:00046f1a  jmp [lp]
*/
