// CCtrl_HandleItem @ ram:0004a842  (128 bytes)

/* attribute byte first, then the class's own HandleWod */

undefined1
CCtrl_HandleItem(int param_1,undefined1 *param_2,short param_3,undefined4 param_4,undefined1 param_5
                )

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    CCtrl_SetAttr(param_1,*param_2);
    *(undefined1 *)(param_1 + 0x73) = param_5;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1,param_2,param_3,param_4
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004a842  addi -0x18,sp,sp
ram:0004a846  st.w lp,0x14[sp]
ram:0004a84a  st.w r29,0x0[sp]
ram:0004a84e  mov r6,r29
ram:0004a850  st.w r27,0x8[sp]
ram:0004a854  mov r7,r27
ram:0004a856  st.w r26,0xc[sp]
ram:0004a85a  mov r9,r26
ram:0004a85c  st.w r25,0x10[sp]
ram:0004a860  ld.bu 0x18[sp],r25
ram:0004a864  mov 0x0,r11
ram:0004a866  st.w r28,0x4[sp]
ram:0004a86a  mov r8,r28
ram:0004a86c  zxh r28
ram:0004a86e  cmp r0,r28
ram:0004a870  be 0x0004a8a0
ram:0004a872  ld.bu 0x0[r27],r7
ram:0004a876  jarl 0x0004a6ea,lp
ram:0004a87a  ld.w 0x2c[r29],r10
ram:0004a87e  st.b r25,0x73[r29]
ram:0004a882  mov r27,r7
ram:0004a884  mov r28,r13
ram:0004a886  ld.h 0xe0[r10],r14
ram:0004a88a  ld.w 0xe4[r10],r12
ram:0004a88e  mov r13,r8
ram:0004a890  mov r26,r9
ram:0004a892  mov r14,r6
ram:0004a894  add r29,r6
ram:0004a896  mov 0x4a89e,lp
ram:0004a89c  jmp [r12]
ram:0004a89e  mov r10,r11
ram:0004a8a0  LAB_ram_0004a8a0: ld.w 0xc[sp],r26
ram:0004a8a4  ld.w 0x8[sp],r27
ram:0004a8a8  ld.w 0x14[sp],lp
ram:0004a8ac  ld.w 0x0[sp],r29
ram:0004a8b0  ld.w 0x4[sp],r28
ram:0004a8b4  ld.w 0x10[sp],r25
ram:0004a8b8  mov r11,r10
ram:0004a8ba  zxb r10
ram:0004a8bc  addi 0x18,sp,sp
ram:0004a8c0  jmp [lp]
*/
