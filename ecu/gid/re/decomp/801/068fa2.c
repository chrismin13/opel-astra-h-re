// FUN_ram_00068fa2 @ ram:00068fa2  (62 bytes)

void FUN_ram_00068fa2(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xbc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xb8) + iVar1,param_1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


/* ---- disassembly ----
ram:00068fa2  add -0x8,sp
ram:00068fa4  st.w lp,0x4[sp]
ram:00068fa8  st.w r29,0x0[sp]
ram:00068fac  mov r6,r29
ram:00068fae  ld.w 0x8[r29],r11
ram:00068fb2  cmp r0,r11
ram:00068fb4  be 0x00068fd0
ram:00068fb6  ld.w 0x2c[r11],r10
ram:00068fba  ld.h 0xb8[r10],r16
ram:00068fbe  ld.w 0xbc[r10],r15
ram:00068fc2  mov r29,r7
ram:00068fc4  mov 0x68fd0,lp
ram:00068fca  mov r16,r6
ram:00068fcc  add r11,r6
ram:00068fce  jmp [r15]
ram:00068fd0  LAB_ram_00068fd0: st.w r0,0x8[r29]
ram:00068fd4  ld.w 0x0[sp],r29
ram:00068fd8  ld.w 0x4[sp],lp
ram:00068fdc  add 0x8,sp
ram:00068fde  jmp [lp]
*/
