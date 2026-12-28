// CScrollBar_CreateBase @ ram:00053368  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CScrollBar_CreateBase
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_01080863 < 0x19) {
      (&DAT_ram_010aa38c)[DAT_ram_01080863] = param_1;
      DAT_ram_01080863 = DAT_ram_01080863 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    CWnd_ToScreen(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:00053368  addi -0x14,sp,sp
ram:0005336c  st.w lp,0x10[sp]
ram:00053370  mov 0x1,r17
ram:00053372  st.w r29,0x8[sp]
ram:00053376  mov r6,r29
ram:00053378  ld.hu 0x14[sp],r10
ram:0005337c  st.w r28,0xc[sp]
ram:00053380  ld.w 0x1c[sp],r28
ram:00053384  st.b r17,0x29[r29]
ram:00053388  st.h r0,0x34[r29]
ram:0005338c  st.b r0,0xc[r29]
ram:00053390  st.h r7,0x10[r29]
ram:00053394  st.h r8,0x12[r29]
ram:00053398  st.h r9,0x14[r29]
ram:0005339c  st.h r10,0x16[r29]
ram:000533a0  cmp r0,r28
ram:000533a2  be 0x000533fc
ram:000533a4  ld.w 0x2c[r29],r10
ram:000533a8  ld.h 0x40[r10],r15
ram:000533ac  ld.w 0x44[r10],r14
ram:000533b0  movea 0x4,sp,r6
ram:000533b4  mov 0x533c0,lp
ram:000533ba  mov r15,r7
ram:000533bc  add r29,r7
ram:000533be  jmp [r14]
ram:000533c0  ld.w 0x4[sp],r13
ram:000533c4  mov r28,r6
ram:000533c6  mov sp,r7
ram:000533c8  st.w r13,0x0[sp]
ram:000533cc  jarl 0x00067838,lp
ram:000533d0  ld.h 0x0[sp],r12
ram:000533d4  ld.h 0x2[sp],r11
ram:000533d8  ld.w 0x2c[r29],r10
ram:000533dc  st.h r12,0x10[r29]
ram:000533e0  st.h r11,0x12[r29]
ram:000533e4  ld.h 0x20[r10],r17
ram:000533e8  mov r28,r7
ram:000533ea  ld.w 0x24[r10],r16
ram:000533ee  mov 0x533fa,lp
ram:000533f4  mov r17,r6
ram:000533f6  add r29,r6
ram:000533f8  jmp [r16]
ram:000533fa  br 0x00053424
ram:000533fc  LAB_ram_000533fc: st.w r28,0x8[r29]
ram:00053400  movhi 0x108,r0,r14
ram:00053404  ld.bu 0x863[r14],r14
ram:00053408  addi -0x19,r14,r0
ram:0005340c  bc 0x00053424
ram:0005340e  mov r14,r10
ram:00053410  shl 0x2,r14
ram:00053412  movhi 0x10b,r14,r14
ram:00053416  st.w r29,-0x5c74[r14]
ram:0005341a  movhi 0x108,r0,r11
ram:0005341e  add 0x1,r10
ram:00053420  st.b r10,0x863[r11]
ram:00053424  LAB_ram_00053424: ld.w 0xc[sp],r28
ram:00053428  ld.w 0x8[sp],r29
ram:0005342c  ld.w 0x10[sp],lp
ram:00053430  addi 0x14,sp,sp
ram:00053434  jmp [lp]
*/
