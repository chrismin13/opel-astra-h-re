// CStartPictureBase_Create @ ram:00066534  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CStartPictureBase_Create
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
ram:00066534  addi -0x14,sp,sp
ram:00066538  st.w lp,0x10[sp]
ram:0006653c  mov 0x1,r17
ram:0006653e  st.w r29,0x8[sp]
ram:00066542  mov r6,r29
ram:00066544  ld.hu 0x14[sp],r10
ram:00066548  st.w r28,0xc[sp]
ram:0006654c  ld.w 0x1c[sp],r28
ram:00066550  st.b r17,0x29[r29]
ram:00066554  st.h r0,0x64[r29]
ram:00066558  st.b r0,0xc[r29]
ram:0006655c  st.h r7,0x10[r29]
ram:00066560  st.h r8,0x12[r29]
ram:00066564  st.h r9,0x14[r29]
ram:00066568  st.h r10,0x16[r29]
ram:0006656c  cmp r0,r28
ram:0006656e  be 0x000665c8
ram:00066570  ld.w 0x2c[r29],r10
ram:00066574  ld.h 0x40[r10],r15
ram:00066578  ld.w 0x44[r10],r14
ram:0006657c  movea 0x4,sp,r6
ram:00066580  mov 0x6658c,lp
ram:00066586  mov r15,r7
ram:00066588  add r29,r7
ram:0006658a  jmp [r14]
ram:0006658c  ld.w 0x4[sp],r13
ram:00066590  mov r28,r6
ram:00066592  mov sp,r7
ram:00066594  st.w r13,0x0[sp]
ram:00066598  jarl 0x00067838,lp
ram:0006659c  ld.h 0x0[sp],r12
ram:000665a0  ld.h 0x2[sp],r11
ram:000665a4  ld.w 0x2c[r29],r10
ram:000665a8  st.h r12,0x10[r29]
ram:000665ac  st.h r11,0x12[r29]
ram:000665b0  ld.h 0x20[r10],r17
ram:000665b4  mov r28,r7
ram:000665b6  ld.w 0x24[r10],r16
ram:000665ba  mov 0x665c6,lp
ram:000665c0  mov r17,r6
ram:000665c2  add r29,r6
ram:000665c4  jmp [r16]
ram:000665c6  br 0x000665f0
ram:000665c8  LAB_ram_000665c8: st.w r28,0x8[r29]
ram:000665cc  movhi 0x108,r0,r14
ram:000665d0  ld.bu 0x863[r14],r14
ram:000665d4  addi -0x19,r14,r0
ram:000665d8  bc 0x000665f0
ram:000665da  mov r14,r10
ram:000665dc  shl 0x2,r14
ram:000665de  movhi 0x10b,r14,r14
ram:000665e2  st.w r29,-0x5c74[r14]
ram:000665e6  movhi 0x108,r0,r11
ram:000665ea  add 0x1,r10
ram:000665ec  st.b r10,0x863[r11]
ram:000665f0  LAB_ram_000665f0: ld.w 0xc[sp],r28
ram:000665f4  ld.w 0x8[sp],r29
ram:000665f8  ld.w 0x10[sp],lp
ram:000665fc  addi 0x14,sp,sp
ram:00066600  jmp [lp]
*/
