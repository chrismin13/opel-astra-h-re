// CFuSettings_DrawScreen @ ram:00099380  (66 bytes)

/* Draws a screen */

void CFuSettings_DrawScreen(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("Could not build screen\n");
  }
  return;
}


/* ---- disassembly ----
ram:00099380  add -0x8,sp
ram:00099382  st.w lp,0x4[sp]
ram:00099386  st.w r29,0x0[sp]
ram:0009938a  mov r6,r29
ram:0009938c  mov r7,r10
ram:0009938e  mov r29,r6
ram:00099390  mov r10,r7
ram:00099392  mov 0x0,r8
ram:00099394  jarl 0x0008ef92,lp
ram:00099398  cmp r0,r10
ram:0009939a  bne 0x000993b6
ram:0009939c  ld.w 0x5c[r29],r6
ram:000993a0  jarl 0x0002e140,lp
ram:000993a4  mov r10,r6
ram:000993a6  mov 0x1,r7
ram:000993a8  jarl 0x0002e1d4,lp
ram:000993ac  mov 0xd6814,r6
ram:000993b2  jarl 0x0002e230,lp
ram:000993b6  LAB_ram_000993b6: ld.w 0x4[sp],lp
ram:000993ba  ld.w 0x0[sp],r29
ram:000993be  add 0x8,sp
ram:000993c0  jmp [lp]
*/
