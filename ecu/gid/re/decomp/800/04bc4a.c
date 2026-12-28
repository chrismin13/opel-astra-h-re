// FUN_ram_0004bc4a @ ram:0004bc4a  (100 bytes)

undefined2 FUN_ram_0004bc4a(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0004b73c(param_2);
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
ram:0004bc4a  add -0xc,sp
ram:0004bc4c  st.w lp,0x8[sp]
ram:0004bc50  st.w r28,0x4[sp]
ram:0004bc54  st.w r29,0x0[sp]
ram:0004bc58  mov r6,r28
ram:0004bc5a  zxh r28
ram:0004bc5c  zxb r7
ram:0004bc5e  movea 0x62,r0,r29
ram:0004bc62  mov r7,r6
ram:0004bc64  jarl 0x0004b73c,lp
ram:0004bc68  mov r10,r14
ram:0004bc6a  mov 0x0,r10
ram:0004bc6c  LAB_ram_0004bc6c: mov r10,r16
ram:0004bc6e  shl 0x3,r16
ram:0004bc70  add r14,r16
ram:0004bc72  ld.hu 0x2[r16],r13
ram:0004bc76  cmp r28,r13
ram:0004bc78  bne 0x0004bc92
ram:0004bc7a  cmp r0,r10
ram:0004bc7c  be 0x0004bc8c
ram:0004bc7e  shl 0x3,r10
ram:0004bc80  addi -0x8,r10,r17
ram:0004bc84  add r14,r17
ram:0004bc86  ld.hu 0x2[r17],r29
ram:0004bc8a  br 0x0004bc9a
ram:0004bc8c  LAB_ram_0004bc8c: ld.hu 0x2[r14],r29
ram:0004bc90  br 0x0004bc9a
ram:0004bc92  LAB_ram_0004bc92: add 0x1,r10
ram:0004bc94  zxh r10
ram:0004bc96  cmp 0x5,r10
ram:0004bc98  bc 0x0004bc6c
ram:0004bc9a  LAB_ram_0004bc9a: mov r29,r10
ram:0004bc9c  ld.w 0x8[sp],lp
ram:0004bca0  ld.w 0x0[sp],r29
ram:0004bca4  ld.w 0x4[sp],r28
ram:0004bca8  zxh r10
ram:0004bcaa  add 0xc,sp
ram:0004bcac  jmp [lp]
*/
