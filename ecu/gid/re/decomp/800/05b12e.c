// FUN_ram_0005b12e @ ram:0005b12e  (206 bytes)

void FUN_ram_0005b12e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005b12e  addi -0x14,sp,sp
ram:0005b132  st.w lp,0x10[sp]
ram:0005b136  mov 0x1,r17
ram:0005b138  st.w r29,0x8[sp]
ram:0005b13c  mov r6,r29
ram:0005b13e  ld.hu 0x14[sp],r10
ram:0005b142  st.w r28,0xc[sp]
ram:0005b146  ld.w 0x1c[sp],r28
ram:0005b14a  st.b r17,0x29[r29]
ram:0005b14e  st.h r0,0xf8[r29]
ram:0005b152  st.b r0,0xc[r29]
ram:0005b156  st.h r7,0x10[r29]
ram:0005b15a  st.h r8,0x12[r29]
ram:0005b15e  st.h r9,0x14[r29]
ram:0005b162  st.h r10,0x16[r29]
ram:0005b166  cmp r0,r28
ram:0005b168  be 0x0005b1c2
ram:0005b16a  ld.w 0x2c[r29],r10
ram:0005b16e  ld.h 0x40[r10],r15
ram:0005b172  ld.w 0x44[r10],r14
ram:0005b176  movea 0x4,sp,r6
ram:0005b17a  mov 0x5b186,lp
ram:0005b180  mov r15,r7
ram:0005b182  add r29,r7
ram:0005b184  jmp [r14]
ram:0005b186  ld.w 0x4[sp],r13
ram:0005b18a  mov r28,r6
ram:0005b18c  mov sp,r7
ram:0005b18e  st.w r13,0x0[sp]
ram:0005b192  jarl 0x00068dfe,lp
ram:0005b196  ld.h 0x0[sp],r12
ram:0005b19a  ld.h 0x2[sp],r11
ram:0005b19e  ld.w 0x2c[r29],r10
ram:0005b1a2  st.h r12,0x10[r29]
ram:0005b1a6  st.h r11,0x12[r29]
ram:0005b1aa  ld.h 0x20[r10],r17
ram:0005b1ae  mov r28,r7
ram:0005b1b0  ld.w 0x24[r10],r16
ram:0005b1b4  mov 0x5b1c0,lp
ram:0005b1ba  mov r17,r6
ram:0005b1bc  add r29,r6
ram:0005b1be  jmp [r16]
ram:0005b1c0  br 0x0005b1ea
ram:0005b1c2  LAB_ram_0005b1c2: st.w r28,0x8[r29]
ram:0005b1c6  movhi 0x100,r0,r14
ram:0005b1ca  ld.bu 0x47f[r14],r14
ram:0005b1ce  addi -0x19,r14,r0
ram:0005b1d2  bc 0x0005b1ea
ram:0005b1d4  mov r14,r10
ram:0005b1d6  shl 0x2,r14
ram:0005b1d8  movhi 0x103,r14,r14
ram:0005b1dc  st.w r29,-0x640c[r14]
ram:0005b1e0  movhi 0x100,r0,r11
ram:0005b1e4  add 0x1,r10
ram:0005b1e6  st.b r10,0x47f[r11]
ram:0005b1ea  LAB_ram_0005b1ea: ld.w 0xc[sp],r28
ram:0005b1ee  ld.w 0x8[sp],r29
ram:0005b1f2  ld.w 0x10[sp],lp
ram:0005b1f6  addi 0x14,sp,sp
ram:0005b1fa  jmp [lp]
*/
