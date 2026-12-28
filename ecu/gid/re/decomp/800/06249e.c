// FUN_ram_0006249e @ ram:0006249e  (122 bytes)

undefined4 FUN_ram_0006249e(int param_1,int param_2)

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
ram:0006249e  add -0xc,sp
ram:000624a0  st.w lp,0x8[sp]
ram:000624a4  st.w r28,0x4[sp]
ram:000624a8  st.w r29,0x0[sp]
ram:000624ac  mov r6,r29
ram:000624ae  ld.w 0x2c[r29],r10
ram:000624b2  ld.h 0x10[r10],r16
ram:000624b6  ld.w 0x14[r10],r15
ram:000624ba  mov r7,r28
ram:000624bc  mov 0x624c8,lp
ram:000624c2  mov r16,r6
ram:000624c4  add r29,r6
ram:000624c6  jmp [r15]
ram:000624c8  ld.w 0x4[r28],r15
ram:000624cc  ld.b 0x8[r15],r13
ram:000624d0  mov 0x1,r12
ram:000624d2  st.h r12,0x4854[r29]
ram:000624d6  st.h r13,0x4852[r29]
ram:000624da  ld.h 0x0[r15],r11
ram:000624de  st.h r11,0x4856[r29]
ram:000624e2  ld.h 0x2[r15],r10
ram:000624e6  st.h r10,0x4858[r29]
ram:000624ea  ld.h 0x0[r15],r17
ram:000624ee  ld.hu 0x4[r15],r16
ram:000624f2  add r17,r16
ram:000624f4  st.h r16,0x485a[r29]
ram:000624f8  ld.h 0x2[r15],r14
ram:000624fc  ld.hu 0x6[r15],r13
ram:00062500  mov 0x1,r10
ram:00062502  add r14,r13
ram:00062504  st.h r13,0x485c[r29]
ram:00062508  ld.w 0x4[sp],r28
ram:0006250c  ld.w 0x0[sp],r29
ram:00062510  ld.w 0x8[sp],lp
ram:00062514  add 0xc,sp
ram:00062516  jmp [lp]
*/
