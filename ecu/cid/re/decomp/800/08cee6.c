// CWodPage_RemoveItem @ ram:0008cee6  (218 bytes)

/* Takes the item out */

undefined4 CWodPage_RemoveItem(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar3) {
      return 0;
    }
    iVar2 = **(int **)(uVar3 * 4 + param_1 + 0x14);
    uVar1 = (**(code **)(iVar2 + 0x3c))
                      ((int)*(short *)(iVar2 + 0x38) + *(int *)(uVar3 * 4 + param_1 + 0x14));
    if (uVar1 == (param_2 & 0xff)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; (int)uVar3 < (int)(*(byte *)(param_1 + 10) - 1); uVar3 = uVar3 + 1 & 0xff) {
    *(undefined4 *)(uVar3 * 4 + param_1 + 0x14) = *(undefined4 *)(uVar3 * 4 + param_1 + 0x18);
  }
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -1;
  return 1;
}


/* ---- disassembly ----
ram:0008cee6  add -0x10,sp
ram:0008cee8  st.w lp,0xc[sp]
ram:0008ceec  st.w r27,0x8[sp]
ram:0008cef0  st.w r28,0x4[sp]
ram:0008cef4  st.w r29,0x0[sp]
ram:0008cef8  mov r6,r28
ram:0008cefa  mov r7,r27
ram:0008cefc  zxb r27
ram:0008cefe  mov 0x0,r29
ram:0008cf00  br 0x0008cf9c
ram:0008cf02  LAB_ram_0008cf02: mov r29,r16
ram:0008cf04  shl 0x2,r16
ram:0008cf06  mov r16,r17
ram:0008cf08  movea 0x14,r28,r14
ram:0008cf0c  mov r17,r15
ram:0008cf0e  add r14,r15
ram:0008cf10  ld.w 0x0[r15],r13
ram:0008cf14  ld.w 0x0[r13],r13
ram:0008cf18  addi 0x38,r13,r13
ram:0008cf1c  mov r29,r11
ram:0008cf1e  shl 0x2,r11
ram:0008cf20  mov r11,r12
ram:0008cf22  movea 0x14,r28,r17
ram:0008cf26  mov r12,r10
ram:0008cf28  add r17,r10
ram:0008cf2a  ld.h 0x0[r13],r15
ram:0008cf2e  ld.w 0x0[r10],r14
ram:0008cf32  mov r15,r16
ram:0008cf34  add r14,r16
ram:0008cf36  mov r16,r6
ram:0008cf38  ld.w 0x4[r13],r13
ram:0008cf3c  mov 0x8cf44,lp
ram:0008cf42  jmp [r13]
ram:0008cf44  mov r10,r11
ram:0008cf46  mov r27,r12
ram:0008cf48  cmp r12,r11
ram:0008cf4a  bne 0x0008cf98
ram:0008cf4c  mov r29,r9
ram:0008cf4e  br 0x0008cf7c
ram:0008cf50  LAB_ram_0008cf50: mov r9,r11
ram:0008cf52  shl 0x2,r11
ram:0008cf54  mov r11,r12
ram:0008cf56  movea 0x14,r28,r17
ram:0008cf5a  mov r12,r10
ram:0008cf5c  add r17,r10
ram:0008cf5e  movea 0x14,r28,r15
ram:0008cf62  addi 0x4,r15,r16
ram:0008cf66  mov r9,r13
ram:0008cf68  shl 0x2,r13
ram:0008cf6a  mov r13,r14
ram:0008cf6c  mov r14,r12
ram:0008cf6e  add r16,r12
ram:0008cf70  ld.w 0x0[r12],r11
ram:0008cf74  st.w r11,0x0[r10]
ram:0008cf78  add 0x1,r9
ram:0008cf7a  zxb r9
ram:0008cf7c  LAB_ram_0008cf7c: mov r9,r10
ram:0008cf7e  ld.bu 0xa[r28],r17
ram:0008cf82  addi -0x1,r17,r16
ram:0008cf86  cmp r16,r10
ram:0008cf88  blt 0x0008cf50
ram:0008cf8a  ld.bu 0xa[r28],r15
ram:0008cf8e  add -0x1,r15
ram:0008cf90  st.b r15,0xa[r28]
ram:0008cf94  mov 0x1,r11
ram:0008cf96  br 0x0008cfa8
ram:0008cf98  LAB_ram_0008cf98: add 0x1,r29
ram:0008cf9a  zxb r29
ram:0008cf9c  LAB_ram_0008cf9c: mov r29,r14
ram:0008cf9e  ld.bu 0xa[r28],r13
ram:0008cfa2  cmp r13,r14
ram:0008cfa4  bc 0x0008cf02
ram:0008cfa6  mov 0x0,r11
ram:0008cfa8  LAB_ram_0008cfa8: mov r11,r10
ram:0008cfaa  ld.w 0xc[sp],lp
ram:0008cfae  ld.w 0x0[sp],r29
ram:0008cfb2  ld.w 0x4[sp],r28
ram:0008cfb6  ld.w 0x8[sp],r27
ram:0008cfba  addi 0x10,sp,sp
ram:0008cfbe  jmp [lp]
*/
