// CMenuCtrlPanel_SelectPos @ ram:00055e12  (46 bytes)

void CMenuCtrlPanel_SelectPos(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x17e) = param_2 & 0xff;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00055e12  add -0x4,sp
ram:00055e14  st.w lp,0x0[sp]
ram:00055e18  mov r6,r11
ram:00055e1a  ld.w 0x2c[r11],r10
ram:00055e1e  zxb r7
ram:00055e20  st.h r7,0x17e[r11]
ram:00055e24  ld.h 0xd0[r10],r16
ram:00055e28  ld.w 0xd4[r10],r15
ram:00055e2c  mov 0x55e38,lp
ram:00055e32  mov r16,r6
ram:00055e34  add r11,r6
ram:00055e36  jmp [r15]
ram:00055e38  ld.w 0x0[sp],lp
ram:00055e3c  add 0x4,sp
ram:00055e3e  jmp [lp]
*/
