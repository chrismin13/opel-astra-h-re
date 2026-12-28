// FUN_ram_0004bc6c @ ram:0004bc6c  (100 bytes)

undefined2 FUN_ram_0004bc6c(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0004b75e(param_2);
  uVar2 = 0;
  do {
    if (*(short *)(uVar2 * 8 + iVar1 + 2) == param_1) {
      if (uVar2 != 0) {
        return *(undefined2 *)(uVar2 * 8 + iVar1 + -6);
      }
      return *(undefined2 *)(iVar1 + 2);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0x62;
}


/* ---- disassembly ----
ram:0004bc6c  add -0xc,sp
ram:0004bc6e  st.w lp,0x8[sp]
ram:0004bc72  st.w r28,0x4[sp]
ram:0004bc76  st.w r29,0x0[sp]
ram:0004bc7a  mov r6,r28
ram:0004bc7c  zxh r28
ram:0004bc7e  zxb r7
ram:0004bc80  movea 0x62,r0,r29
ram:0004bc84  mov r7,r6
ram:0004bc86  jarl 0x0004b75e,lp
ram:0004bc8a  mov r10,r14
ram:0004bc8c  mov 0x0,r10
ram:0004bc8e  LAB_ram_0004bc8e: mov r10,r16
ram:0004bc90  shl 0x3,r16
ram:0004bc92  add r14,r16
ram:0004bc94  ld.hu 0x2[r16],r13
ram:0004bc98  cmp r28,r13
ram:0004bc9a  bne 0x0004bcb4
ram:0004bc9c  cmp r0,r10
ram:0004bc9e  be 0x0004bcae
ram:0004bca0  shl 0x3,r10
ram:0004bca2  addi -0x8,r10,r17
ram:0004bca6  add r14,r17
ram:0004bca8  ld.hu 0x2[r17],r29
ram:0004bcac  br 0x0004bcbc
ram:0004bcae  LAB_ram_0004bcae: ld.hu 0x2[r14],r29
ram:0004bcb2  br 0x0004bcbc
ram:0004bcb4  LAB_ram_0004bcb4: add 0x1,r10
ram:0004bcb6  zxh r10
ram:0004bcb8  cmp 0x5,r10
ram:0004bcba  bc 0x0004bc8e
ram:0004bcbc  LAB_ram_0004bcbc: mov r29,r10
ram:0004bcbe  ld.w 0x8[sp],lp
ram:0004bcc2  ld.w 0x0[sp],r29
ram:0004bcc6  ld.w 0x4[sp],r28
ram:0004bcca  zxh r10
ram:0004bccc  add 0xc,sp
ram:0004bcce  jmp [lp]
*/
