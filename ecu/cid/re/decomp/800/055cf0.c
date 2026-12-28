// CMenuCtrlPanel_SelectPos @ ram:00055cf0  (46 bytes)

void CMenuCtrlPanel_SelectPos(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x17e) = param_2 & 0xff;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00055cf0  add -0x4,sp
ram:00055cf2  st.w lp,0x0[sp]
ram:00055cf6  mov r6,r11
ram:00055cf8  ld.w 0x2c[r11],r10
ram:00055cfc  zxb r7
ram:00055cfe  st.h r7,0x17e[r11]
ram:00055d02  ld.h 0xd0[r10],r16
ram:00055d06  ld.w 0xd4[r10],r15
ram:00055d0a  mov 0x55d16,lp
ram:00055d10  mov r16,r6
ram:00055d12  add r11,r6
ram:00055d14  jmp [r15]
ram:00055d16  ld.w 0x0[sp],lp
ram:00055d1a  add 0x4,sp
ram:00055d1c  jmp [lp]
*/
