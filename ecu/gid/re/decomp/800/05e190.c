// FUN_ram_0005e190 @ ram:0005e190  (206 bytes)

void FUN_ram_0005e190(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005e190  addi -0x14,sp,sp
ram:0005e194  st.w lp,0x10[sp]
ram:0005e198  mov 0x1,r17
ram:0005e19a  st.w r29,0x8[sp]
ram:0005e19e  mov r6,r29
ram:0005e1a0  ld.hu 0x14[sp],r10
ram:0005e1a4  st.w r28,0xc[sp]
ram:0005e1a8  ld.w 0x1c[sp],r28
ram:0005e1ac  st.b r17,0x29[r29]
ram:0005e1b0  st.h r0,0x64[r29]
ram:0005e1b4  st.b r0,0xc[r29]
ram:0005e1b8  st.h r7,0x10[r29]
ram:0005e1bc  st.h r8,0x12[r29]
ram:0005e1c0  st.h r9,0x14[r29]
ram:0005e1c4  st.h r10,0x16[r29]
ram:0005e1c8  cmp r0,r28
ram:0005e1ca  be 0x0005e224
ram:0005e1cc  ld.w 0x2c[r29],r10
ram:0005e1d0  ld.h 0x40[r10],r15
ram:0005e1d4  ld.w 0x44[r10],r14
ram:0005e1d8  movea 0x4,sp,r6
ram:0005e1dc  mov 0x5e1e8,lp
ram:0005e1e2  mov r15,r7
ram:0005e1e4  add r29,r7
ram:0005e1e6  jmp [r14]
ram:0005e1e8  ld.w 0x4[sp],r13
ram:0005e1ec  mov r28,r6
ram:0005e1ee  mov sp,r7
ram:0005e1f0  st.w r13,0x0[sp]
ram:0005e1f4  jarl 0x00068dfe,lp
ram:0005e1f8  ld.h 0x0[sp],r12
ram:0005e1fc  ld.h 0x2[sp],r11
ram:0005e200  ld.w 0x2c[r29],r10
ram:0005e204  st.h r12,0x10[r29]
ram:0005e208  st.h r11,0x12[r29]
ram:0005e20c  ld.h 0x20[r10],r17
ram:0005e210  mov r28,r7
ram:0005e212  ld.w 0x24[r10],r16
ram:0005e216  mov 0x5e222,lp
ram:0005e21c  mov r17,r6
ram:0005e21e  add r29,r6
ram:0005e220  jmp [r16]
ram:0005e222  br 0x0005e24c
ram:0005e224  LAB_ram_0005e224: st.w r28,0x8[r29]
ram:0005e228  movhi 0x100,r0,r14
ram:0005e22c  ld.bu 0x47f[r14],r14
ram:0005e230  addi -0x19,r14,r0
ram:0005e234  bc 0x0005e24c
ram:0005e236  mov r14,r10
ram:0005e238  shl 0x2,r14
ram:0005e23a  movhi 0x103,r14,r14
ram:0005e23e  st.w r29,-0x640c[r14]
ram:0005e242  movhi 0x100,r0,r11
ram:0005e246  add 0x1,r10
ram:0005e248  st.b r10,0x47f[r11]
ram:0005e24c  LAB_ram_0005e24c: ld.w 0xc[sp],r28
ram:0005e250  ld.w 0x8[sp],r29
ram:0005e254  ld.w 0x10[sp],lp
ram:0005e258  addi 0x14,sp,sp
ram:0005e25c  jmp [lp]
*/
