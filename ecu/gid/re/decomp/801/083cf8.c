// FUN_ram_00083cf8 @ ram:00083cf8  (72 bytes)

undefined4 FUN_ram_00083cf8(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x38) + param_1);
  if (iVar1 == 0) {
    FUN_ram_00083d40(param_1);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


/* ---- disassembly ----
ram:00083cf8  add -0x8,sp
ram:00083cfa  st.w lp,0x4[sp]
ram:00083cfe  st.w r29,0x0[sp]
ram:00083d02  mov r6,r29
ram:00083d04  ld.w 0x64[r29],r10
ram:00083d08  addi 0x38,r10,r10
ram:00083d0c  ld.h 0x0[r10],r16
ram:00083d10  mov r16,r17
ram:00083d12  add r29,r17
ram:00083d14  mov r17,r6
ram:00083d16  ld.w 0x4[r10],r15
ram:00083d1a  mov 0x83d22,lp
ram:00083d20  jmp [r15]
ram:00083d22  mov r10,r11
ram:00083d24  cmp r0,r11
ram:00083d26  bne 0x00083d2e
ram:00083d28  mov r29,r6
ram:00083d2a  jarl 0x00083d40,lp
ram:00083d2e  LAB_ram_00083d2e: ld.w 0x58[r29],r11
ram:00083d32  mov r11,r10
ram:00083d34  ld.w 0x4[sp],lp
ram:00083d38  ld.w 0x0[sp],r29
ram:00083d3c  add 0x8,sp
ram:00083d3e  jmp [lp]
*/
