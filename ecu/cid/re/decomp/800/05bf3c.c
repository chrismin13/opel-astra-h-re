// CGraphicalScaleBase_Create @ ram:0005bf3c  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CGraphicalScaleBase_Create
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
      (&DAT_ram_010aa260)[DAT_ram_01080863] = param_1;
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
ram:0005bf3c  addi -0x14,sp,sp
ram:0005bf40  st.w lp,0x10[sp]
ram:0005bf44  mov 0x1,r17
ram:0005bf46  st.w r29,0x8[sp]
ram:0005bf4a  mov r6,r29
ram:0005bf4c  ld.hu 0x14[sp],r10
ram:0005bf50  st.w r28,0xc[sp]
ram:0005bf54  ld.w 0x1c[sp],r28
ram:0005bf58  st.b r17,0x29[r29]
ram:0005bf5c  st.h r0,0x64[r29]
ram:0005bf60  st.b r0,0xc[r29]
ram:0005bf64  st.h r7,0x10[r29]
ram:0005bf68  st.h r8,0x12[r29]
ram:0005bf6c  st.h r9,0x14[r29]
ram:0005bf70  st.h r10,0x16[r29]
ram:0005bf74  cmp r0,r28
ram:0005bf76  be 0x0005bfd0
ram:0005bf78  ld.w 0x2c[r29],r10
ram:0005bf7c  ld.h 0x40[r10],r15
ram:0005bf80  ld.w 0x44[r10],r14
ram:0005bf84  movea 0x4,sp,r6
ram:0005bf88  mov 0x5bf94,lp
ram:0005bf8e  mov r15,r7
ram:0005bf90  add r29,r7
ram:0005bf92  jmp [r14]
ram:0005bf94  ld.w 0x4[sp],r13
ram:0005bf98  mov r28,r6
ram:0005bf9a  mov sp,r7
ram:0005bf9c  st.w r13,0x0[sp]
ram:0005bfa0  jarl 0x00067716,lp
ram:0005bfa4  ld.h 0x0[sp],r12
ram:0005bfa8  ld.h 0x2[sp],r11
ram:0005bfac  ld.w 0x2c[r29],r10
ram:0005bfb0  st.h r12,0x10[r29]
ram:0005bfb4  st.h r11,0x12[r29]
ram:0005bfb8  ld.h 0x20[r10],r17
ram:0005bfbc  mov r28,r7
ram:0005bfbe  ld.w 0x24[r10],r16
ram:0005bfc2  mov 0x5bfce,lp
ram:0005bfc8  mov r17,r6
ram:0005bfca  add r29,r6
ram:0005bfcc  jmp [r16]
ram:0005bfce  br 0x0005bff8
ram:0005bfd0  LAB_ram_0005bfd0: st.w r28,0x8[r29]
ram:0005bfd4  movhi 0x108,r0,r14
ram:0005bfd8  ld.bu 0x863[r14],r14
ram:0005bfdc  addi -0x19,r14,r0
ram:0005bfe0  bc 0x0005bff8
ram:0005bfe2  mov r14,r10
ram:0005bfe4  shl 0x2,r14
ram:0005bfe6  movhi 0x10b,r14,r14
ram:0005bfea  st.w r29,-0x5da0[r14]
ram:0005bfee  movhi 0x108,r0,r11
ram:0005bff2  add 0x1,r10
ram:0005bff4  st.b r10,0x863[r11]
ram:0005bff8  LAB_ram_0005bff8: ld.w 0xc[sp],r28
ram:0005bffc  ld.w 0x8[sp],r29
ram:0005c000  ld.w 0x10[sp],lp
ram:0005c004  addi 0x14,sp,sp
ram:0005c008  jmp [lp]
*/
