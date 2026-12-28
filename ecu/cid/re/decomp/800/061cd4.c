// CListWindow_SetPanel @ ram:00061cd4  (100 bytes)

/* remembers the page it belongs to */

void CListWindow_SetPanel(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc + param_1 + 0x2cd0;
    *(undefined4 *)(iVar1 + 0x8c) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x40) + 0xfc))
              (iVar1 + 0x14 + (int)*(short *)(*(int *)(iVar1 + 0x40) + 0xf8),param_2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00061cd4  add -0x10,sp
ram:00061cd6  st.w lp,0xc[sp]
ram:00061cda  st.w r27,0x8[sp]
ram:00061cde  st.w r28,0x4[sp]
ram:00061ce2  st.w r29,0x0[sp]
ram:00061ce6  mov r6,r27
ram:00061ce8  mov r7,r28
ram:00061cea  mov 0x0,r29
ram:00061cec  LAB_ram_00061cec: mov r29,r15
ram:00061cee  mul 0xdc,r15,r0
ram:00061cf2  movea 0x2cd0,r27,r14
ram:00061cf6  add r14,r15
ram:00061cf8  ld.w 0x40[r15],r10
ram:00061cfc  st.w r28,0x8c[r15]
ram:00061d00  mov r28,r7
ram:00061d02  ld.h 0xf8[r10],r12
ram:00061d06  ld.w 0xfc[r10],r11
ram:00061d0a  movea 0x14,r15,r6
ram:00061d0e  mov 0x61d18,lp
ram:00061d14  add r12,r6
ram:00061d16  jmp [r11]
ram:00061d18  add 0x1,r29
ram:00061d1a  zxh r29
ram:00061d1c  addi -0x20,r29,r0
ram:00061d20  bnc 0x00061cec
ram:00061d22  ld.w 0x8[sp],r27
ram:00061d26  ld.w 0x4[sp],r28
ram:00061d2a  ld.w 0x0[sp],r29
ram:00061d2e  ld.w 0xc[sp],lp
ram:00061d32  addi 0x10,sp,sp
ram:00061d36  jmp [lp]
*/
