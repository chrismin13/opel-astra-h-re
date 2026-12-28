// FUN_ram_0004f4ce @ ram:0004f4ce  (206 bytes)

void FUN_ram_0004f4ce(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0004f4ce  addi -0x14,sp,sp
ram:0004f4d2  st.w lp,0x10[sp]
ram:0004f4d6  mov 0x1,r17
ram:0004f4d8  st.w r29,0x8[sp]
ram:0004f4dc  mov r6,r29
ram:0004f4de  ld.hu 0x14[sp],r10
ram:0004f4e2  st.w r28,0xc[sp]
ram:0004f4e6  ld.w 0x1c[sp],r28
ram:0004f4ea  st.b r17,0x29[r29]
ram:0004f4ee  st.h r0,0xf8[r29]
ram:0004f4f2  st.b r0,0xc[r29]
ram:0004f4f6  st.h r7,0x10[r29]
ram:0004f4fa  st.h r8,0x12[r29]
ram:0004f4fe  st.h r9,0x14[r29]
ram:0004f502  st.h r10,0x16[r29]
ram:0004f506  cmp r0,r28
ram:0004f508  be 0x0004f562
ram:0004f50a  ld.w 0x2c[r29],r10
ram:0004f50e  ld.h 0x40[r10],r15
ram:0004f512  ld.w 0x44[r10],r14
ram:0004f516  movea 0x4,sp,r6
ram:0004f51a  mov 0x4f526,lp
ram:0004f520  mov r15,r7
ram:0004f522  add r29,r7
ram:0004f524  jmp [r14]
ram:0004f526  ld.w 0x4[sp],r13
ram:0004f52a  mov r28,r6
ram:0004f52c  mov sp,r7
ram:0004f52e  st.w r13,0x0[sp]
ram:0004f532  jarl 0x00068dfe,lp
ram:0004f536  ld.h 0x0[sp],r12
ram:0004f53a  ld.h 0x2[sp],r11
ram:0004f53e  ld.w 0x2c[r29],r10
ram:0004f542  st.h r12,0x10[r29]
ram:0004f546  st.h r11,0x12[r29]
ram:0004f54a  ld.h 0x20[r10],r17
ram:0004f54e  mov r28,r7
ram:0004f550  ld.w 0x24[r10],r16
ram:0004f554  mov 0x4f560,lp
ram:0004f55a  mov r17,r6
ram:0004f55c  add r29,r6
ram:0004f55e  jmp [r16]
ram:0004f560  br 0x0004f58a
ram:0004f562  LAB_ram_0004f562: st.w r28,0x8[r29]
ram:0004f566  movhi 0x100,r0,r14
ram:0004f56a  ld.bu 0x47f[r14],r14
ram:0004f56e  addi -0x19,r14,r0
ram:0004f572  bc 0x0004f58a
ram:0004f574  mov r14,r10
ram:0004f576  shl 0x2,r14
ram:0004f578  movhi 0x103,r14,r14
ram:0004f57c  st.w r29,-0x640c[r14]
ram:0004f580  movhi 0x100,r0,r11
ram:0004f584  add 0x1,r10
ram:0004f586  st.b r10,0x47f[r11]
ram:0004f58a  LAB_ram_0004f58a: ld.w 0xc[sp],r28
ram:0004f58e  ld.w 0x8[sp],r29
ram:0004f592  ld.w 0x10[sp],lp
ram:0004f596  addi 0x14,sp,sp
ram:0004f59a  jmp [lp]
*/
