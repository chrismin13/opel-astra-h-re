// CListWindow_SetPanel @ ram:00061df6  (100 bytes)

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
ram:00061df6  add -0x10,sp
ram:00061df8  st.w lp,0xc[sp]
ram:00061dfc  st.w r27,0x8[sp]
ram:00061e00  st.w r28,0x4[sp]
ram:00061e04  st.w r29,0x0[sp]
ram:00061e08  mov r6,r27
ram:00061e0a  mov r7,r28
ram:00061e0c  mov 0x0,r29
ram:00061e0e  LAB_ram_00061e0e: mov r29,r15
ram:00061e10  mul 0xdc,r15,r0
ram:00061e14  movea 0x2cd0,r27,r14
ram:00061e18  add r14,r15
ram:00061e1a  ld.w 0x40[r15],r10
ram:00061e1e  st.w r28,0x8c[r15]
ram:00061e22  mov r28,r7
ram:00061e24  ld.h 0xf8[r10],r12
ram:00061e28  ld.w 0xfc[r10],r11
ram:00061e2c  movea 0x14,r15,r6
ram:00061e30  mov 0x61e3a,lp
ram:00061e36  add r12,r6
ram:00061e38  jmp [r11]
ram:00061e3a  add 0x1,r29
ram:00061e3c  zxh r29
ram:00061e3e  addi -0x20,r29,r0
ram:00061e42  bnc 0x00061e0e
ram:00061e44  ld.w 0x8[sp],r27
ram:00061e48  ld.w 0x4[sp],r28
ram:00061e4c  ld.w 0x0[sp],r29
ram:00061e50  ld.w 0xc[sp],lp
ram:00061e54  addi 0x10,sp,sp
ram:00061e58  jmp [lp]
*/
