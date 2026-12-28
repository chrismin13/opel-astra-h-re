// FUN_ram_0005c0fc @ ram:0005c0fc  (96 bytes)

void FUN_ram_0005c0fc(int param_1,undefined4 param_2)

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
ram:0005c0fc  add -0xc,sp
ram:0005c0fe  st.w lp,0x8[sp]
ram:0005c102  st.w r28,0x4[sp]
ram:0005c106  st.w r29,0x0[sp]
ram:0005c10a  mov r6,r29
ram:0005c10c  ld.w 0xdc[r29],r10
ram:0005c110  st.w r7,0x128[r29]
ram:0005c114  movea 0xb0,r29,r6
ram:0005c118  ld.h 0xf8[r10],r16
ram:0005c11c  ld.w 0xfc[r10],r14
ram:0005c120  mov r7,r28
ram:0005c122  mov 0x5c12c,lp
ram:0005c128  add r16,r6
ram:0005c12a  jmp [r14]
ram:0005c12c  ld.w 0x1a8[r29],r13
ram:0005c130  st.w r28,0x1f4[r29]
ram:0005c134  movea 0x17c,r29,r6
ram:0005c138  ld.h 0xf8[r13],r12
ram:0005c13c  ld.w 0xfc[r13],r10
ram:0005c140  mov r28,r7
ram:0005c142  mov 0x5c14c,lp
ram:0005c148  add r12,r6
ram:0005c14a  jmp [r10]
ram:0005c14c  ld.w 0x4[sp],r28
ram:0005c150  ld.w 0x0[sp],r29
ram:0005c154  ld.w 0x8[sp],lp
ram:0005c158  add 0xc,sp
ram:0005c15a  jmp [lp]
*/
