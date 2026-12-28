// TempFlagsLcd_dtor @ ram:00046fa8  (48 bytes)

/* Resets the vtable to CBB4C and frees */

void TempFlagsLcd_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c78f0;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00046fa8  add -0x4,sp
ram:00046faa  st.w lp,0x0[sp]
ram:00046fae  mov r6,r10
ram:00046fb0  cmp r0,r10
ram:00046fb2  be 0x00046fd0
ram:00046fb4  mov 0xc78f0,r17
ram:00046fba  st.w r17,0x0[r10]
ram:00046fbe  st.w r0,0x8[r10]
ram:00046fc2  andi 0x1,r7,r16
ram:00046fc6  cmp r0,r16
ram:00046fc8  be 0x00046fd0
ram:00046fca  mov r10,r6
ram:00046fcc  jarl 0x000b0c1e,lp
ram:00046fd0  LAB_ram_00046fd0: ld.w 0x0[sp],lp
ram:00046fd4  add 0x4,sp
ram:00046fd6  jmp [lp]
*/
