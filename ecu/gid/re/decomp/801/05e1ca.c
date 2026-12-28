// FUN_ram_0005e1ca @ ram:0005e1ca  (206 bytes)

void FUN_ram_0005e1ca(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005e1ca  addi -0x14,sp,sp
ram:0005e1ce  st.w lp,0x10[sp]
ram:0005e1d2  mov 0x1,r17
ram:0005e1d4  st.w r29,0x8[sp]
ram:0005e1d8  mov r6,r29
ram:0005e1da  ld.hu 0x14[sp],r10
ram:0005e1de  st.w r28,0xc[sp]
ram:0005e1e2  ld.w 0x1c[sp],r28
ram:0005e1e6  st.b r17,0x29[r29]
ram:0005e1ea  st.h r0,0x64[r29]
ram:0005e1ee  st.b r0,0xc[r29]
ram:0005e1f2  st.h r7,0x10[r29]
ram:0005e1f6  st.h r8,0x12[r29]
ram:0005e1fa  st.h r9,0x14[r29]
ram:0005e1fe  st.h r10,0x16[r29]
ram:0005e202  cmp r0,r28
ram:0005e204  be 0x0005e25e
ram:0005e206  ld.w 0x2c[r29],r10
ram:0005e20a  ld.h 0x40[r10],r15
ram:0005e20e  ld.w 0x44[r10],r14
ram:0005e212  movea 0x4,sp,r6
ram:0005e216  mov 0x5e222,lp
ram:0005e21c  mov r15,r7
ram:0005e21e  add r29,r7
ram:0005e220  jmp [r14]
ram:0005e222  ld.w 0x4[sp],r13
ram:0005e226  mov r28,r6
ram:0005e228  mov sp,r7
ram:0005e22a  st.w r13,0x0[sp]
ram:0005e22e  jarl 0x00068e38,lp
ram:0005e232  ld.h 0x0[sp],r12
ram:0005e236  ld.h 0x2[sp],r11
ram:0005e23a  ld.w 0x2c[r29],r10
ram:0005e23e  st.h r12,0x10[r29]
ram:0005e242  st.h r11,0x12[r29]
ram:0005e246  ld.h 0x20[r10],r17
ram:0005e24a  mov r28,r7
ram:0005e24c  ld.w 0x24[r10],r16
ram:0005e250  mov 0x5e25c,lp
ram:0005e256  mov r17,r6
ram:0005e258  add r29,r6
ram:0005e25a  jmp [r16]
ram:0005e25c  br 0x0005e286
ram:0005e25e  LAB_ram_0005e25e: st.w r28,0x8[r29]
ram:0005e262  movhi 0x100,r0,r14
ram:0005e266  ld.bu 0x483[r14],r14
ram:0005e26a  addi -0x19,r14,r0
ram:0005e26e  bc 0x0005e286
ram:0005e270  mov r14,r10
ram:0005e272  shl 0x2,r14
ram:0005e274  movhi 0x103,r14,r14
ram:0005e278  st.w r29,-0x62dc[r14]
ram:0005e27c  movhi 0x100,r0,r11
ram:0005e280  add 0x1,r10
ram:0005e282  st.b r10,0x483[r11]
ram:0005e286  LAB_ram_0005e286: ld.w 0xc[sp],r28
ram:0005e28a  ld.w 0x8[sp],r29
ram:0005e28e  ld.w 0x10[sp],lp
ram:0005e292  addi 0x14,sp,sp
ram:0005e296  jmp [lp]
*/
