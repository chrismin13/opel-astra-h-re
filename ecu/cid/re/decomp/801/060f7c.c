// CListWindow_HandleTemplate @ ram:00060f7c  (122 bytes)

/* limits of the drawing area */

undefined4 CListWindow_HandleTemplate(int param_1,int param_2)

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
ram:00060f7c  add -0xc,sp
ram:00060f7e  st.w lp,0x8[sp]
ram:00060f82  st.w r28,0x4[sp]
ram:00060f86  st.w r29,0x0[sp]
ram:00060f8a  mov r6,r29
ram:00060f8c  ld.w 0x2c[r29],r10
ram:00060f90  ld.h 0x10[r10],r16
ram:00060f94  ld.w 0x14[r10],r15
ram:00060f98  mov r7,r28
ram:00060f9a  mov 0x60fa6,lp
ram:00060fa0  mov r16,r6
ram:00060fa2  add r29,r6
ram:00060fa4  jmp [r15]
ram:00060fa6  ld.w 0x4[r28],r15
ram:00060faa  ld.b 0x8[r15],r13
ram:00060fae  mov 0x1,r12
ram:00060fb0  st.h r12,0x4854[r29]
ram:00060fb4  st.h r13,0x4852[r29]
ram:00060fb8  ld.h 0x0[r15],r11
ram:00060fbc  st.h r11,0x4856[r29]
ram:00060fc0  ld.h 0x2[r15],r10
ram:00060fc4  st.h r10,0x4858[r29]
ram:00060fc8  ld.h 0x0[r15],r17
ram:00060fcc  ld.hu 0x4[r15],r16
ram:00060fd0  add r17,r16
ram:00060fd2  st.h r16,0x485a[r29]
ram:00060fd6  ld.h 0x2[r15],r14
ram:00060fda  ld.hu 0x6[r15],r13
ram:00060fde  mov 0x1,r10
ram:00060fe0  add r14,r13
ram:00060fe2  st.h r13,0x485c[r29]
ram:00060fe6  ld.w 0x4[sp],r28
ram:00060fea  ld.w 0x0[sp],r29
ram:00060fee  ld.w 0x8[sp],lp
ram:00060ff2  add 0xc,sp
ram:00060ff4  jmp [lp]
*/
