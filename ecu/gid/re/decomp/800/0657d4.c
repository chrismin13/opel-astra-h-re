// FUN_ram_000657d4 @ ram:000657d4  (40 bytes)

void FUN_ram_000657d4(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:000657d4  add -0x4,sp
ram:000657d6  st.w lp,0x0[sp]
ram:000657da  mov r6,r11
ram:000657dc  ld.w 0x2c[r11],r10
ram:000657e0  ld.h 0x18[r10],r16
ram:000657e4  ld.w 0x1c[r10],r15
ram:000657e8  mov 0x657f4,lp
ram:000657ee  mov r16,r6
ram:000657f0  add r11,r6
ram:000657f2  jmp [r15]
ram:000657f4  ld.w 0x0[sp],lp
ram:000657f8  add 0x4,sp
ram:000657fa  jmp [lp]
*/
