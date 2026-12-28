// FUN_ram_000624d8 @ ram:000624d8  (122 bytes)

undefined4 FUN_ram_000624d8(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  psVar2 = *(short **)(param_2 + 4);
  sVar1 = psVar2[4];
  *(undefined2 *)(param_1 + 0x4854) = 1;
  *(short *)(param_1 + 0x4852) = (short)(char)sVar1;
  *(short *)(param_1 + 0x4856) = *psVar2;
  *(short *)(param_1 + 0x4858) = psVar2[1];
  *(short *)(param_1 + 0x485a) = psVar2[2] + *psVar2;
  *(short *)(param_1 + 0x485c) = psVar2[3] + psVar2[1];
  return 1;
}


/* ---- disassembly ----
ram:000624d8  add -0xc,sp
ram:000624da  st.w lp,0x8[sp]
ram:000624de  st.w r28,0x4[sp]
ram:000624e2  st.w r29,0x0[sp]
ram:000624e6  mov r6,r29
ram:000624e8  ld.w 0x2c[r29],r10
ram:000624ec  ld.h 0x10[r10],r16
ram:000624f0  ld.w 0x14[r10],r15
ram:000624f4  mov r7,r28
ram:000624f6  mov 0x62502,lp
ram:000624fc  mov r16,r6
ram:000624fe  add r29,r6
ram:00062500  jmp [r15]
ram:00062502  ld.w 0x4[r28],r15
ram:00062506  ld.b 0x8[r15],r13
ram:0006250a  mov 0x1,r12
ram:0006250c  st.h r12,0x4854[r29]
ram:00062510  st.h r13,0x4852[r29]
ram:00062514  ld.h 0x0[r15],r11
ram:00062518  st.h r11,0x4856[r29]
ram:0006251c  ld.h 0x2[r15],r10
ram:00062520  st.h r10,0x4858[r29]
ram:00062524  ld.h 0x0[r15],r17
ram:00062528  ld.hu 0x4[r15],r16
ram:0006252c  add r17,r16
ram:0006252e  st.h r16,0x485a[r29]
ram:00062532  ld.h 0x2[r15],r14
ram:00062536  ld.hu 0x6[r15],r13
ram:0006253a  mov 0x1,r10
ram:0006253c  add r14,r13
ram:0006253e  st.h r13,0x485c[r29]
ram:00062542  ld.w 0x4[sp],r28
ram:00062546  ld.w 0x0[sp],r29
ram:0006254a  ld.w 0x8[sp],lp
ram:0006254e  add 0xc,sp
ram:00062550  jmp [lp]
*/
