// BoardTempSensor_ctor @ ram:00046784  (80 bytes)

/* Table CBAFC, 0x54 bytes, holds a sensor monitor and the NTC converter at +0x20 */

int BoardTempSensor_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x54), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000c665c;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000c6964;
    TempSensor_ctor(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00046784  add -0x8,sp
ram:00046786  st.w lp,0x4[sp]
ram:0004678a  st.w r29,0x0[sp]
ram:0004678e  mov r6,r29
ram:00046790  cmp r0,r29
ram:00046792  bne 0x000467a4
ram:00046794  movea 0x54,r0,r6
ram:00046798  jarl 0x000afbec,lp
ram:0004679c  mov r10,r11
ram:0004679e  mov r11,r29
ram:000467a0  cmp r0,r29
ram:000467a2  be 0x000467c4
ram:000467a4  LAB_ram_000467a4: mov 0xc665c,r17
ram:000467aa  st.w r17,0x1c[r29]
ram:000467ae  mov 0xc6964,r16
ram:000467b4  st.w r16,0x1c[r29]
ram:000467b8  movea 0x20,r29,r6
ram:000467bc  jarl 0x0004605c,lp
ram:000467c0  st.b r0,0x50[r29]
ram:000467c4  LAB_ram_000467c4: mov r29,r11
ram:000467c6  mov r11,r10
ram:000467c8  ld.w 0x4[sp],lp
ram:000467cc  ld.w 0x0[sp],r29
ram:000467d0  add 0x8,sp
ram:000467d2  jmp [lp]
*/
