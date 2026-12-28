// CWodList_Clear @ ram:0008b334  (160 bytes)

/* Empties all rows */

void CWodList_Clear(int param_1)

{
  uint uVar1;
  undefined2 uStack_e;
  
  uStack_e = 0;
  uVar1 = 0;
  do {
    CWodItem_SetAttribute(uVar1 * 0x110 + param_1 + 0x114,0x4000);
    CWodTextItem_SetText(uVar1 * 0x110 + param_1 + 0x114,&uStack_e,0);
    CWodItem_SetAttribute(uVar1 * 0x110 + param_1 + 0x1ba4,0x4000);
    CWodTextItem_SetText(uVar1 * 0x110 + param_1 + 0x1ba4,&uStack_e,0);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x19);
  *(undefined1 *)(param_1 + 0x3661) = 1;
  *(undefined1 *)(param_1 + 0x3663) = 1;
  *(undefined1 *)(param_1 + 0x110) = 0;
  return;
}


/* ---- disassembly ----
ram:0008b334  add -0x10,sp
ram:0008b336  st.w lp,0xc[sp]
ram:0008b33a  st.w r28,0x8[sp]
ram:0008b33e  st.w r29,0x4[sp]
ram:0008b342  mov r6,r28
ram:0008b344  st.h r0,0x2[sp]
ram:0008b348  mov 0x0,r29
ram:0008b34a  LAB_ram_0008b34a: mulhi 0x110,r29,r17
ram:0008b34e  movea 0x114,r28,r15
ram:0008b352  mov r17,r16
ram:0008b354  add r15,r16
ram:0008b356  mov r16,r6
ram:0008b358  movea 0x4000,r0,r7
ram:0008b35c  jarl 0x00089aea,lp
ram:0008b360  mulhi 0x110,r29,r14
ram:0008b364  movea 0x114,r28,r12
ram:0008b368  mov r14,r13
ram:0008b36a  add r12,r13
ram:0008b36c  mov r13,r6
ram:0008b36e  movea 0x2,sp,r7
ram:0008b372  mov 0x0,r8
ram:0008b374  jarl 0x00089ca6,lp
ram:0008b378  mulhi 0x110,r29,r11
ram:0008b37c  movea 0x1ba4,r28,r17
ram:0008b380  mov r11,r10
ram:0008b382  add r17,r10
ram:0008b384  mov r10,r6
ram:0008b386  movea 0x4000,r0,r7
ram:0008b38a  jarl 0x00089aea,lp
ram:0008b38e  mulhi 0x110,r29,r16
ram:0008b392  movea 0x1ba4,r28,r14
ram:0008b396  mov r16,r15
ram:0008b398  add r14,r15
ram:0008b39a  mov r15,r6
ram:0008b39c  movea 0x2,sp,r7
ram:0008b3a0  mov 0x0,r8
ram:0008b3a2  jarl 0x00089ca6,lp
ram:0008b3a6  add 0x1,r29
ram:0008b3a8  zxb r29
ram:0008b3aa  mov r29,r13
ram:0008b3ac  addi -0x19,r13,r0
ram:0008b3b0  bnc 0x0008b34a
ram:0008b3b2  mov 0x1,r12
ram:0008b3b4  st.b r12,0x3661[r28]
ram:0008b3b8  mov 0x1,r11
ram:0008b3ba  st.b r11,0x3663[r28]
ram:0008b3be  st.b r0,0x110[r28]
ram:0008b3c2  ld.w 0xc[sp],lp
ram:0008b3c6  ld.w 0x4[sp],r29
ram:0008b3ca  ld.w 0x8[sp],r28
ram:0008b3ce  addi 0x10,sp,sp
ram:0008b3d2  jmp [lp]
*/
