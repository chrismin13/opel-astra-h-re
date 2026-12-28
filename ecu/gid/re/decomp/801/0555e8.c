// FUN_ram_000555e8 @ ram:000555e8  (206 bytes)

void FUN_ram_000555e8(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 0x34) = 0;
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
ram:000555e8  addi -0x14,sp,sp
ram:000555ec  st.w lp,0x10[sp]
ram:000555f0  mov 0x1,r17
ram:000555f2  st.w r29,0x8[sp]
ram:000555f6  mov r6,r29
ram:000555f8  ld.hu 0x14[sp],r10
ram:000555fc  st.w r28,0xc[sp]
ram:00055600  ld.w 0x1c[sp],r28
ram:00055604  st.b r17,0x29[r29]
ram:00055608  st.h r0,0x34[r29]
ram:0005560c  st.b r0,0xc[r29]
ram:00055610  st.h r7,0x10[r29]
ram:00055614  st.h r8,0x12[r29]
ram:00055618  st.h r9,0x14[r29]
ram:0005561c  st.h r10,0x16[r29]
ram:00055620  cmp r0,r28
ram:00055622  be 0x0005567c
ram:00055624  ld.w 0x2c[r29],r10
ram:00055628  ld.h 0x40[r10],r15
ram:0005562c  ld.w 0x44[r10],r14
ram:00055630  movea 0x4,sp,r6
ram:00055634  mov 0x55640,lp
ram:0005563a  mov r15,r7
ram:0005563c  add r29,r7
ram:0005563e  jmp [r14]
ram:00055640  ld.w 0x4[sp],r13
ram:00055644  mov r28,r6
ram:00055646  mov sp,r7
ram:00055648  st.w r13,0x0[sp]
ram:0005564c  jarl 0x00068e38,lp
ram:00055650  ld.h 0x0[sp],r12
ram:00055654  ld.h 0x2[sp],r11
ram:00055658  ld.w 0x2c[r29],r10
ram:0005565c  st.h r12,0x10[r29]
ram:00055660  st.h r11,0x12[r29]
ram:00055664  ld.h 0x20[r10],r17
ram:00055668  mov r28,r7
ram:0005566a  ld.w 0x24[r10],r16
ram:0005566e  mov 0x5567a,lp
ram:00055674  mov r17,r6
ram:00055676  add r29,r6
ram:00055678  jmp [r16]
ram:0005567a  br 0x000556a4
ram:0005567c  LAB_ram_0005567c: st.w r28,0x8[r29]
ram:00055680  movhi 0x100,r0,r14
ram:00055684  ld.bu 0x483[r14],r14
ram:00055688  addi -0x19,r14,r0
ram:0005568c  bc 0x000556a4
ram:0005568e  mov r14,r10
ram:00055690  shl 0x2,r14
ram:00055692  movhi 0x103,r14,r14
ram:00055696  st.w r29,-0x62dc[r14]
ram:0005569a  movhi 0x100,r0,r11
ram:0005569e  add 0x1,r10
ram:000556a0  st.b r10,0x483[r11]
ram:000556a4  LAB_ram_000556a4: ld.w 0xc[sp],r28
ram:000556a8  ld.w 0x8[sp],r29
ram:000556ac  ld.w 0x10[sp],lp
ram:000556b0  addi 0x14,sp,sp
ram:000556b4  jmp [lp]
*/
