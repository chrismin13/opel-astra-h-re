// BoardTempSensor_ctor @ ram:0004688e  (80 bytes)

/* Table CBAFC, 0x54 bytes, holds a sensor monitor and the NTC converter at +0x20 */

int BoardTempSensor_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x54), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000c7598;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000c78a0;
    TempSensor_ctor(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004688e  add -0x8,sp
ram:00046890  st.w lp,0x4[sp]
ram:00046894  st.w r29,0x0[sp]
ram:00046898  mov r6,r29
ram:0004689a  cmp r0,r29
ram:0004689c  bne 0x000468ae
ram:0004689e  movea 0x54,r0,r6
ram:000468a2  jarl 0x000b0a9c,lp
ram:000468a6  mov r10,r11
ram:000468a8  mov r11,r29
ram:000468aa  cmp r0,r29
ram:000468ac  be 0x000468ce
ram:000468ae  LAB_ram_000468ae: mov 0xc7598,r17
ram:000468b4  st.w r17,0x1c[r29]
ram:000468b8  mov 0xc78a0,r16
ram:000468be  st.w r16,0x1c[r29]
ram:000468c2  movea 0x20,r29,r6
ram:000468c6  jarl 0x00046148,lp
ram:000468ca  st.b r0,0x50[r29]
ram:000468ce  LAB_ram_000468ce: mov r29,r11
ram:000468d0  mov r11,r10
ram:000468d2  ld.w 0x4[sp],lp
ram:000468d6  ld.w 0x0[sp],r29
ram:000468da  add 0x8,sp
ram:000468dc  jmp [lp]
*/
