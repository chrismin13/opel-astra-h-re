// Isf_OnClimateSendError @ ram:0009f604  (70 bytes)

/* Transfer to the climate unit failed */

void Isf_OnClimateSendError(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 != 0) && (iVar1 = Isf_GetState(0x48), iVar1 - 2U < 3)) {
    uStack_5 = 2;
    cs_post_message(0xdf,&uStack_5,1);
    Isf_SetState(0x48,0);
    Isf_CancelAlarm(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:0009f604  add -0x8,sp
ram:0009f606  st.w lp,0x4[sp]
ram:0009f60a  cmp r0,r6
ram:0009f60c  be 0x0009f642
ram:0009f60e  movea 0x48,r0,r6
ram:0009f612  jarl 0x0009fb0c,lp
ram:0009f616  add -0x2,r10
ram:0009f618  cmp 0x2,r10
ram:0009f61a  bh 0x0009f642
ram:0009f61c  mov 0x2,r17
ram:0009f61e  st.b r17,0x3[sp]
ram:0009f622  movea 0xdf,r0,r6
ram:0009f626  movea 0x3,sp,r7
ram:0009f62a  mov 0x1,r8
ram:0009f62c  jarl 0x00039be2,lp
ram:0009f630  movea 0x48,r0,r6
ram:0009f634  mov 0x0,r7
ram:0009f636  jarl 0x0009fad4,lp
ram:0009f63a  movea 0x48,r0,r6
ram:0009f63e  jarl 0x0009f6f0,lp
ram:0009f642  LAB_ram_0009f642: ld.w 0x4[sp],lp
ram:0009f646  add 0x8,sp
ram:0009f648  jmp [lp]
*/
