// CWodScreen_OnListRequest @ ram:0008ddfe  (130 bytes)

/* Passes on to the menu */

undefined1
CWodScreen_OnListRequest
          (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x30) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008ddfe  addi -0x14,sp,sp
ram:0008de02  st.w lp,0x10[sp]
ram:0008de06  st.w r27,0xc[sp]
ram:0008de0a  st.w r28,0x8[sp]
ram:0008de0e  st.w r29,0x4[sp]
ram:0008de12  mov r6,r10
ram:0008de14  mov r7,r11
ram:0008de16  zxh r11
ram:0008de18  mov r8,r29
ram:0008de1a  zxb r29
ram:0008de1c  mov r9,r28
ram:0008de1e  ld.hu 0x14[sp],r27
ram:0008de22  ld.w 0x8[r10],r17
ram:0008de26  cmp r0,r17
ram:0008de28  be 0x0008de66
ram:0008de2a  ld.w 0x8[r10],r16
ram:0008de2e  ld.w 0x0[r16],r16
ram:0008de32  addi 0x30,r16,r16
ram:0008de36  ld.h 0x0[r16],r14
ram:0008de3a  ld.w 0x8[r10],r13
ram:0008de3e  mov r14,r15
ram:0008de40  add r13,r15
ram:0008de42  mov r15,r6
ram:0008de44  mov r11,r12
ram:0008de46  mov r12,r7
ram:0008de48  mov r29,r11
ram:0008de4a  mov r11,r8
ram:0008de4c  mov r28,r9
ram:0008de4e  mov r27,r10
ram:0008de50  st.w r10,0x0[sp]
ram:0008de54  ld.w 0x4[r16],r17
ram:0008de58  mov 0x8de60,lp
ram:0008de5e  jmp [r17]
ram:0008de60  mov r10,r11
ram:0008de62  zxb r11
ram:0008de64  br 0x0008de68
ram:0008de66  LAB_ram_0008de66: mov 0x0,r11
ram:0008de68  LAB_ram_0008de68: mov r11,r10
ram:0008de6a  ld.w 0x10[sp],lp
ram:0008de6e  ld.w 0x4[sp],r29
ram:0008de72  ld.w 0x8[sp],r28
ram:0008de76  ld.w 0xc[sp],r27
ram:0008de7a  addi 0x14,sp,sp
ram:0008de7e  jmp [lp]
*/
