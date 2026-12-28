// CGraphicalScale_HandleTemplate @ ram:0005a7a8  (340 bytes)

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
ram:0005a7a8  addi -0x20,sp,sp
ram:0005a7ac  st.w lp,0x1c[sp]
ram:0005a7b0  st.w r29,0x14[sp]
ram:0005a7b4  st.w r28,0x18[sp]
ram:0005a7b8  mov r7,r28
ram:0005a7ba  ld.w 0x4[r28],r17
ram:0005a7be  mov r6,r29
ram:0005a7c0  ld.w 0xdc[r29],lp
ram:0005a7c4  st.w r17,0x94[r29]
ram:0005a7c8  ld.w 0x4[r28],r16
ram:0005a7cc  ld.h 0x50[lp],r13
ram:0005a7d0  mov 0x1,r15
ram:0005a7d2  movea 0x8,r16,r14
ram:0005a7d6  st.w r14,0x10[sp]
ram:0005a7da  ld.h 0x8[r16],r11
ram:0005a7de  ld.h 0xa[r16],r10
ram:0005a7e2  ld.hu 0xc[r16],r17
ram:0005a7e6  ld.hu 0xe[r16],r16
ram:0005a7ea  st.w r0,0x4[sp]
ram:0005a7ee  st.w r15,0xc[sp]
ram:0005a7f2  movea 0xb0,r29,r6
ram:0005a7f6  st.w r16,0x0[sp]
ram:0005a7fa  ld.w 0x8[r29],r15
ram:0005a7fe  add r13,r6
ram:0005a800  mov r11,r7
ram:0005a802  st.w r15,0x8[sp]
ram:0005a806  ld.w 0x54[lp],r14
ram:0005a80a  mov r10,r8
ram:0005a80c  mov 0x5a816,lp
ram:0005a812  mov r17,r9
ram:0005a814  jmp [r14]
ram:0005a816  movea 0xb0,r29,r6
ram:0005a81a  jarl 0x0005a788,lp
ram:0005a81e  ld.w 0x6c[r29],r10
ram:0005a822  movea 0xb0,r29,r6
ram:0005a826  movea 0xc,sp,r7
ram:0005a82a  st.w r10,0x11c[r29]
ram:0005a82e  jarl 0x0004a9cc,lp
ram:0005a832  cmp r0,r10
ram:0005a834  be 0x0005a8a8
ram:0005a836  ld.w 0x1a8[r29],lp
ram:0005a83a  ld.w 0x4[r28],r13
ram:0005a83e  mov 0x1,r12
ram:0005a840  ld.h 0x50[lp],r10
ram:0005a844  movea 0x14,r13,r11
ram:0005a848  st.w r11,0x10[sp]
ram:0005a84c  ld.h 0x14[r13],r16
ram:0005a850  ld.h 0x16[r13],r15
ram:0005a854  ld.hu 0x18[r13],r14
ram:0005a858  ld.hu 0x1a[r13],r13
ram:0005a85c  movea 0x17c,r29,r6
ram:0005a860  st.w r0,0x4[sp]
ram:0005a864  st.w r12,0xc[sp]
ram:0005a868  st.w r13,0x0[sp]
ram:0005a86c  ld.w 0x8[r29],r12
ram:0005a870  add r10,r6
ram:0005a872  mov r16,r7
ram:0005a874  st.w r12,0x8[sp]
ram:0005a878  ld.w 0x54[lp],r11
ram:0005a87c  mov 0x5a888,lp
ram:0005a882  mov r15,r8
ram:0005a884  mov r14,r9
ram:0005a886  jmp [r11]
ram:0005a888  movea 0x17c,r29,r6
ram:0005a88c  jarl 0x0005a788,lp
ram:0005a890  ld.w 0x6c[r29],r10
ram:0005a894  movea 0xc,sp,r7
ram:0005a898  movea 0x17c,r29,r6
ram:0005a89c  st.w r10,0x1e8[r29]
ram:0005a8a0  jarl 0x0004a9cc,lp
ram:0005a8a4  cmp r0,r10
ram:0005a8a6  bne 0x0005a8ac
ram:0005a8a8  LAB_ram_0005a8a8: mov 0x0,r10
ram:0005a8aa  br 0x0005a8ea
ram:0005a8ac  LAB_ram_0005a8ac: ld.w 0x94[r29],r7
ram:0005a8b0  movea 0xa0,r29,r6
ram:0005a8b4  mov 0x8,r8
ram:0005a8b6  jarl 0x000aacf8,lp
ram:0005a8ba  ld.w 0x94[r29],r17
ram:0005a8be  movea 0x98,r29,r6
ram:0005a8c2  mov 0x8,r8
ram:0005a8c4  movea 0x20,r17,r7
ram:0005a8c8  jarl 0x000aacf8,lp
ram:0005a8cc  ld.w 0x94[r29],r16
ram:0005a8d0  ld.h 0x28[r16],r15
ram:0005a8d4  st.h r15,0xa8[r29]
ram:0005a8d8  ld.h 0x2a[r16],r13
ram:0005a8dc  st.h r13,0xaa[r29]
ram:0005a8e0  ld.h 0x2c[r16],r11
ram:0005a8e4  mov 0x1,r10
ram:0005a8e6  st.h r11,0xac[r29]
ram:0005a8ea  LAB_ram_0005a8ea: ld.w 0x18[sp],r28
ram:0005a8ee  ld.w 0x14[sp],r29
ram:0005a8f2  ld.w 0x1c[sp],lp
ram:0005a8f6  addi 0x20,sp,sp
ram:0005a8fa  jmp [lp]
*/
