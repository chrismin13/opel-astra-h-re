// FUN_ram_00053754 @ ram:00053754  (206 bytes)

void FUN_ram_00053754(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00053754  addi -0x14,sp,sp
ram:00053758  st.w lp,0x10[sp]
ram:0005375c  mov 0x1,r17
ram:0005375e  st.w r29,0x8[sp]
ram:00053762  mov r6,r29
ram:00053764  ld.hu 0x14[sp],r10
ram:00053768  st.w r28,0xc[sp]
ram:0005376c  ld.w 0x1c[sp],r28
ram:00053770  st.b r17,0x29[r29]
ram:00053774  st.h r0,0x64[r29]
ram:00053778  st.b r0,0xc[r29]
ram:0005377c  st.h r7,0x10[r29]
ram:00053780  st.h r8,0x12[r29]
ram:00053784  st.h r9,0x14[r29]
ram:00053788  st.h r10,0x16[r29]
ram:0005378c  cmp r0,r28
ram:0005378e  be 0x000537e8
ram:00053790  ld.w 0x2c[r29],r10
ram:00053794  ld.h 0x40[r10],r15
ram:00053798  ld.w 0x44[r10],r14
ram:0005379c  movea 0x4,sp,r6
ram:000537a0  mov 0x537ac,lp
ram:000537a6  mov r15,r7
ram:000537a8  add r29,r7
ram:000537aa  jmp [r14]
ram:000537ac  ld.w 0x4[sp],r13
ram:000537b0  mov r28,r6
ram:000537b2  mov sp,r7
ram:000537b4  st.w r13,0x0[sp]
ram:000537b8  jarl 0x00068e38,lp
ram:000537bc  ld.h 0x0[sp],r12
ram:000537c0  ld.h 0x2[sp],r11
ram:000537c4  ld.w 0x2c[r29],r10
ram:000537c8  st.h r12,0x10[r29]
ram:000537cc  st.h r11,0x12[r29]
ram:000537d0  ld.h 0x20[r10],r17
ram:000537d4  mov r28,r7
ram:000537d6  ld.w 0x24[r10],r16
ram:000537da  mov 0x537e6,lp
ram:000537e0  mov r17,r6
ram:000537e2  add r29,r6
ram:000537e4  jmp [r16]
ram:000537e6  br 0x00053810
ram:000537e8  LAB_ram_000537e8: st.w r28,0x8[r29]
ram:000537ec  movhi 0x100,r0,r14
ram:000537f0  ld.bu 0x483[r14],r14
ram:000537f4  addi -0x19,r14,r0
ram:000537f8  bc 0x00053810
ram:000537fa  mov r14,r10
ram:000537fc  shl 0x2,r14
ram:000537fe  movhi 0x103,r14,r14
ram:00053802  st.w r29,-0x62dc[r14]
ram:00053806  movhi 0x100,r0,r11
ram:0005380a  add 0x1,r10
ram:0005380c  st.b r10,0x483[r11]
ram:00053810  LAB_ram_00053810: ld.w 0xc[sp],r28
ram:00053814  ld.w 0x8[sp],r29
ram:00053818  ld.w 0x10[sp],lp
ram:0005381c  addi 0x14,sp,sp
ram:00053820  jmp [lp]
*/
