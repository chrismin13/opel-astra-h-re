// FUN_ram_00045b60 @ ram:00045b60  (182 bytes)

void FUN_ram_00045b60(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_ram_00046860(param_1 + 9,param_2);
  *param_1 = (int)(param_1 + 9);
  *(undefined2 *)(param_1 + 1) = 0x7fff;
  FUN_ram_00046860(param_1 + 0x15,param_3);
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
ram:00045b60  add -0x10,sp
ram:00045b62  st.w lp,0xc[sp]
ram:00045b66  st.w r27,0x8[sp]
ram:00045b6a  st.w r28,0x4[sp]
ram:00045b6e  st.w r29,0x0[sp]
ram:00045b72  mov r6,r29
ram:00045b74  mov r7,r10
ram:00045b76  mov r8,r27
ram:00045b78  mov r9,r28
ram:00045b7a  sxh r28
ram:00045b7c  movea 0x24,r29,r6
ram:00045b80  mov r10,r7
ram:00045b82  jarl 0x00046860,lp
ram:00045b86  movea 0x24,r29,r17
ram:00045b8a  st.w r17,0x0[r29]
ram:00045b8e  movea 0x7fff,r0,r16
ram:00045b92  st.h r16,0x4[r29]
ram:00045b96  movea 0x54,r29,r6
ram:00045b9a  mov r27,r7
ram:00045b9c  jarl 0x00046860,lp
ram:00045ba0  addi 0x8,r29,r15
ram:00045ba4  movea 0x54,r29,r14
ram:00045ba8  st.w r14,0x0[r15]
ram:00045bac  addi 0x8,r29,r13
ram:00045bb0  movea 0x7fff,r0,r12
ram:00045bb4  st.h r12,0x4[r13]
ram:00045bb8  mov 0x5,r11
ram:00045bba  st.b r11,0x87[r29]
ram:00045bbe  st.b r0,0x88[r29]
ram:00045bc2  mov 0x1,r10
ram:00045bc4  st.b r10,0x84[r29]
ram:00045bc8  st.h r28,0x18[r29]
ram:00045bcc  st.h r0,0x8a[r29]
ram:00045bd0  movea 0x8a,r29,r16
ram:00045bd4  addi 0x2,r16,r17
ram:00045bd8  st.h r0,0x0[r17]
ram:00045bdc  st.w r0,0x90[r29]
ram:00045be0  movea 0x90,r29,r14
ram:00045be4  addi 0x4,r14,r15
ram:00045be8  st.w r0,0x0[r15]
ram:00045bec  st.b r0,0x85[r29]
ram:00045bf0  movea 0x85,r29,r12
ram:00045bf4  addi 0x1,r12,r13
ram:00045bf8  st.b r0,0x0[r13]
ram:00045bfc  st.b r0,0x1a[r29]
ram:00045c00  ld.w 0xc[sp],lp
ram:00045c04  ld.w 0x0[sp],r29
ram:00045c08  ld.w 0x4[sp],r28
ram:00045c0c  ld.w 0x8[sp],r27
ram:00045c10  addi 0x10,sp,sp
ram:00045c14  jmp [lp]
*/
