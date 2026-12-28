// CListWindow_HandleTemplate @ ram:00060e5a  (122 bytes)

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
ram:00060e5a  add -0xc,sp
ram:00060e5c  st.w lp,0x8[sp]
ram:00060e60  st.w r28,0x4[sp]
ram:00060e64  st.w r29,0x0[sp]
ram:00060e68  mov r6,r29
ram:00060e6a  ld.w 0x2c[r29],r10
ram:00060e6e  ld.h 0x10[r10],r16
ram:00060e72  ld.w 0x14[r10],r15
ram:00060e76  mov r7,r28
ram:00060e78  mov 0x60e84,lp
ram:00060e7e  mov r16,r6
ram:00060e80  add r29,r6
ram:00060e82  jmp [r15]
ram:00060e84  ld.w 0x4[r28],r15
ram:00060e88  ld.b 0x8[r15],r13
ram:00060e8c  mov 0x1,r12
ram:00060e8e  st.h r12,0x4854[r29]
ram:00060e92  st.h r13,0x4852[r29]
ram:00060e96  ld.h 0x0[r15],r11
ram:00060e9a  st.h r11,0x4856[r29]
ram:00060e9e  ld.h 0x2[r15],r10
ram:00060ea2  st.h r10,0x4858[r29]
ram:00060ea6  ld.h 0x0[r15],r17
ram:00060eaa  ld.hu 0x4[r15],r16
ram:00060eae  add r17,r16
ram:00060eb0  st.h r16,0x485a[r29]
ram:00060eb4  ld.h 0x2[r15],r14
ram:00060eb8  ld.hu 0x6[r15],r13
ram:00060ebc  mov 0x1,r10
ram:00060ebe  add r14,r13
ram:00060ec0  st.h r13,0x485c[r29]
ram:00060ec4  ld.w 0x4[sp],r28
ram:00060ec8  ld.w 0x0[sp],r29
ram:00060ecc  ld.w 0x8[sp],lp
ram:00060ed0  add 0xc,sp
ram:00060ed2  jmp [lp]
*/
