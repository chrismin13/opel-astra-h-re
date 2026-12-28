// FUN_ram_000758bc @ ram:000758bc  (58 bytes)

void FUN_ram_000758bc(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:000758bc  add -0x4,sp
ram:000758be  st.w lp,0x0[sp]
ram:000758c2  mov r6,r11
ram:000758c4  mov 0x1,r17
ram:000758c6  st.b r17,0x38[r11]
ram:000758ca  mov 0x1,r16
ram:000758cc  st.b r16,0xa4[r11]
ram:000758d0  ld.w 0x64[r11],r10
ram:000758d4  addi 0x78,r10,r10
ram:000758d8  ld.h 0x0[r10],r14
ram:000758dc  mov r14,r15
ram:000758de  add r11,r15
ram:000758e0  mov r15,r6
ram:000758e2  ld.w 0x4[r10],r13
ram:000758e6  mov 0x758ee,lp
ram:000758ec  jmp [r13]
ram:000758ee  ld.w 0x0[sp],lp
ram:000758f2  add 0x4,sp
ram:000758f4  jmp [lp]
*/
