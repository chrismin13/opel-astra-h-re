// CSubPanel_Activate @ ram:000667e2  (74 bytes)

/* copy of CCtrlPanel_Focus (4ee74), same code */

void CSubPanel_Activate(int param_1)

{
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000667e2  add -0x4,sp
ram:000667e4  st.w lp,0x0[sp]
ram:000667e8  mov r6,r11
ram:000667ea  ld.bu 0x69[r11],r17
ram:000667ee  cmp r0,r17
ram:000667f0  be 0x0006680c
ram:000667f2  ld.w 0x2c[r11],r10
ram:000667f6  ld.h 0x18[r10],r15
ram:000667fa  ld.w 0x1c[r10],r14
ram:000667fe  mov 0x6680a,lp
ram:00066804  mov r15,r6
ram:00066806  add r11,r6
ram:00066808  jmp [r14]
ram:0006680a  br 0x00066824
ram:0006680c  LAB_ram_0006680c: ld.w 0x2c[r11],r10
ram:00066810  ld.h 0x10[r10],r12
ram:00066814  mov r12,r6
ram:00066816  add r11,r6
ram:00066818  ld.w 0x14[r10],r11
ram:0006681c  mov 0x66824,lp
ram:00066822  jmp [r11]
ram:00066824  LAB_ram_00066824: ld.w 0x0[sp],lp
ram:00066828  add 0x4,sp
ram:0006682a  jmp [lp]
*/
