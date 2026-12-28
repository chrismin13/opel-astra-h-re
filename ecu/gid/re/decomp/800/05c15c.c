// FUN_ram_0005c15c @ ram:0005c15c  (70 bytes)

void FUN_ram_0005c15c(int param_1,undefined4 param_2)

{
  FUN_ram_0005c0fc();
  *(undefined4 *)(param_1 + 0x2c4) = param_2;
  (**(code **)(*(int *)(param_1 + 0x278) + 0xfc))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0xf8),param_2);
  return;
}


/* ---- disassembly ----
ram:0005c15c  add -0xc,sp
ram:0005c15e  st.w lp,0x8[sp]
ram:0005c162  st.w r29,0x0[sp]
ram:0005c166  mov r6,r29
ram:0005c168  st.w r28,0x4[sp]
ram:0005c16c  mov r7,r28
ram:0005c16e  jarl 0x0005c0fc,lp
ram:0005c172  ld.w 0x278[r29],r10
ram:0005c176  st.w r28,0x2c4[r29]
ram:0005c17a  movea 0x24c,r29,r6
ram:0005c17e  ld.h 0xf8[r10],r16
ram:0005c182  ld.w 0xfc[r10],r14
ram:0005c186  mov r28,r7
ram:0005c188  mov 0x5c192,lp
ram:0005c18e  add r16,r6
ram:0005c190  jmp [r14]
ram:0005c192  ld.w 0x4[sp],r28
ram:0005c196  ld.w 0x0[sp],r29
ram:0005c19a  ld.w 0x8[sp],lp
ram:0005c19e  add 0xc,sp
ram:0005c1a0  jmp [lp]
*/
