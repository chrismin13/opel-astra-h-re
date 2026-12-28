// FUN_ram_00078fc4 @ ram:00078fc4  (72 bytes)

undefined4 FUN_ram_00078fc4(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00079264(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00078fc4  add -0x8,sp
ram:00078fc6  st.w lp,0x4[sp]
ram:00078fca  st.w r29,0x0[sp]
ram:00078fce  mov r6,r29
ram:00078fd0  ld.w 0x64[r29],r10
ram:00078fd4  addi 0x38,r10,r10
ram:00078fd8  ld.h 0x0[r10],r16
ram:00078fdc  mov r16,r17
ram:00078fde  add r29,r17
ram:00078fe0  mov r17,r6
ram:00078fe2  ld.w 0x4[r10],r15
ram:00078fe6  mov 0x78fee,lp
ram:00078fec  jmp [r15]
ram:00078fee  mov r10,r11
ram:00078ff0  cmp r0,r11
ram:00078ff2  bne 0x00078ffa
ram:00078ff4  mov r29,r6
ram:00078ff6  jarl 0x00079264,lp
ram:00078ffa  LAB_ram_00078ffa: ld.w 0x58[r29],r11
ram:00078ffe  mov r11,r10
ram:00079000  ld.w 0x4[sp],lp
ram:00079004  ld.w 0x0[sp],r29
ram:00079008  add 0x8,sp
ram:0007900a  jmp [lp]
*/
