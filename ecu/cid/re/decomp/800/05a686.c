// CGraphicalScale_HandleTemplate @ ram:0005a686  (340 bytes)

/* takes position, font and type from the page template */

undefined4 CGraphicalScale_HandleTemplate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 4);
  iStack_10 = iVar1 + 8;
  uStack_14 = 1;
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x54))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x50),
             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 10),*(undefined2 *)(iVar1 + 0xc),
             *(undefined2 *)(iVar1 + 0xe),0,*(undefined4 *)(param_1 + 8));
  CScaleItem_Reset(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  iVar1 = CCtrl_ApplyTemplate(param_1 + 0xb0,&uStack_14);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    iStack_10 = iVar1 + 0x14;
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x54))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x50),
               (int)*(short *)(iVar1 + 0x14),(int)*(short *)(iVar1 + 0x16),
               *(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1a),0,
               *(undefined4 *)(param_1 + 8));
    CScaleItem_Reset(param_1 + 0x17c);
    *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
    iVar1 = CCtrl_ApplyTemplate(param_1 + 0x17c,&uStack_14);
    if (iVar1 != 0) {
      memcpy(param_1 + 0xa0,*(undefined4 *)(param_1 + 0x94),8);
      memcpy(param_1 + 0x98,*(int *)(param_1 + 0x94) + 0x20,8);
      iVar1 = *(int *)(param_1 + 0x94);
      *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(iVar1 + 0x28);
      *(undefined2 *)(param_1 + 0xaa) = *(undefined2 *)(iVar1 + 0x2a);
      *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(iVar1 + 0x2c);
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005a686  addi -0x20,sp,sp
ram:0005a68a  st.w lp,0x1c[sp]
ram:0005a68e  st.w r29,0x14[sp]
ram:0005a692  st.w r28,0x18[sp]
ram:0005a696  mov r7,r28
ram:0005a698  ld.w 0x4[r28],r17
ram:0005a69c  mov r6,r29
ram:0005a69e  ld.w 0xdc[r29],lp
ram:0005a6a2  st.w r17,0x94[r29]
ram:0005a6a6  ld.w 0x4[r28],r16
ram:0005a6aa  ld.h 0x50[lp],r13
ram:0005a6ae  mov 0x1,r15
ram:0005a6b0  movea 0x8,r16,r14
ram:0005a6b4  st.w r14,0x10[sp]
ram:0005a6b8  ld.h 0x8[r16],r11
ram:0005a6bc  ld.h 0xa[r16],r10
ram:0005a6c0  ld.hu 0xc[r16],r17
ram:0005a6c4  ld.hu 0xe[r16],r16
ram:0005a6c8  st.w r0,0x4[sp]
ram:0005a6cc  st.w r15,0xc[sp]
ram:0005a6d0  movea 0xb0,r29,r6
ram:0005a6d4  st.w r16,0x0[sp]
ram:0005a6d8  ld.w 0x8[r29],r15
ram:0005a6dc  add r13,r6
ram:0005a6de  mov r11,r7
ram:0005a6e0  st.w r15,0x8[sp]
ram:0005a6e4  ld.w 0x54[lp],r14
ram:0005a6e8  mov r10,r8
ram:0005a6ea  mov 0x5a6f4,lp
ram:0005a6f0  mov r17,r9
ram:0005a6f2  jmp [r14]
ram:0005a6f4  movea 0xb0,r29,r6
ram:0005a6f8  jarl 0x0005a666,lp
ram:0005a6fc  ld.w 0x6c[r29],r10
ram:0005a700  movea 0xb0,r29,r6
ram:0005a704  movea 0xc,sp,r7
ram:0005a708  st.w r10,0x11c[r29]
ram:0005a70c  jarl 0x0004a8c2,lp
ram:0005a710  cmp r0,r10
ram:0005a712  be 0x0005a786
ram:0005a714  ld.w 0x1a8[r29],lp
ram:0005a718  ld.w 0x4[r28],r13
ram:0005a71c  mov 0x1,r12
ram:0005a71e  ld.h 0x50[lp],r10
ram:0005a722  movea 0x14,r13,r11
ram:0005a726  st.w r11,0x10[sp]
ram:0005a72a  ld.h 0x14[r13],r16
ram:0005a72e  ld.h 0x16[r13],r15
ram:0005a732  ld.hu 0x18[r13],r14
ram:0005a736  ld.hu 0x1a[r13],r13
ram:0005a73a  movea 0x17c,r29,r6
ram:0005a73e  st.w r0,0x4[sp]
ram:0005a742  st.w r12,0xc[sp]
ram:0005a746  st.w r13,0x0[sp]
ram:0005a74a  ld.w 0x8[r29],r12
ram:0005a74e  add r10,r6
ram:0005a750  mov r16,r7
ram:0005a752  st.w r12,0x8[sp]
ram:0005a756  ld.w 0x54[lp],r11
ram:0005a75a  mov 0x5a766,lp
ram:0005a760  mov r15,r8
ram:0005a762  mov r14,r9
ram:0005a764  jmp [r11]
ram:0005a766  movea 0x17c,r29,r6
ram:0005a76a  jarl 0x0005a666,lp
ram:0005a76e  ld.w 0x6c[r29],r10
ram:0005a772  movea 0xc,sp,r7
ram:0005a776  movea 0x17c,r29,r6
ram:0005a77a  st.w r10,0x1e8[r29]
ram:0005a77e  jarl 0x0004a8c2,lp
ram:0005a782  cmp r0,r10
ram:0005a784  bne 0x0005a78a
ram:0005a786  LAB_ram_0005a786: mov 0x0,r10
ram:0005a788  br 0x0005a7c8
ram:0005a78a  LAB_ram_0005a78a: ld.w 0x94[r29],r7
ram:0005a78e  movea 0xa0,r29,r6
ram:0005a792  mov 0x8,r8
ram:0005a794  jarl 0x000a9e48,lp
ram:0005a798  ld.w 0x94[r29],r17
ram:0005a79c  movea 0x98,r29,r6
ram:0005a7a0  mov 0x8,r8
ram:0005a7a2  movea 0x20,r17,r7
ram:0005a7a6  jarl 0x000a9e48,lp
ram:0005a7aa  ld.w 0x94[r29],r16
ram:0005a7ae  ld.h 0x28[r16],r15
ram:0005a7b2  st.h r15,0xa8[r29]
ram:0005a7b6  ld.h 0x2a[r16],r13
ram:0005a7ba  st.h r13,0xaa[r29]
ram:0005a7be  ld.h 0x2c[r16],r11
ram:0005a7c2  mov 0x1,r10
ram:0005a7c4  st.h r11,0xac[r29]
ram:0005a7c8  LAB_ram_0005a7c8: ld.w 0x18[sp],r28
ram:0005a7cc  ld.w 0x14[sp],r29
ram:0005a7d0  ld.w 0x1c[sp],lp
ram:0005a7d4  addi 0x20,sp,sp
ram:0005a7d8  jmp [lp]
*/
