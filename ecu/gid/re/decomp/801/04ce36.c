// FUN_ram_0004ce36 @ ram:0004ce36  (180 bytes)

undefined1 FUN_ram_0004ce36(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  psVar3 = *(short **)(param_2 + 4);
  uVar1 = 0;
  if (psVar3 == (short *)0x0) {
    (**(code **)(iVar2 + 0x3c))(*(short *)(iVar2 + 0x38) + param_1,0,0,0,0);
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  else {
    (**(code **)(iVar2 + 0x3c))
              (*(short *)(iVar2 + 0x38) + param_1,(int)*psVar3,(int)psVar3[1],psVar3[2],psVar3[3]);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004ce36  addi -0x14,sp,sp
ram:0004ce3a  st.w lp,0x10[sp]
ram:0004ce3e  st.w r27,0xc[sp]
ram:0004ce42  st.w r28,0x8[sp]
ram:0004ce46  st.w r29,0x4[sp]
ram:0004ce4a  mov r6,r29
ram:0004ce4c  ld.w 0x2c[r29],r10
ram:0004ce50  mov r7,r27
ram:0004ce52  ld.w 0x4[r27],r11
ram:0004ce56  addi 0x38,r10,r10
ram:0004ce5a  mov 0x0,r28
ram:0004ce5c  cmp r0,r11
ram:0004ce5e  be 0x0004ceac
ram:0004ce60  ld.h 0x0[r10],r16
ram:0004ce64  ld.h 0x0[r11],r15
ram:0004ce68  ld.hu 0x6[r11],r12
ram:0004ce6c  ld.h 0x2[r11],r14
ram:0004ce70  mov r16,r6
ram:0004ce72  add r29,r6
ram:0004ce74  mov r15,r7
ram:0004ce76  ld.hu 0x4[r11],r13
ram:0004ce7a  st.w r12,0x0[sp]
ram:0004ce7e  ld.w 0x4[r10],r11
ram:0004ce82  mov r14,r8
ram:0004ce84  mov r13,r9
ram:0004ce86  mov 0x4ce8e,lp
ram:0004ce8c  jmp [r11]
ram:0004ce8e  ld.w 0x2c[r29],r10
ram:0004ce92  ld.h 0xe8[r10],r17
ram:0004ce96  ld.w 0xec[r10],r16
ram:0004ce9a  mov r27,r7
ram:0004ce9c  mov 0x4cea8,lp
ram:0004cea2  mov r17,r6
ram:0004cea4  add r29,r6
ram:0004cea6  jmp [r16]
ram:0004cea8  mov r10,r28
ram:0004ceaa  br 0x0004ced0
ram:0004ceac  LAB_ram_0004ceac: ld.h 0x0[r10],r14
ram:0004ceb0  mov 0x0,r7
ram:0004ceb2  st.w r0,0x0[sp]
ram:0004ceb6  ld.w 0x4[r10],r13
ram:0004ceba  mov r14,r6
ram:0004cebc  add r29,r6
ram:0004cebe  mov 0x0,r8
ram:0004cec0  mov 0x0,r9
ram:0004cec2  mov 0x4ceca,lp
ram:0004cec8  jmp [r13]
ram:0004ceca  mov 0x1,r12
ram:0004cecc  st.b r12,0x69[r29]
ram:0004ced0  LAB_ram_0004ced0: mov r28,r10
ram:0004ced2  ld.w 0x4[sp],r29
ram:0004ced6  ld.w 0x10[sp],lp
ram:0004ceda  ld.w 0x8[sp],r28
ram:0004cede  ld.w 0xc[sp],r27
ram:0004cee2  zxb r10
ram:0004cee4  addi 0x14,sp,sp
ram:0004cee8  jmp [lp]
*/
