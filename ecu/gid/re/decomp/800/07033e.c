// FUN_ram_0007033e @ ram:0007033e  (66 bytes)

void FUN_ram_0007033e(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_ram_0007be6e(param_1 + 0x7c);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007033e  add -0x8,sp
ram:00070340  st.w lp,0x4[sp]
ram:00070344  st.w r29,0x0[sp]
ram:00070348  mov r6,r29
ram:0007034a  st.w r0,0x78[r29]
ram:0007034e  movea 0x7c,r29,r6
ram:00070352  jarl 0x0007be6e,lp
ram:00070356  ld.w 0x64[r29],r10
ram:0007035a  addi 0xa0,r10,r10
ram:0007035e  ld.h 0x0[r10],r16
ram:00070362  mov r16,r17
ram:00070364  add r29,r17
ram:00070366  mov r17,r6
ram:00070368  ld.w 0x4[r10],r15
ram:0007036c  mov 0x70374,lp
ram:00070372  jmp [r15]
ram:00070374  ld.w 0x4[sp],lp
ram:00070378  ld.w 0x0[sp],r29
ram:0007037c  add 0x8,sp
ram:0007037e  jmp [lp]
*/
