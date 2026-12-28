// CWnd_RemoveFromParent @ ram:000679a2  (62 bytes)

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
ram:000679a2  add -0x8,sp
ram:000679a4  st.w lp,0x4[sp]
ram:000679a8  st.w r29,0x0[sp]
ram:000679ac  mov r6,r29
ram:000679ae  ld.w 0x8[r29],r11
ram:000679b2  cmp r0,r11
ram:000679b4  be 0x000679d0
ram:000679b6  ld.w 0x2c[r11],r10
ram:000679ba  ld.h 0xb8[r10],r16
ram:000679be  ld.w 0xbc[r10],r15
ram:000679c2  mov r29,r7
ram:000679c4  mov 0x679d0,lp
ram:000679ca  mov r16,r6
ram:000679cc  add r11,r6
ram:000679ce  jmp [r15]
ram:000679d0  LAB_ram_000679d0: st.w r0,0x8[r29]
ram:000679d4  ld.w 0x0[sp],r29
ram:000679d8  ld.w 0x4[sp],lp
ram:000679dc  add 0x8,sp
ram:000679de  jmp [lp]
*/
