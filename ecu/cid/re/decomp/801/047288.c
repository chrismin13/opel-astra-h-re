// TempFlagsLcdCalc_dtor @ ram:00047288  (48 bytes)

/* Frees the object */

void TempFlagsLcdCalc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c7a04;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00047288  add -0x4,sp
ram:0004728a  st.w lp,0x0[sp]
ram:0004728e  mov r6,r10
ram:00047290  cmp r0,r10
ram:00047292  be 0x000472b0
ram:00047294  mov 0xc7a04,r17
ram:0004729a  st.w r17,0x0[r10]
ram:0004729e  st.w r0,0x8[r10]
ram:000472a2  andi 0x1,r7,r16
ram:000472a6  cmp r0,r16
ram:000472a8  be 0x000472b0
ram:000472aa  mov r10,r6
ram:000472ac  jarl 0x000b0c1e,lp
ram:000472b0  LAB_ram_000472b0: ld.w 0x0[sp],lp
ram:000472b4  add 0x4,sp
ram:000472b6  jmp [lp]
*/
