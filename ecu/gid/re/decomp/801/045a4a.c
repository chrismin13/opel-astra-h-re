// FUN_ram_00045a4a @ ram:00045a4a  (182 bytes)

void FUN_ram_00045a4a(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_ram_00046762(param_1 + 9,param_2);
  *param_1 = (int)(param_1 + 9);
  *(undefined2 *)(param_1 + 1) = 0x7fff;
  FUN_ram_00046762(param_1 + 0x15,param_3);
  param_1[2] = (int)(param_1 + 0x15);
  *(undefined2 *)(param_1 + 3) = 0x7fff;
  *(undefined1 *)((int)param_1 + 0x87) = 5;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined2 *)(param_1 + 6) = param_4;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  return;
}


/* ---- disassembly ----
ram:00045a4a  add -0x10,sp
ram:00045a4c  st.w lp,0xc[sp]
ram:00045a50  st.w r27,0x8[sp]
ram:00045a54  st.w r28,0x4[sp]
ram:00045a58  st.w r29,0x0[sp]
ram:00045a5c  mov r6,r29
ram:00045a5e  mov r7,r10
ram:00045a60  mov r8,r27
ram:00045a62  mov r9,r28
ram:00045a64  sxh r28
ram:00045a66  movea 0x24,r29,r6
ram:00045a6a  mov r10,r7
ram:00045a6c  jarl 0x00046762,lp
ram:00045a70  movea 0x24,r29,r17
ram:00045a74  st.w r17,0x0[r29]
ram:00045a78  movea 0x7fff,r0,r16
ram:00045a7c  st.h r16,0x4[r29]
ram:00045a80  movea 0x54,r29,r6
ram:00045a84  mov r27,r7
ram:00045a86  jarl 0x00046762,lp
ram:00045a8a  addi 0x8,r29,r15
ram:00045a8e  movea 0x54,r29,r14
ram:00045a92  st.w r14,0x0[r15]
ram:00045a96  addi 0x8,r29,r13
ram:00045a9a  movea 0x7fff,r0,r12
ram:00045a9e  st.h r12,0x4[r13]
ram:00045aa2  mov 0x5,r11
ram:00045aa4  st.b r11,0x87[r29]
ram:00045aa8  st.b r0,0x88[r29]
ram:00045aac  mov 0x1,r10
ram:00045aae  st.b r10,0x84[r29]
ram:00045ab2  st.h r28,0x18[r29]
ram:00045ab6  st.h r0,0x8a[r29]
ram:00045aba  movea 0x8a,r29,r16
ram:00045abe  addi 0x2,r16,r17
ram:00045ac2  st.h r0,0x0[r17]
ram:00045ac6  st.w r0,0x90[r29]
ram:00045aca  movea 0x90,r29,r14
ram:00045ace  addi 0x4,r14,r15
ram:00045ad2  st.w r0,0x0[r15]
ram:00045ad6  st.b r0,0x85[r29]
ram:00045ada  movea 0x85,r29,r12
ram:00045ade  addi 0x1,r12,r13
ram:00045ae2  st.b r0,0x0[r13]
ram:00045ae6  st.b r0,0x1a[r29]
ram:00045aea  ld.w 0xc[sp],lp
ram:00045aee  ld.w 0x0[sp],r29
ram:00045af2  ld.w 0x4[sp],r28
ram:00045af6  ld.w 0x8[sp],r27
ram:00045afa  addi 0x10,sp,sp
ram:00045afe  jmp [lp]
*/
