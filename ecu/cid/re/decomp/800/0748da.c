// IC_GetFuelDelta @ ram:000748da  (44 bytes)

/* Fuel since the last call x10 */

undefined4 IC_GetFuelDelta(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = CConsumptionBase_GetFuel(param_1,0,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:000748da  add -0x4,sp
ram:000748dc  st.w lp,0x0[sp]
ram:000748e0  mov r6,r11
ram:000748e2  ld.bu 0xa4[r11],r17
ram:000748e6  cmp r0,r17
ram:000748e8  be 0x000748ee
ram:000748ea  mov 0x2,r10
ram:000748ec  br 0x000748f0
ram:000748ee  LAB_ram_000748ee: mov 0x0,r10
ram:000748f0  LAB_ram_000748f0: mov r11,r6
ram:000748f2  mov r10,r8
ram:000748f4  mov 0x0,r7
ram:000748f6  jarl 0x0007408c,lp
ram:000748fa  mov r10,r11
ram:000748fc  mov r11,r10
ram:000748fe  ld.w 0x0[sp],lp
ram:00074902  add 0x4,sp
ram:00074904  jmp [lp]
*/
