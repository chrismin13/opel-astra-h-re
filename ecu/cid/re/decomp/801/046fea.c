// BoardTempCalc_dtor @ ram:00046fea  (60 bytes)

/* Frees the object */

void BoardTempCalc_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (BoardTempSensor_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046fea  add -0xc,sp
ram:00046fec  st.w lp,0x8[sp]
ram:00046ff0  st.w r28,0x4[sp]
ram:00046ff4  st.w r29,0x0[sp]
ram:00046ff8  mov r6,r29
ram:00046ffa  mov r7,r28
ram:00046ffc  cmp r0,r29
ram:00046ffe  be 0x00047016
ram:00047000  mov r29,r6
ram:00047002  mov 0x0,r7
ram:00047004  jarl 0x000468de,lp
ram:00047008  andi 0x1,r28,r17
ram:0004700c  cmp r0,r17
ram:0004700e  be 0x00047016
ram:00047010  mov r29,r6
ram:00047012  jarl 0x000b0c1e,lp
ram:00047016  LAB_ram_00047016: ld.w 0x8[sp],lp
ram:0004701a  ld.w 0x0[sp],r29
ram:0004701e  ld.w 0x4[sp],r28
ram:00047022  add 0xc,sp
ram:00047024  jmp [lp]
*/
