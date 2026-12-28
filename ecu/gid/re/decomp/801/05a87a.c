// FUN_ram_0005a87a @ ram:0005a87a  (206 bytes)

void FUN_ram_0005a87a(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005a87a  addi -0x14,sp,sp
ram:0005a87e  st.w lp,0x10[sp]
ram:0005a882  mov 0x1,r17
ram:0005a884  st.w r29,0x8[sp]
ram:0005a888  mov r6,r29
ram:0005a88a  ld.hu 0x14[sp],r10
ram:0005a88e  st.w r28,0xc[sp]
ram:0005a892  ld.w 0x1c[sp],r28
ram:0005a896  st.b r17,0x29[r29]
ram:0005a89a  st.h r0,0xf8[r29]
ram:0005a89e  st.b r0,0xc[r29]
ram:0005a8a2  st.h r7,0x10[r29]
ram:0005a8a6  st.h r8,0x12[r29]
ram:0005a8aa  st.h r9,0x14[r29]
ram:0005a8ae  st.h r10,0x16[r29]
ram:0005a8b2  cmp r0,r28
ram:0005a8b4  be 0x0005a90e
ram:0005a8b6  ld.w 0x2c[r29],r10
ram:0005a8ba  ld.h 0x40[r10],r15
ram:0005a8be  ld.w 0x44[r10],r14
ram:0005a8c2  movea 0x4,sp,r6
ram:0005a8c6  mov 0x5a8d2,lp
ram:0005a8cc  mov r15,r7
ram:0005a8ce  add r29,r7
ram:0005a8d0  jmp [r14]
ram:0005a8d2  ld.w 0x4[sp],r13
ram:0005a8d6  mov r28,r6
ram:0005a8d8  mov sp,r7
ram:0005a8da  st.w r13,0x0[sp]
ram:0005a8de  jarl 0x00068e38,lp
ram:0005a8e2  ld.h 0x0[sp],r12
ram:0005a8e6  ld.h 0x2[sp],r11
ram:0005a8ea  ld.w 0x2c[r29],r10
ram:0005a8ee  st.h r12,0x10[r29]
ram:0005a8f2  st.h r11,0x12[r29]
ram:0005a8f6  ld.h 0x20[r10],r17
ram:0005a8fa  mov r28,r7
ram:0005a8fc  ld.w 0x24[r10],r16
ram:0005a900  mov 0x5a90c,lp
ram:0005a906  mov r17,r6
ram:0005a908  add r29,r6
ram:0005a90a  jmp [r16]
ram:0005a90c  br 0x0005a936
ram:0005a90e  LAB_ram_0005a90e: st.w r28,0x8[r29]
ram:0005a912  movhi 0x100,r0,r14
ram:0005a916  ld.bu 0x483[r14],r14
ram:0005a91a  addi -0x19,r14,r0
ram:0005a91e  bc 0x0005a936
ram:0005a920  mov r14,r10
ram:0005a922  shl 0x2,r14
ram:0005a924  movhi 0x103,r14,r14
ram:0005a928  st.w r29,-0x62dc[r14]
ram:0005a92c  movhi 0x100,r0,r11
ram:0005a930  add 0x1,r10
ram:0005a932  st.b r10,0x483[r11]
ram:0005a936  LAB_ram_0005a936: ld.w 0xc[sp],r28
ram:0005a93a  ld.w 0x8[sp],r29
ram:0005a93e  ld.w 0x10[sp],lp
ram:0005a942  addi 0x14,sp,sp
ram:0005a946  jmp [lp]
*/
