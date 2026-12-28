// FUN_ram_0004dc04 @ ram:0004dc04  (72 bytes)

void FUN_ram_0004dc04(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d718(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0004dc04  add -0xc,sp
ram:0004dc06  st.w lp,0x8[sp]
ram:0004dc0a  st.w r28,0x4[sp]
ram:0004dc0e  st.w r29,0x0[sp]
ram:0004dc12  mov r7,r29
ram:0004dc14  ld.w 0x2c[r29],r10
ram:0004dc18  st.w r0,0x78[r29]
ram:0004dc1c  mov r6,r28
ram:0004dc1e  ld.h 0xf8[r10],r16
ram:0004dc22  mov 0x0,r7
ram:0004dc24  ld.w 0xfc[r10],r15
ram:0004dc28  mov 0x4dc34,lp
ram:0004dc2e  mov r16,r6
ram:0004dc30  add r29,r6
ram:0004dc32  jmp [r15]
ram:0004dc34  mov r28,r6
ram:0004dc36  mov r29,r7
ram:0004dc38  jarl 0x0004d718,lp
ram:0004dc3c  ld.w 0x4[sp],r28
ram:0004dc40  ld.w 0x0[sp],r29
ram:0004dc44  ld.w 0x8[sp],lp
ram:0004dc48  add 0xc,sp
ram:0004dc4a  jmp [lp]
*/
