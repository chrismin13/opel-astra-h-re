// FUN_ram_00070380 @ ram:00070380  (52 bytes)

void FUN_ram_00070380(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00070380  add -0x4,sp
ram:00070382  st.w lp,0x0[sp]
ram:00070386  mov r6,r11
ram:00070388  mov 0x1,r17
ram:0007038a  st.b r17,0x38[r11]
ram:0007038e  ld.w 0x64[r11],r10
ram:00070392  addi 0x78,r10,r10
ram:00070396  ld.h 0x0[r10],r15
ram:0007039a  mov r15,r16
ram:0007039c  add r11,r16
ram:0007039e  mov r16,r6
ram:000703a0  ld.w 0x4[r10],r14
ram:000703a4  mov 0x703ac,lp
ram:000703aa  jmp [r14]
ram:000703ac  ld.w 0x0[sp],lp
ram:000703b0  add 0x4,sp
ram:000703b2  jmp [lp]
*/
