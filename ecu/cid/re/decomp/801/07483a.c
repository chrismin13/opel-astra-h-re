// IC_GetUnitText @ ram:0007483a  (72 bytes)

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
ram:0007483a  add -0x8,sp
ram:0007483c  st.w lp,0x4[sp]
ram:00074840  st.w r29,0x0[sp]
ram:00074844  mov r6,r29
ram:00074846  ld.w 0x64[r29],r10
ram:0007484a  addi 0x38,r10,r10
ram:0007484e  ld.h 0x0[r10],r16
ram:00074852  mov r16,r17
ram:00074854  add r29,r17
ram:00074856  mov r17,r6
ram:00074858  ld.w 0x4[r10],r15
ram:0007485c  mov 0x74864,lp
ram:00074862  jmp [r15]
ram:00074864  mov r10,r11
ram:00074866  cmp r0,r11
ram:00074868  bne 0x00074870
ram:0007486a  mov r29,r6
ram:0007486c  jarl 0x00075398,lp
ram:00074870  LAB_ram_00074870: ld.w 0x58[r29],r11
ram:00074874  mov r11,r10
ram:00074876  ld.w 0x4[sp],lp
ram:0007487a  ld.w 0x0[sp],r29
ram:0007487e  add 0x8,sp
ram:00074880  jmp [lp]
*/
