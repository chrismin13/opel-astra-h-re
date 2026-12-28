// FUN_ram_0005c136 @ ram:0005c136  (96 bytes)

void FUN_ram_0005c136(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x128) = param_2;
  (**(code **)(*(int *)(param_1 + 0xdc) + 0xfc))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0xf8));
  *(undefined4 *)(param_1 + 500) = param_2;
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0xfc))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0xf8),param_2);
  return;
}


/* ---- disassembly ----
ram:0005c136  add -0xc,sp
ram:0005c138  st.w lp,0x8[sp]
ram:0005c13c  st.w r28,0x4[sp]
ram:0005c140  st.w r29,0x0[sp]
ram:0005c144  mov r6,r29
ram:0005c146  ld.w 0xdc[r29],r10
ram:0005c14a  st.w r7,0x128[r29]
ram:0005c14e  movea 0xb0,r29,r6
ram:0005c152  ld.h 0xf8[r10],r16
ram:0005c156  ld.w 0xfc[r10],r14
ram:0005c15a  mov r7,r28
ram:0005c15c  mov 0x5c166,lp
ram:0005c162  add r16,r6
ram:0005c164  jmp [r14]
ram:0005c166  ld.w 0x1a8[r29],r13
ram:0005c16a  st.w r28,0x1f4[r29]
ram:0005c16e  movea 0x17c,r29,r6
ram:0005c172  ld.h 0xf8[r13],r12
ram:0005c176  ld.w 0xfc[r13],r10
ram:0005c17a  mov r28,r7
ram:0005c17c  mov 0x5c186,lp
ram:0005c182  add r12,r6
ram:0005c184  jmp [r10]
ram:0005c186  ld.w 0x4[sp],r28
ram:0005c18a  ld.w 0x0[sp],r29
ram:0005c18e  ld.w 0x8[sp],lp
ram:0005c192  add 0xc,sp
ram:0005c194  jmp [lp]
*/
