// Isf_OnClimateSendError @ ram:000a04b6  (70 bytes)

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
ram:000a04b6  add -0x8,sp
ram:000a04b8  st.w lp,0x4[sp]
ram:000a04bc  cmp r0,r6
ram:000a04be  be 0x000a04f4
ram:000a04c0  movea 0x48,r0,r6
ram:000a04c4  jarl 0x000a09be,lp
ram:000a04c8  add -0x2,r10
ram:000a04ca  cmp 0x2,r10
ram:000a04cc  bh 0x000a04f4
ram:000a04ce  mov 0x2,r17
ram:000a04d0  st.b r17,0x3[sp]
ram:000a04d4  movea 0xdf,r0,r6
ram:000a04d8  movea 0x3,sp,r7
ram:000a04dc  mov 0x1,r8
ram:000a04de  jarl 0x00039c00,lp
ram:000a04e2  movea 0x48,r0,r6
ram:000a04e6  mov 0x0,r7
ram:000a04e8  jarl 0x000a0986,lp
ram:000a04ec  movea 0x48,r0,r6
ram:000a04f0  jarl 0x000a05a2,lp
ram:000a04f4  LAB_ram_000a04f4: ld.w 0x4[sp],lp
ram:000a04f8  add 0x8,sp
ram:000a04fa  jmp [lp]
*/
