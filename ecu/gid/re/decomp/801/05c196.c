// FUN_ram_0005c196 @ ram:0005c196  (70 bytes)

void FUN_ram_0005c196(int param_1,undefined4 param_2)

{
  FUN_ram_0005c136();
  *(undefined4 *)(param_1 + 0x2c4) = param_2;
  (**(code **)(*(int *)(param_1 + 0x278) + 0xfc))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0xf8),param_2);
  return;
}


/* ---- disassembly ----
ram:0005c196  add -0xc,sp
ram:0005c198  st.w lp,0x8[sp]
ram:0005c19c  st.w r29,0x0[sp]
ram:0005c1a0  mov r6,r29
ram:0005c1a2  st.w r28,0x4[sp]
ram:0005c1a6  mov r7,r28
ram:0005c1a8  jarl 0x0005c136,lp
ram:0005c1ac  ld.w 0x278[r29],r10
ram:0005c1b0  st.w r28,0x2c4[r29]
ram:0005c1b4  movea 0x24c,r29,r6
ram:0005c1b8  ld.h 0xf8[r10],r16
ram:0005c1bc  ld.w 0xfc[r10],r14
ram:0005c1c0  mov r28,r7
ram:0005c1c2  mov 0x5c1cc,lp
ram:0005c1c8  add r16,r6
ram:0005c1ca  jmp [r14]
ram:0005c1cc  ld.w 0x4[sp],r28
ram:0005c1d0  ld.w 0x0[sp],r29
ram:0005c1d4  ld.w 0x8[sp],lp
ram:0005c1d8  add 0xc,sp
ram:0005c1da  jmp [lp]
*/
