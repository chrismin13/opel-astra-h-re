// CWodList_AppendUtf16Z @ ram:0008b644  (140 bytes)

/* Text in a cell */

void CWodList_AppendUtf16Z(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodItem_SetAttribute(param_2 * 0x110 + param_1 + 0x114,0x8000);
      CWodTextItem_AppendUtf16Z(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendUtf16Z(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008b644  add -0x10,sp
ram:0008b646  st.w lp,0xc[sp]
ram:0008b64a  st.w r27,0x8[sp]
ram:0008b64e  st.w r28,0x4[sp]
ram:0008b652  st.w r29,0x0[sp]
ram:0008b656  mov r6,r28
ram:0008b658  mov r7,r29
ram:0008b65a  zxb r29
ram:0008b65c  zxb r8
ram:0008b65e  mov r9,r27
ram:0008b660  mov r29,r17
ram:0008b662  addi -0x19,r17,r0
ram:0008b666  bc 0x0008b6ba
ram:0008b668  mov r8,r16
ram:0008b66a  cmp r0,r16
ram:0008b66c  be 0x0008b68a
ram:0008b66e  mulhi 0x110,r29,r15
ram:0008b672  movea 0x1ba4,r28,r13
ram:0008b676  mov r15,r14
ram:0008b678  add r13,r14
ram:0008b67a  mov r14,r6
ram:0008b67c  mov r27,r7
ram:0008b67e  jarl 0x0008a0ce,lp
ram:0008b682  mov 0x1,r12
ram:0008b684  st.b r12,0x3663[r28]
ram:0008b688  br 0x0008b6ba
ram:0008b68a  LAB_ram_0008b68a: mulhi 0x110,r29,r11
ram:0008b68e  movea 0x114,r28,r17
ram:0008b692  mov r11,r10
ram:0008b694  add r17,r10
ram:0008b696  mov r10,r6
ram:0008b698  ori 0x8000,r0,r7
ram:0008b69c  jarl 0x00089aea,lp
ram:0008b6a0  mulhi 0x110,r29,r16
ram:0008b6a4  movea 0x114,r28,r14
ram:0008b6a8  mov r16,r15
ram:0008b6aa  add r14,r15
ram:0008b6ac  mov r15,r6
ram:0008b6ae  mov r27,r7
ram:0008b6b0  jarl 0x0008a0ce,lp
ram:0008b6b4  mov 0x1,r13
ram:0008b6b6  st.b r13,0x3661[r28]
ram:0008b6ba  LAB_ram_0008b6ba: ld.w 0xc[sp],lp
ram:0008b6be  ld.w 0x0[sp],r29
ram:0008b6c2  ld.w 0x4[sp],r28
ram:0008b6c6  ld.w 0x8[sp],r27
ram:0008b6ca  addi 0x10,sp,sp
ram:0008b6ce  jmp [lp]
*/
