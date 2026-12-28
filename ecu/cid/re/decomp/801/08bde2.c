// CWodList_Clear @ ram:0008bde2  (160 bytes)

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
ram:0008bde2  add -0x10,sp
ram:0008bde4  st.w lp,0xc[sp]
ram:0008bde8  st.w r28,0x8[sp]
ram:0008bdec  st.w r29,0x4[sp]
ram:0008bdf0  mov r6,r28
ram:0008bdf2  st.h r0,0x2[sp]
ram:0008bdf6  mov 0x0,r29
ram:0008bdf8  LAB_ram_0008bdf8: mulhi 0x110,r29,r17
ram:0008bdfc  movea 0x114,r28,r15
ram:0008be00  mov r17,r16
ram:0008be02  add r15,r16
ram:0008be04  mov r16,r6
ram:0008be06  movea 0x4000,r0,r7
ram:0008be0a  jarl 0x0008a598,lp
ram:0008be0e  mulhi 0x110,r29,r14
ram:0008be12  movea 0x114,r28,r12
ram:0008be16  mov r14,r13
ram:0008be18  add r12,r13
ram:0008be1a  mov r13,r6
ram:0008be1c  movea 0x2,sp,r7
ram:0008be20  mov 0x0,r8
ram:0008be22  jarl 0x0008a754,lp
ram:0008be26  mulhi 0x110,r29,r11
ram:0008be2a  movea 0x1ba4,r28,r17
ram:0008be2e  mov r11,r10
ram:0008be30  add r17,r10
ram:0008be32  mov r10,r6
ram:0008be34  movea 0x4000,r0,r7
ram:0008be38  jarl 0x0008a598,lp
ram:0008be3c  mulhi 0x110,r29,r16
ram:0008be40  movea 0x1ba4,r28,r14
ram:0008be44  mov r16,r15
ram:0008be46  add r14,r15
ram:0008be48  mov r15,r6
ram:0008be4a  movea 0x2,sp,r7
ram:0008be4e  mov 0x0,r8
ram:0008be50  jarl 0x0008a754,lp
ram:0008be54  add 0x1,r29
ram:0008be56  zxb r29
ram:0008be58  mov r29,r13
ram:0008be5a  addi -0x19,r13,r0
ram:0008be5e  bnc 0x0008bdf8
ram:0008be60  mov 0x1,r12
ram:0008be62  st.b r12,0x3661[r28]
ram:0008be66  mov 0x1,r11
ram:0008be68  st.b r11,0x3663[r28]
ram:0008be6c  st.b r0,0x110[r28]
ram:0008be70  ld.w 0xc[sp],lp
ram:0008be74  ld.w 0x4[sp],r29
ram:0008be78  ld.w 0x8[sp],r28
ram:0008be7c  addi 0x10,sp,sp
ram:0008be80  jmp [lp]
*/
