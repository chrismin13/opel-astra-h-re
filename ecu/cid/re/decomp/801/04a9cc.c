// CCtrl_ApplyTemplate @ ram:0004a9cc  (180 bytes)

/* rectangle from the template (no rectangle = hidden), then the class's HandleTemplate */

undefined1 CCtrl_ApplyTemplate(int param_1,int param_2)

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
ram:0004a9cc  addi -0x14,sp,sp
ram:0004a9d0  st.w lp,0x10[sp]
ram:0004a9d4  st.w r27,0xc[sp]
ram:0004a9d8  st.w r28,0x8[sp]
ram:0004a9dc  st.w r29,0x4[sp]
ram:0004a9e0  mov r6,r29
ram:0004a9e2  ld.w 0x2c[r29],r10
ram:0004a9e6  mov r7,r27
ram:0004a9e8  ld.w 0x4[r27],r11
ram:0004a9ec  addi 0x38,r10,r10
ram:0004a9f0  mov 0x0,r28
ram:0004a9f2  cmp r0,r11
ram:0004a9f4  be 0x0004aa42
ram:0004a9f6  ld.h 0x0[r10],r16
ram:0004a9fa  ld.h 0x0[r11],r15
ram:0004a9fe  ld.hu 0x6[r11],r12
ram:0004aa02  ld.h 0x2[r11],r14
ram:0004aa06  mov r16,r6
ram:0004aa08  add r29,r6
ram:0004aa0a  mov r15,r7
ram:0004aa0c  ld.hu 0x4[r11],r13
ram:0004aa10  st.w r12,0x0[sp]
ram:0004aa14  ld.w 0x4[r10],r11
ram:0004aa18  mov r14,r8
ram:0004aa1a  mov r13,r9
ram:0004aa1c  mov 0x4aa24,lp
ram:0004aa22  jmp [r11]
ram:0004aa24  ld.w 0x2c[r29],r10
ram:0004aa28  ld.h 0xe8[r10],r17
ram:0004aa2c  ld.w 0xec[r10],r16
ram:0004aa30  mov r27,r7
ram:0004aa32  mov 0x4aa3e,lp
ram:0004aa38  mov r17,r6
ram:0004aa3a  add r29,r6
ram:0004aa3c  jmp [r16]
ram:0004aa3e  mov r10,r28
ram:0004aa40  br 0x0004aa66
ram:0004aa42  LAB_ram_0004aa42: ld.h 0x0[r10],r14
ram:0004aa46  mov 0x0,r7
ram:0004aa48  st.w r0,0x0[sp]
ram:0004aa4c  ld.w 0x4[r10],r13
ram:0004aa50  mov r14,r6
ram:0004aa52  add r29,r6
ram:0004aa54  mov 0x0,r8
ram:0004aa56  mov 0x0,r9
ram:0004aa58  mov 0x4aa60,lp
ram:0004aa5e  jmp [r13]
ram:0004aa60  mov 0x1,r12
ram:0004aa62  st.b r12,0x69[r29]
ram:0004aa66  LAB_ram_0004aa66: mov r28,r10
ram:0004aa68  ld.w 0x4[sp],r29
ram:0004aa6c  ld.w 0x10[sp],lp
ram:0004aa70  ld.w 0x8[sp],r28
ram:0004aa74  ld.w 0xc[sp],r27
ram:0004aa78  zxb r10
ram:0004aa7a  addi 0x14,sp,sp
ram:0004aa7e  jmp [lp]
*/
