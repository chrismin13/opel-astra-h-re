// CSubPanel_Activate @ ram:000666c0  (74 bytes)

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
ram:000666c0  add -0x4,sp
ram:000666c2  st.w lp,0x0[sp]
ram:000666c6  mov r6,r11
ram:000666c8  ld.bu 0x69[r11],r17
ram:000666cc  cmp r0,r17
ram:000666ce  be 0x000666ea
ram:000666d0  ld.w 0x2c[r11],r10
ram:000666d4  ld.h 0x18[r10],r15
ram:000666d8  ld.w 0x1c[r10],r14
ram:000666dc  mov 0x666e8,lp
ram:000666e2  mov r15,r6
ram:000666e4  add r11,r6
ram:000666e6  jmp [r14]
ram:000666e8  br 0x00066702
ram:000666ea  LAB_ram_000666ea: ld.w 0x2c[r11],r10
ram:000666ee  ld.h 0x10[r10],r12
ram:000666f2  mov r12,r6
ram:000666f4  add r11,r6
ram:000666f6  ld.w 0x14[r10],r11
ram:000666fa  mov 0x66702,lp
ram:00066700  jmp [r11]
ram:00066702  LAB_ram_00066702: ld.w 0x0[sp],lp
ram:00066706  add 0x4,sp
ram:00066708  jmp [lp]
*/
