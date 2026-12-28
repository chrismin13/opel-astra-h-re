// CIconBase_Create @ ram:00051336  (206 bytes)

/* places the window: x, y, w, h, flags, parent */

void CIconBase_Create(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00051336  addi -0x14,sp,sp
ram:0005133a  st.w lp,0x10[sp]
ram:0005133e  mov 0x1,r17
ram:00051340  st.w r29,0x8[sp]
ram:00051344  mov r6,r29
ram:00051346  ld.hu 0x14[sp],r10
ram:0005134a  st.w r28,0xc[sp]
ram:0005134e  ld.w 0x1c[sp],r28
ram:00051352  st.b r17,0x29[r29]
ram:00051356  st.h r0,0x64[r29]
ram:0005135a  st.b r0,0xc[r29]
ram:0005135e  st.h r7,0x10[r29]
ram:00051362  st.h r8,0x12[r29]
ram:00051366  st.h r9,0x14[r29]
ram:0005136a  st.h r10,0x16[r29]
ram:0005136e  cmp r0,r28
ram:00051370  be 0x000513ca
ram:00051372  ld.w 0x2c[r29],r10
ram:00051376  ld.h 0x40[r10],r15
ram:0005137a  ld.w 0x44[r10],r14
ram:0005137e  movea 0x4,sp,r6
ram:00051382  mov 0x5138e,lp
ram:00051388  mov r15,r7
ram:0005138a  add r29,r7
ram:0005138c  jmp [r14]
ram:0005138e  ld.w 0x4[sp],r13
ram:00051392  mov r28,r6
ram:00051394  mov sp,r7
ram:00051396  st.w r13,0x0[sp]
ram:0005139a  jarl 0x00067838,lp
ram:0005139e  ld.h 0x0[sp],r12
ram:000513a2  ld.h 0x2[sp],r11
ram:000513a6  ld.w 0x2c[r29],r10
ram:000513aa  st.h r12,0x10[r29]
ram:000513ae  st.h r11,0x12[r29]
ram:000513b2  ld.h 0x20[r10],r17
ram:000513b6  mov r28,r7
ram:000513b8  ld.w 0x24[r10],r16
ram:000513bc  mov 0x513c8,lp
ram:000513c2  mov r17,r6
ram:000513c4  add r29,r6
ram:000513c6  jmp [r16]
ram:000513c8  br 0x000513f2
ram:000513ca  LAB_ram_000513ca: st.w r28,0x8[r29]
ram:000513ce  movhi 0x108,r0,r14
ram:000513d2  ld.bu 0x863[r14],r14
ram:000513d6  addi -0x19,r14,r0
ram:000513da  bc 0x000513f2
ram:000513dc  mov r14,r10
ram:000513de  shl 0x2,r14
ram:000513e0  movhi 0x10b,r14,r14
ram:000513e4  st.w r29,-0x5c74[r14]
ram:000513e8  movhi 0x108,r0,r11
ram:000513ec  add 0x1,r10
ram:000513ee  st.b r10,0x863[r11]
ram:000513f2  LAB_ram_000513f2: ld.w 0xc[sp],r28
ram:000513f6  ld.w 0x8[sp],r29
ram:000513fa  ld.w 0x10[sp],lp
ram:000513fe  addi 0x14,sp,sp
ram:00051402  jmp [lp]
*/
