// CWnd_RemoveFromParent @ ram:00067880  (62 bytes)

void CWnd_RemoveFromParent(int param_1)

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
ram:00067880  add -0x8,sp
ram:00067882  st.w lp,0x4[sp]
ram:00067886  st.w r29,0x0[sp]
ram:0006788a  mov r6,r29
ram:0006788c  ld.w 0x8[r29],r11
ram:00067890  cmp r0,r11
ram:00067892  be 0x000678ae
ram:00067894  ld.w 0x2c[r11],r10
ram:00067898  ld.h 0xb8[r10],r16
ram:0006789c  ld.w 0xbc[r10],r15
ram:000678a0  mov r29,r7
ram:000678a2  mov 0x678ae,lp
ram:000678a8  mov r16,r6
ram:000678aa  add r11,r6
ram:000678ac  jmp [r15]
ram:000678ae  LAB_ram_000678ae: st.w r0,0x8[r29]
ram:000678b2  ld.w 0x0[sp],r29
ram:000678b6  ld.w 0x4[sp],lp
ram:000678ba  add 0x8,sp
ram:000678bc  jmp [lp]
*/
