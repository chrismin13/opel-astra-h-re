// CListWindowCtrlBase_Create @ ram:0005992c  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CListWindowCtrlBase_Create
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
ram:0005992c  addi -0x14,sp,sp
ram:00059930  st.w lp,0x10[sp]
ram:00059934  mov 0x1,r17
ram:00059936  st.w r29,0x8[sp]
ram:0005993a  mov r6,r29
ram:0005993c  ld.hu 0x14[sp],r10
ram:00059940  st.w r28,0xc[sp]
ram:00059944  ld.w 0x1c[sp],r28
ram:00059948  st.b r17,0x29[r29]
ram:0005994c  st.h r0,0x64[r29]
ram:00059950  st.b r0,0xc[r29]
ram:00059954  st.h r7,0x10[r29]
ram:00059958  st.h r8,0x12[r29]
ram:0005995c  st.h r9,0x14[r29]
ram:00059960  st.h r10,0x16[r29]
ram:00059964  cmp r0,r28
ram:00059966  be 0x000599c0
ram:00059968  ld.w 0x2c[r29],r10
ram:0005996c  ld.h 0x40[r10],r15
ram:00059970  ld.w 0x44[r10],r14
ram:00059974  movea 0x4,sp,r6
ram:00059978  mov 0x59984,lp
ram:0005997e  mov r15,r7
ram:00059980  add r29,r7
ram:00059982  jmp [r14]
ram:00059984  ld.w 0x4[sp],r13
ram:00059988  mov r28,r6
ram:0005998a  mov sp,r7
ram:0005998c  st.w r13,0x0[sp]
ram:00059990  jarl 0x00067716,lp
ram:00059994  ld.h 0x0[sp],r12
ram:00059998  ld.h 0x2[sp],r11
ram:0005999c  ld.w 0x2c[r29],r10
ram:000599a0  st.h r12,0x10[r29]
ram:000599a4  st.h r11,0x12[r29]
ram:000599a8  ld.h 0x20[r10],r17
ram:000599ac  mov r28,r7
ram:000599ae  ld.w 0x24[r10],r16
ram:000599b2  mov 0x599be,lp
ram:000599b8  mov r17,r6
ram:000599ba  add r29,r6
ram:000599bc  jmp [r16]
ram:000599be  br 0x000599e8
ram:000599c0  LAB_ram_000599c0: st.w r28,0x8[r29]
ram:000599c4  movhi 0x108,r0,r14
ram:000599c8  ld.bu 0x863[r14],r14
ram:000599cc  addi -0x19,r14,r0
ram:000599d0  bc 0x000599e8
ram:000599d2  mov r14,r10
ram:000599d4  shl 0x2,r14
ram:000599d6  movhi 0x10b,r14,r14
ram:000599da  st.w r29,-0x5da0[r14]
ram:000599de  movhi 0x108,r0,r11
ram:000599e2  add 0x1,r10
ram:000599e4  st.b r10,0x863[r11]
ram:000599e8  LAB_ram_000599e8: ld.w 0xc[sp],r28
ram:000599ec  ld.w 0x8[sp],r29
ram:000599f0  ld.w 0x10[sp],lp
ram:000599f4  addi 0x14,sp,sp
ram:000599f8  jmp [lp]
*/
