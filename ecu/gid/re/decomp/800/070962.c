// FUN_ram_00070962 @ ram:00070962  (134 bytes)

void FUN_ram_00070962(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 100) + 0x54))
            (*(short *)(*(int *)(param_1 + 100) + 0x50) + param_1);
  FUN_ram_000710d4(param_1,2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x14))
            (*(short *)(*(int *)(param_1 + 100) + 0x10) + param_1);
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


/* ---- disassembly ----
ram:00070962  add -0xc,sp
ram:00070964  st.w lp,0x8[sp]
ram:00070968  st.w r28,0x4[sp]
ram:0007096c  st.w r29,0x0[sp]
ram:00070970  mov r6,r29
ram:00070972  mov r7,r28
ram:00070974  ld.w 0x64[r29],r10
ram:00070978  addi 0x50,r10,r10
ram:0007097c  ld.h 0x0[r10],r16
ram:00070980  mov r16,r17
ram:00070982  add r29,r17
ram:00070984  mov r17,r6
ram:00070986  ld.w 0x4[r10],r15
ram:0007098a  mov 0x70992,lp
ram:00070990  jmp [r15]
ram:00070992  mov r29,r6
ram:00070994  mov 0x2,r7
ram:00070996  jarl 0x000710d4,lp
ram:0007099a  st.w r0,0x5c[r29]
ram:0007099e  st.w r0,0x60[r29]
ram:000709a2  ld.w 0x64[r29],r10
ram:000709a6  addi 0x10,r10,r10
ram:000709aa  ld.h 0x0[r10],r13
ram:000709ae  mov r13,r14
ram:000709b0  add r29,r14
ram:000709b2  mov r14,r6
ram:000709b4  ld.w 0x4[r10],r12
ram:000709b8  mov 0x709c0,lp
ram:000709be  jmp [r12]
ram:000709c0  mov 0x1,r11
ram:000709c2  st.b r11,0x38[r29]
ram:000709c6  st.w r0,0x24[r29]
ram:000709ca  st.w r0,0x28[r29]
ram:000709ce  st.w r28,0x34[r29]
ram:000709d2  mov 0x1,r10
ram:000709d4  st.b r10,0x2c[r29]
ram:000709d8  ld.w 0x8[sp],lp
ram:000709dc  ld.w 0x0[sp],r29
ram:000709e0  ld.w 0x4[sp],r28
ram:000709e4  add 0xc,sp
ram:000709e6  jmp [lp]
*/
