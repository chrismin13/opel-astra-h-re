// CCtrl_HandleItem @ ram:0004a94c  (128 bytes)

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
ram:0004a94c  addi -0x18,sp,sp
ram:0004a950  st.w lp,0x14[sp]
ram:0004a954  st.w r29,0x0[sp]
ram:0004a958  mov r6,r29
ram:0004a95a  st.w r27,0x8[sp]
ram:0004a95e  mov r7,r27
ram:0004a960  st.w r26,0xc[sp]
ram:0004a964  mov r9,r26
ram:0004a966  st.w r25,0x10[sp]
ram:0004a96a  ld.bu 0x18[sp],r25
ram:0004a96e  mov 0x0,r11
ram:0004a970  st.w r28,0x4[sp]
ram:0004a974  mov r8,r28
ram:0004a976  zxh r28
ram:0004a978  cmp r0,r28
ram:0004a97a  be 0x0004a9aa
ram:0004a97c  ld.bu 0x0[r27],r7
ram:0004a980  jarl 0x0004a7f4,lp
ram:0004a984  ld.w 0x2c[r29],r10
ram:0004a988  st.b r25,0x73[r29]
ram:0004a98c  mov r27,r7
ram:0004a98e  mov r28,r13
ram:0004a990  ld.h 0xe0[r10],r14
ram:0004a994  ld.w 0xe4[r10],r12
ram:0004a998  mov r13,r8
ram:0004a99a  mov r26,r9
ram:0004a99c  mov r14,r6
ram:0004a99e  add r29,r6
ram:0004a9a0  mov 0x4a9a8,lp
ram:0004a9a6  jmp [r12]
ram:0004a9a8  mov r10,r11
ram:0004a9aa  LAB_ram_0004a9aa: ld.w 0xc[sp],r26
ram:0004a9ae  ld.w 0x8[sp],r27
ram:0004a9b2  ld.w 0x14[sp],lp
ram:0004a9b6  ld.w 0x0[sp],r29
ram:0004a9ba  ld.w 0x4[sp],r28
ram:0004a9be  ld.w 0x10[sp],r25
ram:0004a9c2  mov r11,r10
ram:0004a9c4  zxb r10
ram:0004a9c6  addi 0x18,sp,sp
ram:0004a9ca  jmp [lp]
*/
