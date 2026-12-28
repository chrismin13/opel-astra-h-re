// CRange_IsNotReady @ ram:00081b9e  (96 bytes)

/* Inputs missing or still in error; inferred: read in the code, not tried in the emulator */

undefined4 CRange_IsNotReady(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  if ((iVar1 != 0) && (iVar1 = CBcFunction_IsInError(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00081b9e  add -0xc,sp
ram:00081ba0  st.w lp,0x8[sp]
ram:00081ba4  st.w r28,0x4[sp]
ram:00081ba8  st.w r29,0x0[sp]
ram:00081bac  mov r6,r29
ram:00081bae  mov 0x1,r28
ram:00081bb0  ld.w 0x64[r29],r10
ram:00081bb4  addi 0x70,r10,r10
ram:00081bb8  ld.h 0x0[r10],r16
ram:00081bbc  mov r16,r17
ram:00081bbe  add r29,r17
ram:00081bc0  mov r17,r6
ram:00081bc2  ld.w 0x4[r10],r15
ram:00081bc6  mov 0x81bce,lp
ram:00081bcc  jmp [r15]
ram:00081bce  mov r10,r11
ram:00081bd0  cmp r0,r11
ram:00081bd2  be 0x00081be2
ram:00081bd4  mov r29,r6
ram:00081bd6  jarl 0x0006f2d6,lp
ram:00081bda  mov r10,r11
ram:00081bdc  cmp r0,r11
ram:00081bde  bne 0x00081be2
ram:00081be0  mov 0x0,r28
ram:00081be2  LAB_ram_00081be2: mov r28,r14
ram:00081be4  zxb r14
ram:00081be6  mov r14,r13
ram:00081be8  mov r13,r11
ram:00081bea  zxb r11
ram:00081bec  mov r11,r10
ram:00081bee  ld.w 0x8[sp],lp
ram:00081bf2  ld.w 0x0[sp],r29
ram:00081bf6  ld.w 0x4[sp],r28
ram:00081bfa  add 0xc,sp
ram:00081bfc  jmp [lp]
*/
