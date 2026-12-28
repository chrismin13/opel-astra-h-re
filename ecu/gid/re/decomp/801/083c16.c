// FUN_ram_00083c16 @ ram:00083c16  (74 bytes)

void FUN_ram_00083c16(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  FUN_ram_00037ca0(param_1 + 0x90,param_1 + 0x70,0x20);
  return;
}


/* ---- disassembly ----
ram:00083c16  add -0x8,sp
ram:00083c18  st.w lp,0x4[sp]
ram:00083c1c  st.w r29,0x0[sp]
ram:00083c20  mov r6,r29
ram:00083c22  st.b r0,0x38[r29]
ram:00083c26  ld.w 0x64[r29],r10
ram:00083c2a  addi 0xa0,r10,r10
ram:00083c2e  ld.h 0x0[r10],r16
ram:00083c32  mov r16,r17
ram:00083c34  add r29,r17
ram:00083c36  mov r17,r6
ram:00083c38  ld.w 0x4[r10],r15
ram:00083c3c  mov 0x83c44,lp
ram:00083c42  jmp [r15]
ram:00083c44  movea 0x90,r29,r6
ram:00083c48  movea 0x70,r29,r7
ram:00083c4c  movea 0x20,r0,r8
ram:00083c50  jarl 0x00037ca0,lp
ram:00083c54  ld.w 0x4[sp],lp
ram:00083c58  ld.w 0x0[sp],r29
ram:00083c5c  add 0x8,sp
ram:00083c5e  jmp [lp]
*/
