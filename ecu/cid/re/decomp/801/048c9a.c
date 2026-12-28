// DbgPopup_TextRect @ ram:00048c9a  (224 bytes)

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
ram:00048c9a  add -0x10,sp
ram:00048c9c  st.w lp,0xc[sp]
ram:00048ca0  st.w r29,0x8[sp]
ram:00048ca4  ld.h 0x0[r7],r17
ram:00048ca8  ld.h 0x2[r7],r16
ram:00048cac  ld.hu 0x4[r7],r15
ram:00048cb0  ld.hu 0x6[r7],r14
ram:00048cb4  st.h r17,0x0[sp]
ram:00048cb8  st.h r16,0x2[sp]
ram:00048cbc  st.h r15,0x4[sp]
ram:00048cc0  st.h r14,0x6[sp]
ram:00048cc4  mov r6,r29
ram:00048cc6  jarl 0x00048c46,lp
ram:00048cca  mov r10,r9
ram:00048ccc  mov 0x0,r8
ram:00048cce  LAB_ram_00048cce: mov r8,r13
ram:00048cd0  shl 0x1,r13
ram:00048cd2  add sp,r13
ram:00048cd4  ld.hu 0x0[r13],r11
ram:00048cd8  addi -0x65,r11,r0
ram:00048cdc  bnc 0x00048cfc
ram:00048cde  movea 0x64,r0,r12
ram:00048ce2  divh r12,r11
ram:00048ce4  mov 0xa,r17
ram:00048ce6  divh r17,r11,r10
ram:00048cea  mov r9,r14
ram:00048cec  add 0x1,r9
ram:00048cee  addi 0x30,r10,r10
ram:00048cf2  shl 0x1,r14
ram:00048cf4  add r29,r14
ram:00048cf6  st.h r10,0x0[r14]
ram:00048cfa  zxh r9
ram:00048cfc  LAB_ram_00048cfc: mov r8,r14
ram:00048cfe  shl 0x1,r14
ram:00048d00  add sp,r14
ram:00048d02  ld.hu 0x0[r14],r12
ram:00048d06  cmp 0xa,r12
ram:00048d08  bnh 0x00048d24
ram:00048d0a  mov 0xa,r13
ram:00048d0c  divh r13,r12
ram:00048d0e  divh r13,r12,r11
ram:00048d12  mov r9,r15
ram:00048d14  add 0x1,r9
ram:00048d16  addi 0x30,r11,r11
ram:00048d1a  shl 0x1,r15
ram:00048d1c  add r29,r15
ram:00048d1e  st.h r11,0x0[r15]
ram:00048d22  zxh r9
ram:00048d24  LAB_ram_00048d24: mov r8,r12
ram:00048d26  shl 0x1,r12
ram:00048d28  add sp,r12
ram:00048d2a  ld.hu 0x0[r12],r12
ram:00048d2e  mov 0xa,r15
ram:00048d30  mov r9,r13
ram:00048d32  shl 0x1,r13
ram:00048d34  divh r15,r12,r16
ram:00048d38  add r29,r13
ram:00048d3a  addi 0x30,r16,r16
ram:00048d3e  add 0x1,r9
ram:00048d40  st.h r16,0x0[r13]
ram:00048d44  zxh r9
ram:00048d46  cmp 0x3,r8
ram:00048d48  be 0x00048d5c
ram:00048d4a  mov r9,r17
ram:00048d4c  shl 0x1,r17
ram:00048d4e  add r29,r17
ram:00048d50  movea 0x2c,r0,r14
ram:00048d54  st.h r14,0x0[r17]
ram:00048d58  add 0x1,r9
ram:00048d5a  zxh r9
ram:00048d5c  LAB_ram_00048d5c: add 0x1,r8
ram:00048d5e  zxh r8
ram:00048d60  cmp 0x4,r8
ram:00048d62  bc 0x00048cce
ram:00048d64  shl 0x1,r9
ram:00048d66  add r29,r9
ram:00048d68  st.h r0,0x0[r9]
ram:00048d6c  ld.w 0x8[sp],r29
ram:00048d70  ld.w 0xc[sp],lp
ram:00048d74  addi 0x10,sp,sp
ram:00048d78  jmp [lp]
*/
