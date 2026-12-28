// FUN_ram_000757ae @ ram:000757ae  (52 bytes)

void FUN_ram_000757ae(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:000757ae  add -0x4,sp
ram:000757b0  st.w lp,0x0[sp]
ram:000757b4  mov r6,r11
ram:000757b6  mov 0x1,r17
ram:000757b8  st.b r17,0x38[r11]
ram:000757bc  ld.w 0x64[r11],r10
ram:000757c0  addi 0x78,r10,r10
ram:000757c4  ld.h 0x0[r10],r15
ram:000757c8  mov r15,r16
ram:000757ca  add r11,r16
ram:000757cc  mov r16,r6
ram:000757ce  ld.w 0x4[r10],r14
ram:000757d2  mov 0x757da,lp
ram:000757d8  jmp [r14]
ram:000757da  ld.w 0x0[sp],lp
ram:000757de  add 0x4,sp
ram:000757e0  jmp [lp]
*/
