// TempFlagsLcdCalc_dtor @ ram:0004717e  (48 bytes)

/* Frees the object */

void TempFlagsLcdCalc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c6ac8;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004717e  add -0x4,sp
ram:00047180  st.w lp,0x0[sp]
ram:00047184  mov r6,r10
ram:00047186  cmp r0,r10
ram:00047188  be 0x000471a6
ram:0004718a  mov 0xc6ac8,r17
ram:00047190  st.w r17,0x0[r10]
ram:00047194  st.w r0,0x8[r10]
ram:00047198  andi 0x1,r7,r16
ram:0004719c  cmp r0,r16
ram:0004719e  be 0x000471a6
ram:000471a0  mov r10,r6
ram:000471a2  jarl 0x000afd6e,lp
ram:000471a6  LAB_ram_000471a6: ld.w 0x0[sp],lp
ram:000471aa  add 0x4,sp
ram:000471ac  jmp [lp]
*/
