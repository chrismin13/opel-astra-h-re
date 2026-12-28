// FUN_ram_0005bff2 @ ram:0005bff2  (206 bytes)

void FUN_ram_0005bff2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005bff2  addi -0x14,sp,sp
ram:0005bff6  st.w lp,0x10[sp]
ram:0005bffa  mov 0x1,r17
ram:0005bffc  st.w r29,0x8[sp]
ram:0005c000  mov r6,r29
ram:0005c002  ld.hu 0x14[sp],r10
ram:0005c006  st.w r28,0xc[sp]
ram:0005c00a  ld.w 0x1c[sp],r28
ram:0005c00e  st.b r17,0x29[r29]
ram:0005c012  st.h r0,0x64[r29]
ram:0005c016  st.b r0,0xc[r29]
ram:0005c01a  st.h r7,0x10[r29]
ram:0005c01e  st.h r8,0x12[r29]
ram:0005c022  st.h r9,0x14[r29]
ram:0005c026  st.h r10,0x16[r29]
ram:0005c02a  cmp r0,r28
ram:0005c02c  be 0x0005c086
ram:0005c02e  ld.w 0x2c[r29],r10
ram:0005c032  ld.h 0x40[r10],r15
ram:0005c036  ld.w 0x44[r10],r14
ram:0005c03a  movea 0x4,sp,r6
ram:0005c03e  mov 0x5c04a,lp
ram:0005c044  mov r15,r7
ram:0005c046  add r29,r7
ram:0005c048  jmp [r14]
ram:0005c04a  ld.w 0x4[sp],r13
ram:0005c04e  mov r28,r6
ram:0005c050  mov sp,r7
ram:0005c052  st.w r13,0x0[sp]
ram:0005c056  jarl 0x00068dfe,lp
ram:0005c05a  ld.h 0x0[sp],r12
ram:0005c05e  ld.h 0x2[sp],r11
ram:0005c062  ld.w 0x2c[r29],r10
ram:0005c066  st.h r12,0x10[r29]
ram:0005c06a  st.h r11,0x12[r29]
ram:0005c06e  ld.h 0x20[r10],r17
ram:0005c072  mov r28,r7
ram:0005c074  ld.w 0x24[r10],r16
ram:0005c078  mov 0x5c084,lp
ram:0005c07e  mov r17,r6
ram:0005c080  add r29,r6
ram:0005c082  jmp [r16]
ram:0005c084  br 0x0005c0ae
ram:0005c086  LAB_ram_0005c086: st.w r28,0x8[r29]
ram:0005c08a  movhi 0x100,r0,r14
ram:0005c08e  ld.bu 0x47f[r14],r14
ram:0005c092  addi -0x19,r14,r0
ram:0005c096  bc 0x0005c0ae
ram:0005c098  mov r14,r10
ram:0005c09a  shl 0x2,r14
ram:0005c09c  movhi 0x103,r14,r14
ram:0005c0a0  st.w r29,-0x640c[r14]
ram:0005c0a4  movhi 0x100,r0,r11
ram:0005c0a8  add 0x1,r10
ram:0005c0aa  st.b r10,0x47f[r11]
ram:0005c0ae  LAB_ram_0005c0ae: ld.w 0xc[sp],r28
ram:0005c0b2  ld.w 0x8[sp],r29
ram:0005c0b6  ld.w 0x10[sp],lp
ram:0005c0ba  addi 0x14,sp,sp
ram:0005c0be  jmp [lp]
*/
