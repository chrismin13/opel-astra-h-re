// FUN_ram_0005a840 @ ram:0005a840  (206 bytes)

void FUN_ram_0005a840(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_0100047f < 0x19) {
      (&DAT_ram_01029bf4)[DAT_ram_0100047f] = param_1;
      DAT_ram_0100047f = DAT_ram_0100047f + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068dfe(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:0005a840  addi -0x14,sp,sp
ram:0005a844  st.w lp,0x10[sp]
ram:0005a848  mov 0x1,r17
ram:0005a84a  st.w r29,0x8[sp]
ram:0005a84e  mov r6,r29
ram:0005a850  ld.hu 0x14[sp],r10
ram:0005a854  st.w r28,0xc[sp]
ram:0005a858  ld.w 0x1c[sp],r28
ram:0005a85c  st.b r17,0x29[r29]
ram:0005a860  st.h r0,0xf8[r29]
ram:0005a864  st.b r0,0xc[r29]
ram:0005a868  st.h r7,0x10[r29]
ram:0005a86c  st.h r8,0x12[r29]
ram:0005a870  st.h r9,0x14[r29]
ram:0005a874  st.h r10,0x16[r29]
ram:0005a878  cmp r0,r28
ram:0005a87a  be 0x0005a8d4
ram:0005a87c  ld.w 0x2c[r29],r10
ram:0005a880  ld.h 0x40[r10],r15
ram:0005a884  ld.w 0x44[r10],r14
ram:0005a888  movea 0x4,sp,r6
ram:0005a88c  mov 0x5a898,lp
ram:0005a892  mov r15,r7
ram:0005a894  add r29,r7
ram:0005a896  jmp [r14]
ram:0005a898  ld.w 0x4[sp],r13
ram:0005a89c  mov r28,r6
ram:0005a89e  mov sp,r7
ram:0005a8a0  st.w r13,0x0[sp]
ram:0005a8a4  jarl 0x00068dfe,lp
ram:0005a8a8  ld.h 0x0[sp],r12
ram:0005a8ac  ld.h 0x2[sp],r11
ram:0005a8b0  ld.w 0x2c[r29],r10
ram:0005a8b4  st.h r12,0x10[r29]
ram:0005a8b8  st.h r11,0x12[r29]
ram:0005a8bc  ld.h 0x20[r10],r17
ram:0005a8c0  mov r28,r7
ram:0005a8c2  ld.w 0x24[r10],r16
ram:0005a8c6  mov 0x5a8d2,lp
ram:0005a8cc  mov r17,r6
ram:0005a8ce  add r29,r6
ram:0005a8d0  jmp [r16]
ram:0005a8d2  br 0x0005a8fc
ram:0005a8d4  LAB_ram_0005a8d4: st.w r28,0x8[r29]
ram:0005a8d8  movhi 0x100,r0,r14
ram:0005a8dc  ld.bu 0x47f[r14],r14
ram:0005a8e0  addi -0x19,r14,r0
ram:0005a8e4  bc 0x0005a8fc
ram:0005a8e6  mov r14,r10
ram:0005a8e8  shl 0x2,r14
ram:0005a8ea  movhi 0x103,r14,r14
ram:0005a8ee  st.w r29,-0x640c[r14]
ram:0005a8f2  movhi 0x100,r0,r11
ram:0005a8f6  add 0x1,r10
ram:0005a8f8  st.b r10,0x47f[r11]
ram:0005a8fc  LAB_ram_0005a8fc: ld.w 0xc[sp],r28
ram:0005a900  ld.w 0x8[sp],r29
ram:0005a904  ld.w 0x10[sp],lp
ram:0005a908  addi 0x14,sp,sp
ram:0005a90c  jmp [lp]
*/
