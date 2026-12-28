// FUN_ram_0004ee96 @ ram:0004ee96  (74 bytes)

void FUN_ram_0004ee96(int param_1)

{
  if (*(char *)(param_1 + 0xd) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004ee96  add -0x4,sp
ram:0004ee98  st.w lp,0x0[sp]
ram:0004ee9c  mov r6,r11
ram:0004ee9e  ld.bu 0xd[r11],r17
ram:0004eea2  cmp r0,r17
ram:0004eea4  be 0x0004eec0
ram:0004eea6  ld.w 0x2c[r11],r10
ram:0004eeaa  ld.h 0x78[r10],r15
ram:0004eeae  ld.w 0x7c[r10],r14
ram:0004eeb2  mov 0x4eebe,lp
ram:0004eeb8  mov r15,r6
ram:0004eeba  add r11,r6
ram:0004eebc  jmp [r14]
ram:0004eebe  br 0x0004eed8
ram:0004eec0  LAB_ram_0004eec0: ld.w 0x2c[r11],r10
ram:0004eec4  ld.h 0x30[r10],r12
ram:0004eec8  mov r12,r6
ram:0004eeca  add r11,r6
ram:0004eecc  ld.w 0x34[r10],r11
ram:0004eed0  mov 0x4eed8,lp
ram:0004eed6  jmp [r11]
ram:0004eed8  LAB_ram_0004eed8: ld.w 0x0[sp],lp
ram:0004eedc  add 0x4,sp
ram:0004eede  jmp [lp]
*/
