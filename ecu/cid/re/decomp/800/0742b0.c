// IC_GetUnitText @ ram:000742b0  (72 bytes)

/* L/100km (or mpg, km/l) while driving, l/h (gal/h) below 10-13 km/h */

undefined4 IC_GetUnitText(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    IC_SelectUnitText(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:000742b0  add -0x8,sp
ram:000742b2  st.w lp,0x4[sp]
ram:000742b6  st.w r29,0x0[sp]
ram:000742ba  mov r6,r29
ram:000742bc  ld.w 0x64[r29],r10
ram:000742c0  addi 0x38,r10,r10
ram:000742c4  ld.h 0x0[r10],r16
ram:000742c8  mov r16,r17
ram:000742ca  add r29,r17
ram:000742cc  mov r17,r6
ram:000742ce  ld.w 0x4[r10],r15
ram:000742d2  mov 0x742da,lp
ram:000742d8  jmp [r15]
ram:000742da  mov r10,r11
ram:000742dc  cmp r0,r11
ram:000742de  bne 0x000742e6
ram:000742e0  mov r29,r6
ram:000742e2  jarl 0x00074e0e,lp
ram:000742e6  LAB_ram_000742e6: ld.w 0x58[r29],r11
ram:000742ea  mov r11,r10
ram:000742ec  ld.w 0x4[sp],lp
ram:000742f0  ld.w 0x0[sp],r29
ram:000742f4  add 0x8,sp
ram:000742f6  jmp [lp]
*/
