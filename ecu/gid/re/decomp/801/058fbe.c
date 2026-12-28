// FUN_ram_00058fbe @ ram:00058fbe  (206 bytes)

void FUN_ram_00058fbe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_01000483 < 0x19) {
      (&DAT_ram_01029d24)[DAT_ram_01000483] = param_1;
      DAT_ram_01000483 = DAT_ram_01000483 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068e38(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:00058fbe  addi -0x14,sp,sp
ram:00058fc2  st.w lp,0x10[sp]
ram:00058fc6  mov 0x1,r17
ram:00058fc8  st.w r29,0x8[sp]
ram:00058fcc  mov r6,r29
ram:00058fce  ld.hu 0x14[sp],r10
ram:00058fd2  st.w r28,0xc[sp]
ram:00058fd6  ld.w 0x1c[sp],r28
ram:00058fda  st.b r17,0x29[r29]
ram:00058fde  st.h r0,0x64[r29]
ram:00058fe2  st.b r0,0xc[r29]
ram:00058fe6  st.h r7,0x10[r29]
ram:00058fea  st.h r8,0x12[r29]
ram:00058fee  st.h r9,0x14[r29]
ram:00058ff2  st.h r10,0x16[r29]
ram:00058ff6  cmp r0,r28
ram:00058ff8  be 0x00059052
ram:00058ffa  ld.w 0x2c[r29],r10
ram:00058ffe  ld.h 0x40[r10],r15
ram:00059002  ld.w 0x44[r10],r14
ram:00059006  movea 0x4,sp,r6
ram:0005900a  mov 0x59016,lp
ram:00059010  mov r15,r7
ram:00059012  add r29,r7
ram:00059014  jmp [r14]
ram:00059016  ld.w 0x4[sp],r13
ram:0005901a  mov r28,r6
ram:0005901c  mov sp,r7
ram:0005901e  st.w r13,0x0[sp]
ram:00059022  jarl 0x00068e38,lp
ram:00059026  ld.h 0x0[sp],r12
ram:0005902a  ld.h 0x2[sp],r11
ram:0005902e  ld.w 0x2c[r29],r10
ram:00059032  st.h r12,0x10[r29]
ram:00059036  st.h r11,0x12[r29]
ram:0005903a  ld.h 0x20[r10],r17
ram:0005903e  mov r28,r7
ram:00059040  ld.w 0x24[r10],r16
ram:00059044  mov 0x59050,lp
ram:0005904a  mov r17,r6
ram:0005904c  add r29,r6
ram:0005904e  jmp [r16]
ram:00059050  br 0x0005907a
ram:00059052  LAB_ram_00059052: st.w r28,0x8[r29]
ram:00059056  movhi 0x100,r0,r14
ram:0005905a  ld.bu 0x483[r14],r14
ram:0005905e  addi -0x19,r14,r0
ram:00059062  bc 0x0005907a
ram:00059064  mov r14,r10
ram:00059066  shl 0x2,r14
ram:00059068  movhi 0x103,r14,r14
ram:0005906c  st.w r29,-0x62dc[r14]
ram:00059070  movhi 0x100,r0,r11
ram:00059074  add 0x1,r10
ram:00059076  st.b r10,0x483[r11]
ram:0005907a  LAB_ram_0005907a: ld.w 0xc[sp],r28
ram:0005907e  ld.w 0x8[sp],r29
ram:00059082  ld.w 0x10[sp],lp
ram:00059086  addi 0x14,sp,sp
ram:0005908a  jmp [lp]
*/
