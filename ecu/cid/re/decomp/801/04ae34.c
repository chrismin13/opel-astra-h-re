// CCtrl_Create @ ram:0004ae34  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CCtrl_Create(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = param_2;
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(undefined2 *)(param_1 + 0x16) = param_5;
  if (param_7 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    if (DAT_ram_01080863 < 0x19) {
      (&DAT_ram_010aa38c)[DAT_ram_01080863] = param_1;
      DAT_ram_01080863 = DAT_ram_01080863 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    CWnd_ToScreen(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:0004ae34  addi -0x14,sp,sp
ram:0004ae38  st.w lp,0x10[sp]
ram:0004ae3c  mov 0x1,r17
ram:0004ae3e  st.w r29,0x8[sp]
ram:0004ae42  mov r6,r29
ram:0004ae44  ld.hu 0x14[sp],r10
ram:0004ae48  st.w r28,0xc[sp]
ram:0004ae4c  ld.w 0x1c[sp],r28
ram:0004ae50  st.b r17,0x29[r29]
ram:0004ae54  st.h r0,0x64[r29]
ram:0004ae58  st.b r0,0xc[r29]
ram:0004ae5c  st.h r7,0x10[r29]
ram:0004ae60  st.h r8,0x12[r29]
ram:0004ae64  st.h r9,0x14[r29]
ram:0004ae68  st.h r10,0x16[r29]
ram:0004ae6c  cmp r0,r28
ram:0004ae6e  be 0x0004aec8
ram:0004ae70  ld.w 0x2c[r29],r10
ram:0004ae74  ld.h 0x40[r10],r15
ram:0004ae78  ld.w 0x44[r10],r14
ram:0004ae7c  movea 0x4,sp,r6
ram:0004ae80  mov 0x4ae8c,lp
ram:0004ae86  mov r15,r7
ram:0004ae88  add r29,r7
ram:0004ae8a  jmp [r14]
ram:0004ae8c  ld.w 0x4[sp],r13
ram:0004ae90  mov r28,r6
ram:0004ae92  mov sp,r7
ram:0004ae94  st.w r13,0x0[sp]
ram:0004ae98  jarl 0x00067838,lp
ram:0004ae9c  ld.h 0x0[sp],r12
ram:0004aea0  ld.h 0x2[sp],r11
ram:0004aea4  ld.w 0x2c[r29],r10
ram:0004aea8  st.h r12,0x10[r29]
ram:0004aeac  st.h r11,0x12[r29]
ram:0004aeb0  ld.h 0x20[r10],r17
ram:0004aeb4  mov r28,r7
ram:0004aeb6  ld.w 0x24[r10],r16
ram:0004aeba  mov 0x4aec6,lp
ram:0004aec0  mov r17,r6
ram:0004aec2  add r29,r6
ram:0004aec4  jmp [r16]
ram:0004aec6  br 0x0004aef0
ram:0004aec8  LAB_ram_0004aec8: st.w r28,0x8[r29]
ram:0004aecc  movhi 0x108,r0,r14
ram:0004aed0  ld.bu 0x863[r14],r14
ram:0004aed4  addi -0x19,r14,r0
ram:0004aed8  bc 0x0004aef0
ram:0004aeda  mov r14,r10
ram:0004aedc  shl 0x2,r14
ram:0004aede  movhi 0x10b,r14,r14
ram:0004aee2  st.w r29,-0x5c74[r14]
ram:0004aee6  movhi 0x108,r0,r11
ram:0004aeea  add 0x1,r10
ram:0004aeec  st.b r10,0x863[r11]
ram:0004aef0  LAB_ram_0004aef0: ld.w 0xc[sp],r28
ram:0004aef4  ld.w 0x8[sp],r29
ram:0004aef8  ld.w 0x10[sp],lp
ram:0004aefc  addi 0x14,sp,sp
ram:0004af00  jmp [lp]
*/
