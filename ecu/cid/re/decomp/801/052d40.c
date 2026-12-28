// CScrollBar_OnKey @ ram:00052d40  (62 bytes)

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
ram:00052d40  add -0x4,sp
ram:00052d42  st.w lp,0x0[sp]
ram:00052d46  ld.w 0x8[r6],r17
ram:00052d4a  zxb r7
ram:00052d4c  sxb r8
ram:00052d4e  mov 0x0,r11
ram:00052d50  cmp r0,r17
ram:00052d52  be 0x00052d72
ram:00052d54  ld.w 0x54[r6],r11
ram:00052d58  ld.w 0x2c[r11],r10
ram:00052d5c  ld.h 0x88[r10],r15
ram:00052d60  ld.w 0x8c[r10],r12
ram:00052d64  mov 0x52d70,lp
ram:00052d6a  mov r15,r6
ram:00052d6c  add r11,r6
ram:00052d6e  jmp [r12]
ram:00052d70  mov r10,r11
ram:00052d72  LAB_ram_00052d72: ld.w 0x0[sp],lp
ram:00052d76  mov r11,r10
ram:00052d78  zxb r10
ram:00052d7a  add 0x4,sp
ram:00052d7c  jmp [lp]
*/
