// FUN_ram_0005371a @ ram:0005371a  (206 bytes)

void FUN_ram_0005371a(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005371a  addi -0x14,sp,sp
ram:0005371e  st.w lp,0x10[sp]
ram:00053722  mov 0x1,r17
ram:00053724  st.w r29,0x8[sp]
ram:00053728  mov r6,r29
ram:0005372a  ld.hu 0x14[sp],r10
ram:0005372e  st.w r28,0xc[sp]
ram:00053732  ld.w 0x1c[sp],r28
ram:00053736  st.b r17,0x29[r29]
ram:0005373a  st.h r0,0x64[r29]
ram:0005373e  st.b r0,0xc[r29]
ram:00053742  st.h r7,0x10[r29]
ram:00053746  st.h r8,0x12[r29]
ram:0005374a  st.h r9,0x14[r29]
ram:0005374e  st.h r10,0x16[r29]
ram:00053752  cmp r0,r28
ram:00053754  be 0x000537ae
ram:00053756  ld.w 0x2c[r29],r10
ram:0005375a  ld.h 0x40[r10],r15
ram:0005375e  ld.w 0x44[r10],r14
ram:00053762  movea 0x4,sp,r6
ram:00053766  mov 0x53772,lp
ram:0005376c  mov r15,r7
ram:0005376e  add r29,r7
ram:00053770  jmp [r14]
ram:00053772  ld.w 0x4[sp],r13
ram:00053776  mov r28,r6
ram:00053778  mov sp,r7
ram:0005377a  st.w r13,0x0[sp]
ram:0005377e  jarl 0x00068dfe,lp
ram:00053782  ld.h 0x0[sp],r12
ram:00053786  ld.h 0x2[sp],r11
ram:0005378a  ld.w 0x2c[r29],r10
ram:0005378e  st.h r12,0x10[r29]
ram:00053792  st.h r11,0x12[r29]
ram:00053796  ld.h 0x20[r10],r17
ram:0005379a  mov r28,r7
ram:0005379c  ld.w 0x24[r10],r16
ram:000537a0  mov 0x537ac,lp
ram:000537a6  mov r17,r6
ram:000537a8  add r29,r6
ram:000537aa  jmp [r16]
ram:000537ac  br 0x000537d6
ram:000537ae  LAB_ram_000537ae: st.w r28,0x8[r29]
ram:000537b2  movhi 0x100,r0,r14
ram:000537b6  ld.bu 0x47f[r14],r14
ram:000537ba  addi -0x19,r14,r0
ram:000537be  bc 0x000537d6
ram:000537c0  mov r14,r10
ram:000537c2  shl 0x2,r14
ram:000537c4  movhi 0x103,r14,r14
ram:000537c8  st.w r29,-0x640c[r14]
ram:000537cc  movhi 0x100,r0,r11
ram:000537d0  add 0x1,r10
ram:000537d2  st.b r10,0x47f[r11]
ram:000537d6  LAB_ram_000537d6: ld.w 0xc[sp],r28
ram:000537da  ld.w 0x8[sp],r29
ram:000537de  ld.w 0x10[sp],lp
ram:000537e2  addi 0x14,sp,sp
ram:000537e6  jmp [lp]
*/
