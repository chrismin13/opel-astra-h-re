// CPopupInfoStringPanel_Create @ ram:00059330  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CPopupInfoStringPanel_Create
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 0xf8) = 0;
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
ram:00059330  addi -0x14,sp,sp
ram:00059334  st.w lp,0x10[sp]
ram:00059338  mov 0x1,r17
ram:0005933a  st.w r29,0x8[sp]
ram:0005933e  mov r6,r29
ram:00059340  ld.hu 0x14[sp],r10
ram:00059344  st.w r28,0xc[sp]
ram:00059348  ld.w 0x1c[sp],r28
ram:0005934c  st.b r17,0x29[r29]
ram:00059350  st.h r0,0xf8[r29]
ram:00059354  st.b r0,0xc[r29]
ram:00059358  st.h r7,0x10[r29]
ram:0005935c  st.h r8,0x12[r29]
ram:00059360  st.h r9,0x14[r29]
ram:00059364  st.h r10,0x16[r29]
ram:00059368  cmp r0,r28
ram:0005936a  be 0x000593c4
ram:0005936c  ld.w 0x2c[r29],r10
ram:00059370  ld.h 0x40[r10],r15
ram:00059374  ld.w 0x44[r10],r14
ram:00059378  movea 0x4,sp,r6
ram:0005937c  mov 0x59388,lp
ram:00059382  mov r15,r7
ram:00059384  add r29,r7
ram:00059386  jmp [r14]
ram:00059388  ld.w 0x4[sp],r13
ram:0005938c  mov r28,r6
ram:0005938e  mov sp,r7
ram:00059390  st.w r13,0x0[sp]
ram:00059394  jarl 0x00067838,lp
ram:00059398  ld.h 0x0[sp],r12
ram:0005939c  ld.h 0x2[sp],r11
ram:000593a0  ld.w 0x2c[r29],r10
ram:000593a4  st.h r12,0x10[r29]
ram:000593a8  st.h r11,0x12[r29]
ram:000593ac  ld.h 0x20[r10],r17
ram:000593b0  mov r28,r7
ram:000593b2  ld.w 0x24[r10],r16
ram:000593b6  mov 0x593c2,lp
ram:000593bc  mov r17,r6
ram:000593be  add r29,r6
ram:000593c0  jmp [r16]
ram:000593c2  br 0x000593ec
ram:000593c4  LAB_ram_000593c4: st.w r28,0x8[r29]
ram:000593c8  movhi 0x108,r0,r14
ram:000593cc  ld.bu 0x863[r14],r14
ram:000593d0  addi -0x19,r14,r0
ram:000593d4  bc 0x000593ec
ram:000593d6  mov r14,r10
ram:000593d8  shl 0x2,r14
ram:000593da  movhi 0x10b,r14,r14
ram:000593de  st.w r29,-0x5c74[r14]
ram:000593e2  movhi 0x108,r0,r11
ram:000593e6  add 0x1,r10
ram:000593e8  st.b r10,0x863[r11]
ram:000593ec  LAB_ram_000593ec: ld.w 0xc[sp],r28
ram:000593f0  ld.w 0x8[sp],r29
ram:000593f4  ld.w 0x10[sp],lp
ram:000593f8  addi 0x14,sp,sp
ram:000593fc  jmp [lp]
*/
