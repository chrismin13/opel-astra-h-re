// FUN_ram_0005b168 @ ram:0005b168  (206 bytes)

void FUN_ram_0005b168(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005b168  addi -0x14,sp,sp
ram:0005b16c  st.w lp,0x10[sp]
ram:0005b170  mov 0x1,r17
ram:0005b172  st.w r29,0x8[sp]
ram:0005b176  mov r6,r29
ram:0005b178  ld.hu 0x14[sp],r10
ram:0005b17c  st.w r28,0xc[sp]
ram:0005b180  ld.w 0x1c[sp],r28
ram:0005b184  st.b r17,0x29[r29]
ram:0005b188  st.h r0,0xf8[r29]
ram:0005b18c  st.b r0,0xc[r29]
ram:0005b190  st.h r7,0x10[r29]
ram:0005b194  st.h r8,0x12[r29]
ram:0005b198  st.h r9,0x14[r29]
ram:0005b19c  st.h r10,0x16[r29]
ram:0005b1a0  cmp r0,r28
ram:0005b1a2  be 0x0005b1fc
ram:0005b1a4  ld.w 0x2c[r29],r10
ram:0005b1a8  ld.h 0x40[r10],r15
ram:0005b1ac  ld.w 0x44[r10],r14
ram:0005b1b0  movea 0x4,sp,r6
ram:0005b1b4  mov 0x5b1c0,lp
ram:0005b1ba  mov r15,r7
ram:0005b1bc  add r29,r7
ram:0005b1be  jmp [r14]
ram:0005b1c0  ld.w 0x4[sp],r13
ram:0005b1c4  mov r28,r6
ram:0005b1c6  mov sp,r7
ram:0005b1c8  st.w r13,0x0[sp]
ram:0005b1cc  jarl 0x00068e38,lp
ram:0005b1d0  ld.h 0x0[sp],r12
ram:0005b1d4  ld.h 0x2[sp],r11
ram:0005b1d8  ld.w 0x2c[r29],r10
ram:0005b1dc  st.h r12,0x10[r29]
ram:0005b1e0  st.h r11,0x12[r29]
ram:0005b1e4  ld.h 0x20[r10],r17
ram:0005b1e8  mov r28,r7
ram:0005b1ea  ld.w 0x24[r10],r16
ram:0005b1ee  mov 0x5b1fa,lp
ram:0005b1f4  mov r17,r6
ram:0005b1f6  add r29,r6
ram:0005b1f8  jmp [r16]
ram:0005b1fa  br 0x0005b224
ram:0005b1fc  LAB_ram_0005b1fc: st.w r28,0x8[r29]
ram:0005b200  movhi 0x100,r0,r14
ram:0005b204  ld.bu 0x483[r14],r14
ram:0005b208  addi -0x19,r14,r0
ram:0005b20c  bc 0x0005b224
ram:0005b20e  mov r14,r10
ram:0005b210  shl 0x2,r14
ram:0005b212  movhi 0x103,r14,r14
ram:0005b216  st.w r29,-0x62dc[r14]
ram:0005b21a  movhi 0x100,r0,r11
ram:0005b21e  add 0x1,r10
ram:0005b220  st.b r10,0x483[r11]
ram:0005b224  LAB_ram_0005b224: ld.w 0xc[sp],r28
ram:0005b228  ld.w 0x8[sp],r29
ram:0005b22c  ld.w 0x10[sp],lp
ram:0005b230  addi 0x14,sp,sp
ram:0005b234  jmp [lp]
*/
