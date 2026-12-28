// CTypewriterBase_Create @ ram:0006451c  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CTypewriterBase_Create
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
ram:0006451c  addi -0x14,sp,sp
ram:00064520  st.w lp,0x10[sp]
ram:00064524  mov 0x1,r17
ram:00064526  st.w r29,0x8[sp]
ram:0006452a  mov r6,r29
ram:0006452c  ld.hu 0x14[sp],r10
ram:00064530  st.w r28,0xc[sp]
ram:00064534  ld.w 0x1c[sp],r28
ram:00064538  st.b r17,0x29[r29]
ram:0006453c  st.h r0,0x64[r29]
ram:00064540  st.b r0,0xc[r29]
ram:00064544  st.h r7,0x10[r29]
ram:00064548  st.h r8,0x12[r29]
ram:0006454c  st.h r9,0x14[r29]
ram:00064550  st.h r10,0x16[r29]
ram:00064554  cmp r0,r28
ram:00064556  be 0x000645b0
ram:00064558  ld.w 0x2c[r29],r10
ram:0006455c  ld.h 0x40[r10],r15
ram:00064560  ld.w 0x44[r10],r14
ram:00064564  movea 0x4,sp,r6
ram:00064568  mov 0x64574,lp
ram:0006456e  mov r15,r7
ram:00064570  add r29,r7
ram:00064572  jmp [r14]
ram:00064574  ld.w 0x4[sp],r13
ram:00064578  mov r28,r6
ram:0006457a  mov sp,r7
ram:0006457c  st.w r13,0x0[sp]
ram:00064580  jarl 0x00067716,lp
ram:00064584  ld.h 0x0[sp],r12
ram:00064588  ld.h 0x2[sp],r11
ram:0006458c  ld.w 0x2c[r29],r10
ram:00064590  st.h r12,0x10[r29]
ram:00064594  st.h r11,0x12[r29]
ram:00064598  ld.h 0x20[r10],r17
ram:0006459c  mov r28,r7
ram:0006459e  ld.w 0x24[r10],r16
ram:000645a2  mov 0x645ae,lp
ram:000645a8  mov r17,r6
ram:000645aa  add r29,r6
ram:000645ac  jmp [r16]
ram:000645ae  br 0x000645d8
ram:000645b0  LAB_ram_000645b0: st.w r28,0x8[r29]
ram:000645b4  movhi 0x108,r0,r14
ram:000645b8  ld.bu 0x863[r14],r14
ram:000645bc  addi -0x19,r14,r0
ram:000645c0  bc 0x000645d8
ram:000645c2  mov r14,r10
ram:000645c4  shl 0x2,r14
ram:000645c6  movhi 0x10b,r14,r14
ram:000645ca  st.w r29,-0x5da0[r14]
ram:000645ce  movhi 0x108,r0,r11
ram:000645d2  add 0x1,r10
ram:000645d4  st.b r10,0x863[r11]
ram:000645d8  LAB_ram_000645d8: ld.w 0xc[sp],r28
ram:000645dc  ld.w 0x8[sp],r29
ram:000645e0  ld.w 0x10[sp],lp
ram:000645e4  addi 0x14,sp,sp
ram:000645e8  jmp [lp]
*/
