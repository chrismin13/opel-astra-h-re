// CBCFunctionItem_Reset @ ram:00079514  (118 bytes)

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
    *(undefined4 *)(param_1 + 0x114) = DAT_ram_010d48d4;
    CBCFunctionItem_Execute(param_1);
    *(undefined1 *)(param_1 + 0x11a) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00079514  add -0x8,sp
ram:00079516  st.w lp,0x4[sp]
ram:0007951a  st.w r29,0x0[sp]
ram:0007951e  mov r6,r29
ram:00079520  mov 0x0,r11
ram:00079522  ld.w 0x110[r29],r17
ram:00079526  cmp r0,r17
ram:00079528  be 0x00079576
ram:0007952a  ld.bu 0x11c[r29],r16
ram:0007952e  cmp r0,r16
ram:00079530  be 0x00079576
ram:00079532  ld.w 0x110[r29],r15
ram:00079536  ld.w 0x64[r15],r10
ram:0007953a  addi 0x28,r10,r10
ram:0007953e  ld.h 0x0[r10],r13
ram:00079542  ld.w 0x110[r29],r12
ram:00079546  mov r13,r14
ram:00079548  add r12,r14
ram:0007954a  mov r14,r6
ram:0007954c  ld.w 0x4[r10],r11
ram:00079550  mov 0x79558,lp
ram:00079556  jmp [r11]
ram:00079558  mov 0x1,r10
ram:0007955a  st.b r10,0x11a[r29]
ram:0007955e  movhi 0x10d,r0,r17
ram:00079562  ld.w 0x48d4[r17],r17
ram:00079566  st.w r17,0x114[r29]
ram:0007956a  mov r29,r6
ram:0007956c  jarl 0x000792dc,lp
ram:00079570  st.b r0,0x11a[r29]
ram:00079574  mov 0x1,r11
ram:00079576  LAB_ram_00079576: mov r11,r16
ram:00079578  mov r16,r11
ram:0007957a  zxb r11
ram:0007957c  mov r11,r10
ram:0007957e  ld.w 0x4[sp],lp
ram:00079582  ld.w 0x0[sp],r29
ram:00079586  add 0x8,sp
ram:00079588  jmp [lp]
*/
