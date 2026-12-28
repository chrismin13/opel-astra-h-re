// FUN_ram_0004ce14 @ ram:0004ce14  (180 bytes)

undefined1 FUN_ram_0004ce14(int param_1,int param_2)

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
ram:0004ce14  addi -0x14,sp,sp
ram:0004ce18  st.w lp,0x10[sp]
ram:0004ce1c  st.w r27,0xc[sp]
ram:0004ce20  st.w r28,0x8[sp]
ram:0004ce24  st.w r29,0x4[sp]
ram:0004ce28  mov r6,r29
ram:0004ce2a  ld.w 0x2c[r29],r10
ram:0004ce2e  mov r7,r27
ram:0004ce30  ld.w 0x4[r27],r11
ram:0004ce34  addi 0x38,r10,r10
ram:0004ce38  mov 0x0,r28
ram:0004ce3a  cmp r0,r11
ram:0004ce3c  be 0x0004ce8a
ram:0004ce3e  ld.h 0x0[r10],r16
ram:0004ce42  ld.h 0x0[r11],r15
ram:0004ce46  ld.hu 0x6[r11],r12
ram:0004ce4a  ld.h 0x2[r11],r14
ram:0004ce4e  mov r16,r6
ram:0004ce50  add r29,r6
ram:0004ce52  mov r15,r7
ram:0004ce54  ld.hu 0x4[r11],r13
ram:0004ce58  st.w r12,0x0[sp]
ram:0004ce5c  ld.w 0x4[r10],r11
ram:0004ce60  mov r14,r8
ram:0004ce62  mov r13,r9
ram:0004ce64  mov 0x4ce6c,lp
ram:0004ce6a  jmp [r11]
ram:0004ce6c  ld.w 0x2c[r29],r10
ram:0004ce70  ld.h 0xe8[r10],r17
ram:0004ce74  ld.w 0xec[r10],r16
ram:0004ce78  mov r27,r7
ram:0004ce7a  mov 0x4ce86,lp
ram:0004ce80  mov r17,r6
ram:0004ce82  add r29,r6
ram:0004ce84  jmp [r16]
ram:0004ce86  mov r10,r28
ram:0004ce88  br 0x0004ceae
ram:0004ce8a  LAB_ram_0004ce8a: ld.h 0x0[r10],r14
ram:0004ce8e  mov 0x0,r7
ram:0004ce90  st.w r0,0x0[sp]
ram:0004ce94  ld.w 0x4[r10],r13
ram:0004ce98  mov r14,r6
ram:0004ce9a  add r29,r6
ram:0004ce9c  mov 0x0,r8
ram:0004ce9e  mov 0x0,r9
ram:0004cea0  mov 0x4cea8,lp
ram:0004cea6  jmp [r13]
ram:0004cea8  mov 0x1,r12
ram:0004ceaa  st.b r12,0x69[r29]
ram:0004ceae  LAB_ram_0004ceae: mov r28,r10
ram:0004ceb0  ld.w 0x4[sp],r29
ram:0004ceb4  ld.w 0x10[sp],lp
ram:0004ceb8  ld.w 0x8[sp],r28
ram:0004cebc  ld.w 0xc[sp],r27
ram:0004cec0  zxb r10
ram:0004cec2  addi 0x14,sp,sp
ram:0004cec6  jmp [lp]
*/
