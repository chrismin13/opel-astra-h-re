// CBCFunctionItem_Reset @ ram:00078f8a  (118 bytes)

/* Resets the function and refreshes at once */

undefined4 CBCFunctionItem_Reset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x110) != 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100);
    (**(code **)(iVar1 + 0x2c))((int)*(short *)(iVar1 + 0x28) + *(int *)(param_1 + 0x110));
    *(undefined1 *)(param_1 + 0x11a) = 1;
    *(undefined4 *)(param_1 + 0x114) = DAT_ram_010d3fac;
    CBCFunctionItem_Execute(param_1);
    *(undefined1 *)(param_1 + 0x11a) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00078f8a  add -0x8,sp
ram:00078f8c  st.w lp,0x4[sp]
ram:00078f90  st.w r29,0x0[sp]
ram:00078f94  mov r6,r29
ram:00078f96  mov 0x0,r11
ram:00078f98  ld.w 0x110[r29],r17
ram:00078f9c  cmp r0,r17
ram:00078f9e  be 0x00078fec
ram:00078fa0  ld.bu 0x11c[r29],r16
ram:00078fa4  cmp r0,r16
ram:00078fa6  be 0x00078fec
ram:00078fa8  ld.w 0x110[r29],r15
ram:00078fac  ld.w 0x64[r15],r10
ram:00078fb0  addi 0x28,r10,r10
ram:00078fb4  ld.h 0x0[r10],r13
ram:00078fb8  ld.w 0x110[r29],r12
ram:00078fbc  mov r13,r14
ram:00078fbe  add r12,r14
ram:00078fc0  mov r14,r6
ram:00078fc2  ld.w 0x4[r10],r11
ram:00078fc6  mov 0x78fce,lp
ram:00078fcc  jmp [r11]
ram:00078fce  mov 0x1,r10
ram:00078fd0  st.b r10,0x11a[r29]
ram:00078fd4  movhi 0x10d,r0,r17
ram:00078fd8  ld.w 0x3fac[r17],r17
ram:00078fdc  st.w r17,0x114[r29]
ram:00078fe0  mov r29,r6
ram:00078fe2  jarl 0x00078d52,lp
ram:00078fe6  st.b r0,0x11a[r29]
ram:00078fea  mov 0x1,r11
ram:00078fec  LAB_ram_00078fec: mov r11,r16
ram:00078fee  mov r16,r11
ram:00078ff0  zxb r11
ram:00078ff2  mov r11,r10
ram:00078ff4  ld.w 0x4[sp],lp
ram:00078ff8  ld.w 0x0[sp],r29
ram:00078ffc  add 0x8,sp
ram:00078ffe  jmp [lp]
*/
