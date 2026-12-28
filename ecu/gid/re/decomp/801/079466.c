// FUN_ram_00079466 @ ram:00079466  (72 bytes)

undefined4 FUN_ram_00079466(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00079706(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00079466  add -0x8,sp
ram:00079468  st.w lp,0x4[sp]
ram:0007946c  st.w r29,0x0[sp]
ram:00079470  mov r6,r29
ram:00079472  ld.w 0x64[r29],r10
ram:00079476  addi 0x38,r10,r10
ram:0007947a  ld.h 0x0[r10],r16
ram:0007947e  mov r16,r17
ram:00079480  add r29,r17
ram:00079482  mov r17,r6
ram:00079484  ld.w 0x4[r10],r15
ram:00079488  mov 0x79490,lp
ram:0007948e  jmp [r15]
ram:00079490  mov r10,r11
ram:00079492  cmp r0,r11
ram:00079494  bne 0x0007949c
ram:00079496  mov r29,r6
ram:00079498  jarl 0x00079706,lp
ram:0007949c  LAB_ram_0007949c: ld.w 0x58[r29],r11
ram:000794a0  mov r11,r10
ram:000794a2  ld.w 0x4[sp],lp
ram:000794a6  ld.w 0x0[sp],r29
ram:000794aa  add 0x8,sp
ram:000794ac  jmp [lp]
*/
