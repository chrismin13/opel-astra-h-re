// FUN_ram_0004ee74 @ ram:0004ee74  (74 bytes)

void FUN_ram_0004ee74(int param_1)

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
ram:0004ee74  add -0x4,sp
ram:0004ee76  st.w lp,0x0[sp]
ram:0004ee7a  mov r6,r11
ram:0004ee7c  ld.bu 0xd[r11],r17
ram:0004ee80  cmp r0,r17
ram:0004ee82  be 0x0004ee9e
ram:0004ee84  ld.w 0x2c[r11],r10
ram:0004ee88  ld.h 0x78[r10],r15
ram:0004ee8c  ld.w 0x7c[r10],r14
ram:0004ee90  mov 0x4ee9c,lp
ram:0004ee96  mov r15,r6
ram:0004ee98  add r11,r6
ram:0004ee9a  jmp [r14]
ram:0004ee9c  br 0x0004eeb6
ram:0004ee9e  LAB_ram_0004ee9e: ld.w 0x2c[r11],r10
ram:0004eea2  ld.h 0x30[r10],r12
ram:0004eea6  mov r12,r6
ram:0004eea8  add r11,r6
ram:0004eeaa  ld.w 0x34[r10],r11
ram:0004eeae  mov 0x4eeb6,lp
ram:0004eeb4  jmp [r11]
ram:0004eeb6  LAB_ram_0004eeb6: ld.w 0x0[sp],lp
ram:0004eeba  add 0x4,sp
ram:0004eebc  jmp [lp]
*/
