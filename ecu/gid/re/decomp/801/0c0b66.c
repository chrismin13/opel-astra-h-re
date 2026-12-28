// FUN_ram_000c0b66 @ ram:000c0b66  (140 bytes)

int FUN_ram_000c0b66(int param_1)

{
  int unaff_gp;
  uint uVar1;
  
  FUN_ram_000c0950();
  if (*(int *)(unaff_gp + 0x3d5b8) == 0) {
    *(int *)(unaff_gp + 0x3d5b8) = unaff_gp + 0x73378;
  }
  uVar1 = *(int *)(unaff_gp + 0x3d5b8) + param_1;
  if ((uVar1 < unaff_gp + 0x73378U) || (unaff_gp + 0x733f8U < uVar1)) {
    param_1 = -1;
    FUN_ram_000c0d82(0xc);
  }
  else {
    *(uint *)(unaff_gp + 0x3d5b8) = uVar1;
    param_1 = uVar1 - param_1;
  }
  FUN_ram_000c094e();
  return param_1;
}


/* ---- disassembly ----
ram:000c0b66  add -0x10,sp
ram:000c0b68  st.w lp,0xc[sp]
ram:000c0b6c  st.w r28,0x8[sp]
ram:000c0b70  addi 0x8,sp,r28
ram:000c0b74  st.w r29,0x0[sp]
ram:000c0b78  st.w r27,0x4[sp]
ram:000c0b7c  mov r6,r27
ram:000c0b7e  jarl 0x000c0950,lp
ram:000c0b82  movhi 0x4,gp,r14
ram:000c0b86  ld.w -0x2a48[r14],r14
ram:000c0b8a  cmp r0,r14
ram:000c0b8c  bne 0x000c0b9e
ram:000c0b8e  movhi 0x7,gp,r14
ram:000c0b92  movea 0x3378,r14,r14
ram:000c0b96  movhi 0x4,gp,r1
ram:000c0b9a  st.w r14,-0x2a48[r1]
ram:000c0b9e  LAB_ram_000c0b9e: movhi 0x4,gp,r6
ram:000c0ba2  ld.w -0x2a48[r6],r6
ram:000c0ba6  movhi 0x7,gp,r12
ram:000c0baa  movea 0x3378,r12,r12
ram:000c0bae  add r27,r6
ram:000c0bb0  cmp r6,r12
ram:000c0bb2  bh 0x000c0bce
ram:000c0bb4  movhi 0x7,gp,r11
ram:000c0bb8  movea 0x33f8,r11,r11
ram:000c0bbc  cmp r11,r6
ram:000c0bbe  bh 0x000c0bce
ram:000c0bc0  movhi 0x4,gp,r1
ram:000c0bc4  st.w r6,-0x2a48[r1]
ram:000c0bc8  mov r6,r29
ram:000c0bca  sub r27,r29
ram:000c0bcc  br 0x000c0bd6
ram:000c0bce  LAB_ram_000c0bce: mov -0x1,r29
ram:000c0bd0  mov 0xc,r6
ram:000c0bd2  jarl 0x000c0d82,lp
ram:000c0bd6  LAB_ram_000c0bd6: jarl 0x000c094e,lp
ram:000c0bda  mov r29,r10
ram:000c0bdc  ld.w 0x4[sp],r27
ram:000c0be0  ld.w 0x0[sp],r29
ram:000c0be4  ld.w 0x8[sp],r28
ram:000c0be8  ld.w 0xc[sp],lp
ram:000c0bec  addi 0x10,sp,sp
ram:000c0bf0  jmp [lp]
*/
