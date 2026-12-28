// WM_SendMessage @ ram:000b351c  (72 bytes)

/* Calls the window callback */

void WM_SendMessage(short param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    iVar1 = GUI_ALLOC_h2p((int)param_1);
    pcVar2 = *(code **)(iVar1 + 0x10);
    if (pcVar2 != (code *)0x0) {
      *(short *)(param_2 + 4) = param_1;
      (*pcVar2)(param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b351c  add -0xc,sp
ram:000b351e  st.w lp,0x8[sp]
ram:000b3522  st.w r28,0x4[sp]
ram:000b3526  st.w r29,0x0[sp]
ram:000b352a  mov r6,r29
ram:000b352c  shl 0x10,r29
ram:000b352e  sar 0x10,r29
ram:000b3530  mov r7,r28
ram:000b3532  be 0x000b3554
ram:000b3534  mov r29,r6
ram:000b3536  jarl 0x000b54a4,lp
ram:000b353a  ld.w 0x10[r10],r15
ram:000b353e  cmp r0,r15
ram:000b3540  be 0x000b3554
ram:000b3542  st.h r29,0x4[r28]
ram:000b3546  mov r28,r6
ram:000b3548  mov r15,r14
ram:000b354a  movhi 0xb,r0,lp
ram:000b354e  movea 0x3554,lp,lp
ram:000b3552  jmp [r14]
ram:000b3554  LAB_ram_000b3554: ld.w 0x4[sp],r28
ram:000b3558  ld.w 0x0[sp],r29
ram:000b355c  ld.w 0x8[sp],lp
ram:000b3560  add 0xc,sp
ram:000b3562  jmp [lp]
*/
