// DbgPopup_TextRect @ ram:00048b90  (224 bytes)

/* service console: shows x,y,w,h instead of the text */

void DbgPopup_TextRect(int param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort local_10 [4];
  
  local_10[0] = *param_2;
  local_10[1] = param_2[1];
  local_10[2] = param_2[2];
  local_10[3] = param_2[3];
  uVar2 = DbgPopup_TextStart();
  uVar1 = 0;
  do {
    if (100 < local_10[uVar1]) {
      *(short *)(uVar2 * 2 + param_1) = (short)((local_10[uVar1] / 100) % 10) + 0x30;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    if (10 < local_10[uVar1]) {
      *(short *)(uVar2 * 2 + param_1) = (short)((local_10[uVar1] / 10) % 10) + 0x30;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    *(ushort *)(uVar2 * 2 + param_1) = local_10[uVar1] % 10 + 0x30;
    uVar2 = uVar2 + 1 & 0xffff;
    if (uVar1 != 3) {
      *(undefined2 *)(uVar2 * 2 + param_1) = 0x2c;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 4);
  *(undefined2 *)(uVar2 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048b90  add -0x10,sp
ram:00048b92  st.w lp,0xc[sp]
ram:00048b96  st.w r29,0x8[sp]
ram:00048b9a  ld.h 0x0[r7],r17
ram:00048b9e  ld.h 0x2[r7],r16
ram:00048ba2  ld.hu 0x4[r7],r15
ram:00048ba6  ld.hu 0x6[r7],r14
ram:00048baa  st.h r17,0x0[sp]
ram:00048bae  st.h r16,0x2[sp]
ram:00048bb2  st.h r15,0x4[sp]
ram:00048bb6  st.h r14,0x6[sp]
ram:00048bba  mov r6,r29
ram:00048bbc  jarl 0x00048b3c,lp
ram:00048bc0  mov r10,r9
ram:00048bc2  mov 0x0,r8
ram:00048bc4  LAB_ram_00048bc4: mov r8,r13
ram:00048bc6  shl 0x1,r13
ram:00048bc8  add sp,r13
ram:00048bca  ld.hu 0x0[r13],r11
ram:00048bce  addi -0x65,r11,r0
ram:00048bd2  bnc 0x00048bf2
ram:00048bd4  movea 0x64,r0,r12
ram:00048bd8  divh r12,r11
ram:00048bda  mov 0xa,r17
ram:00048bdc  divh r17,r11,r10
ram:00048be0  mov r9,r14
ram:00048be2  add 0x1,r9
ram:00048be4  addi 0x30,r10,r10
ram:00048be8  shl 0x1,r14
ram:00048bea  add r29,r14
ram:00048bec  st.h r10,0x0[r14]
ram:00048bf0  zxh r9
ram:00048bf2  LAB_ram_00048bf2: mov r8,r14
ram:00048bf4  shl 0x1,r14
ram:00048bf6  add sp,r14
ram:00048bf8  ld.hu 0x0[r14],r12
ram:00048bfc  cmp 0xa,r12
ram:00048bfe  bnh 0x00048c1a
ram:00048c00  mov 0xa,r13
ram:00048c02  divh r13,r12
ram:00048c04  divh r13,r12,r11
ram:00048c08  mov r9,r15
ram:00048c0a  add 0x1,r9
ram:00048c0c  addi 0x30,r11,r11
ram:00048c10  shl 0x1,r15
ram:00048c12  add r29,r15
ram:00048c14  st.h r11,0x0[r15]
ram:00048c18  zxh r9
ram:00048c1a  LAB_ram_00048c1a: mov r8,r12
ram:00048c1c  shl 0x1,r12
ram:00048c1e  add sp,r12
ram:00048c20  ld.hu 0x0[r12],r12
ram:00048c24  mov 0xa,r15
ram:00048c26  mov r9,r13
ram:00048c28  shl 0x1,r13
ram:00048c2a  divh r15,r12,r16
ram:00048c2e  add r29,r13
ram:00048c30  addi 0x30,r16,r16
ram:00048c34  add 0x1,r9
ram:00048c36  st.h r16,0x0[r13]
ram:00048c3a  zxh r9
ram:00048c3c  cmp 0x3,r8
ram:00048c3e  be 0x00048c52
ram:00048c40  mov r9,r17
ram:00048c42  shl 0x1,r17
ram:00048c44  add r29,r17
ram:00048c46  movea 0x2c,r0,r14
ram:00048c4a  st.h r14,0x0[r17]
ram:00048c4e  add 0x1,r9
ram:00048c50  zxh r9
ram:00048c52  LAB_ram_00048c52: add 0x1,r8
ram:00048c54  zxh r8
ram:00048c56  cmp 0x4,r8
ram:00048c58  bc 0x00048bc4
ram:00048c5a  shl 0x1,r9
ram:00048c5c  add r29,r9
ram:00048c5e  st.h r0,0x0[r9]
ram:00048c62  ld.w 0x8[sp],r29
ram:00048c66  ld.w 0xc[sp],lp
ram:00048c6a  addi 0x10,sp,sp
ram:00048c6e  jmp [lp]
*/
