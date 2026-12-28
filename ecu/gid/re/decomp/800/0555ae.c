// FUN_ram_000555ae @ ram:000555ae  (206 bytes)

void FUN_ram_000555ae(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:000555ae  addi -0x14,sp,sp
ram:000555b2  st.w lp,0x10[sp]
ram:000555b6  mov 0x1,r17
ram:000555b8  st.w r29,0x8[sp]
ram:000555bc  mov r6,r29
ram:000555be  ld.hu 0x14[sp],r10
ram:000555c2  st.w r28,0xc[sp]
ram:000555c6  ld.w 0x1c[sp],r28
ram:000555ca  st.b r17,0x29[r29]
ram:000555ce  st.h r0,0x34[r29]
ram:000555d2  st.b r0,0xc[r29]
ram:000555d6  st.h r7,0x10[r29]
ram:000555da  st.h r8,0x12[r29]
ram:000555de  st.h r9,0x14[r29]
ram:000555e2  st.h r10,0x16[r29]
ram:000555e6  cmp r0,r28
ram:000555e8  be 0x00055642
ram:000555ea  ld.w 0x2c[r29],r10
ram:000555ee  ld.h 0x40[r10],r15
ram:000555f2  ld.w 0x44[r10],r14
ram:000555f6  movea 0x4,sp,r6
ram:000555fa  mov 0x55606,lp
ram:00055600  mov r15,r7
ram:00055602  add r29,r7
ram:00055604  jmp [r14]
ram:00055606  ld.w 0x4[sp],r13
ram:0005560a  mov r28,r6
ram:0005560c  mov sp,r7
ram:0005560e  st.w r13,0x0[sp]
ram:00055612  jarl 0x00068dfe,lp
ram:00055616  ld.h 0x0[sp],r12
ram:0005561a  ld.h 0x2[sp],r11
ram:0005561e  ld.w 0x2c[r29],r10
ram:00055622  st.h r12,0x10[r29]
ram:00055626  st.h r11,0x12[r29]
ram:0005562a  ld.h 0x20[r10],r17
ram:0005562e  mov r28,r7
ram:00055630  ld.w 0x24[r10],r16
ram:00055634  mov 0x55640,lp
ram:0005563a  mov r17,r6
ram:0005563c  add r29,r6
ram:0005563e  jmp [r16]
ram:00055640  br 0x0005566a
ram:00055642  LAB_ram_00055642: st.w r28,0x8[r29]
ram:00055646  movhi 0x100,r0,r14
ram:0005564a  ld.bu 0x47f[r14],r14
ram:0005564e  addi -0x19,r14,r0
ram:00055652  bc 0x0005566a
ram:00055654  mov r14,r10
ram:00055656  shl 0x2,r14
ram:00055658  movhi 0x103,r14,r14
ram:0005565c  st.w r29,-0x640c[r14]
ram:00055660  movhi 0x100,r0,r11
ram:00055664  add 0x1,r10
ram:00055666  st.b r10,0x47f[r11]
ram:0005566a  LAB_ram_0005566a: ld.w 0xc[sp],r28
ram:0005566e  ld.w 0x8[sp],r29
ram:00055672  ld.w 0x10[sp],lp
ram:00055676  addi 0x14,sp,sp
ram:0005567a  jmp [lp]
*/
