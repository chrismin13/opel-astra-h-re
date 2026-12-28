// FUN_ram_000787b6 @ ram:000787b6  (46 bytes)

void FUN_ram_000787b6(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:000787b6  add -0x4,sp
ram:000787b8  st.w lp,0x0[sp]
ram:000787bc  mov r6,r11
ram:000787be  ld.w 0x64[r11],r10
ram:000787c2  addi 0xa0,r10,r10
ram:000787c6  ld.h 0x0[r10],r16
ram:000787ca  mov r16,r17
ram:000787cc  add r11,r17
ram:000787ce  mov r17,r6
ram:000787d0  ld.w 0x4[r10],r15
ram:000787d4  mov 0x787dc,lp
ram:000787da  jmp [r15]
ram:000787dc  ld.w 0x0[sp],lp
ram:000787e0  add 0x4,sp
ram:000787e2  jmp [lp]
*/
