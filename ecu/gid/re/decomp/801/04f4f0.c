// FUN_ram_0004f4f0 @ ram:0004f4f0  (206 bytes)

void FUN_ram_0004f4f0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0004f4f0  addi -0x14,sp,sp
ram:0004f4f4  st.w lp,0x10[sp]
ram:0004f4f8  mov 0x1,r17
ram:0004f4fa  st.w r29,0x8[sp]
ram:0004f4fe  mov r6,r29
ram:0004f500  ld.hu 0x14[sp],r10
ram:0004f504  st.w r28,0xc[sp]
ram:0004f508  ld.w 0x1c[sp],r28
ram:0004f50c  st.b r17,0x29[r29]
ram:0004f510  st.h r0,0xf8[r29]
ram:0004f514  st.b r0,0xc[r29]
ram:0004f518  st.h r7,0x10[r29]
ram:0004f51c  st.h r8,0x12[r29]
ram:0004f520  st.h r9,0x14[r29]
ram:0004f524  st.h r10,0x16[r29]
ram:0004f528  cmp r0,r28
ram:0004f52a  be 0x0004f584
ram:0004f52c  ld.w 0x2c[r29],r10
ram:0004f530  ld.h 0x40[r10],r15
ram:0004f534  ld.w 0x44[r10],r14
ram:0004f538  movea 0x4,sp,r6
ram:0004f53c  mov 0x4f548,lp
ram:0004f542  mov r15,r7
ram:0004f544  add r29,r7
ram:0004f546  jmp [r14]
ram:0004f548  ld.w 0x4[sp],r13
ram:0004f54c  mov r28,r6
ram:0004f54e  mov sp,r7
ram:0004f550  st.w r13,0x0[sp]
ram:0004f554  jarl 0x00068e38,lp
ram:0004f558  ld.h 0x0[sp],r12
ram:0004f55c  ld.h 0x2[sp],r11
ram:0004f560  ld.w 0x2c[r29],r10
ram:0004f564  st.h r12,0x10[r29]
ram:0004f568  st.h r11,0x12[r29]
ram:0004f56c  ld.h 0x20[r10],r17
ram:0004f570  mov r28,r7
ram:0004f572  ld.w 0x24[r10],r16
ram:0004f576  mov 0x4f582,lp
ram:0004f57c  mov r17,r6
ram:0004f57e  add r29,r6
ram:0004f580  jmp [r16]
ram:0004f582  br 0x0004f5ac
ram:0004f584  LAB_ram_0004f584: st.w r28,0x8[r29]
ram:0004f588  movhi 0x100,r0,r14
ram:0004f58c  ld.bu 0x483[r14],r14
ram:0004f590  addi -0x19,r14,r0
ram:0004f594  bc 0x0004f5ac
ram:0004f596  mov r14,r10
ram:0004f598  shl 0x2,r14
ram:0004f59a  movhi 0x103,r14,r14
ram:0004f59e  st.w r29,-0x62dc[r14]
ram:0004f5a2  movhi 0x100,r0,r11
ram:0004f5a6  add 0x1,r10
ram:0004f5a8  st.b r10,0x483[r11]
ram:0004f5ac  LAB_ram_0004f5ac: ld.w 0xc[sp],r28
ram:0004f5b0  ld.w 0x8[sp],r29
ram:0004f5b4  ld.w 0x10[sp],lp
ram:0004f5b8  addi 0x14,sp,sp
ram:0004f5bc  jmp [lp]
*/
