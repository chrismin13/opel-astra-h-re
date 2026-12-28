// CScrollBar_OnKey @ ram:00052c1e  (62 bytes)

/* passes keys to its list */

undefined1 CScrollBar_OnKey(int param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x2c);
    uVar1 = (**(code **)(iVar2 + 0x8c))
                      ((int)*(short *)(iVar2 + 0x88) + *(int *)(param_1 + 0x54),param_2,(int)param_3
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00052c1e  add -0x4,sp
ram:00052c20  st.w lp,0x0[sp]
ram:00052c24  ld.w 0x8[r6],r17
ram:00052c28  zxb r7
ram:00052c2a  sxb r8
ram:00052c2c  mov 0x0,r11
ram:00052c2e  cmp r0,r17
ram:00052c30  be 0x00052c50
ram:00052c32  ld.w 0x54[r6],r11
ram:00052c36  ld.w 0x2c[r11],r10
ram:00052c3a  ld.h 0x88[r10],r15
ram:00052c3e  ld.w 0x8c[r10],r12
ram:00052c42  mov 0x52c4e,lp
ram:00052c48  mov r15,r6
ram:00052c4a  add r11,r6
ram:00052c4c  jmp [r12]
ram:00052c4e  mov r10,r11
ram:00052c50  LAB_ram_00052c50: ld.w 0x0[sp],lp
ram:00052c54  mov r11,r10
ram:00052c56  zxb r10
ram:00052c58  add 0x4,sp
ram:00052c5a  jmp [lp]
*/
