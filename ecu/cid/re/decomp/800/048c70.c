// DbgPopup_TextRaw @ ram:00048c70  (112 bytes)

/* service console: shows the raw text with * for ESC and line breaks */

void DbgPopup_TextRaw(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = DbgPopup_TextStart();
  while( true ) {
    sVar2 = *(short *)(uVar3 * 2 + param_2);
    if ((sVar2 == 0) || (0xfe < uVar3)) break;
    if ((sVar2 == 0x1b) || (sVar2 == 10)) {
      sVar2 = 0x2a;
    }
    *(short *)(uVar1 * 2 + param_1) = sVar2;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar3 = uVar3 + 1 & 0xffff;
  }
  *(undefined2 *)(uVar1 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048c70  add -0x10,sp
ram:00048c72  st.w lp,0xc[sp]
ram:00048c76  st.w r27,0x8[sp]
ram:00048c7a  st.w r28,0x4[sp]
ram:00048c7e  st.w r29,0x0[sp]
ram:00048c82  mov r7,r27
ram:00048c84  mov 0x0,r29
ram:00048c86  mov r6,r28
ram:00048c88  jarl 0x00048b3c,lp
ram:00048c8c  br 0x00048cae
ram:00048c8e  LAB_ram_00048c8e: addi -0x1b,r11,r0
ram:00048c92  be 0x00048c98
ram:00048c94  cmp 0xa,r11
ram:00048c96  bne 0x00048c9c
ram:00048c98  LAB_ram_00048c98: movea 0x2a,r0,r11
ram:00048c9c  LAB_ram_00048c9c: mov r10,r15
ram:00048c9e  shl 0x1,r15
ram:00048ca0  add r28,r15
ram:00048ca2  st.h r11,0x0[r15]
ram:00048ca6  add 0x1,r10
ram:00048ca8  zxh r10
ram:00048caa  add 0x1,r29
ram:00048cac  zxh r29
ram:00048cae  LAB_ram_00048cae: mov r29,r12
ram:00048cb0  shl 0x1,r12
ram:00048cb2  add r27,r12
ram:00048cb4  ld.hu 0x0[r12],r11
ram:00048cb8  cmp r0,r11
ram:00048cba  be 0x00048cc2
ram:00048cbc  addi -0xff,r29,r0
ram:00048cc0  bnc 0x00048c8e
ram:00048cc2  LAB_ram_00048cc2: shl 0x1,r10
ram:00048cc4  add r28,r10
ram:00048cc6  st.h r0,0x0[r10]
ram:00048cca  ld.w 0x8[sp],r27
ram:00048cce  ld.w 0x4[sp],r28
ram:00048cd2  ld.w 0x0[sp],r29
ram:00048cd6  ld.w 0xc[sp],lp
ram:00048cda  addi 0x10,sp,sp
ram:00048cde  jmp [lp]
*/
