// FUN_ram_000bfca6 @ ram:000bfca6  (140 bytes)

int FUN_ram_000bfca6(int param_1)

{
  int unaff_gp;
  uint uVar1;
  
  FUN_ram_000bfa90();
  if (*(int *)(unaff_gp + 0x3cc90) == 0) {
    *(int *)(unaff_gp + 0x3cc90) = unaff_gp + 0x72a50;
  }
  uVar1 = *(int *)(unaff_gp + 0x3cc90) + param_1;
  if ((uVar1 < unaff_gp + 0x72a50U) || (unaff_gp + 0x72ad0U < uVar1)) {
    param_1 = -1;
    FUN_ram_000bfec2(0xc);
  }
  else {
    *(uint *)(unaff_gp + 0x3cc90) = uVar1;
    param_1 = uVar1 - param_1;
  }
  FUN_ram_000bfa8e();
  return param_1;
}


/* ---- disassembly ----
ram:000bfca6  add -0x10,sp
ram:000bfca8  st.w lp,0xc[sp]
ram:000bfcac  st.w r28,0x8[sp]
ram:000bfcb0  addi 0x8,sp,r28
ram:000bfcb4  st.w r29,0x0[sp]
ram:000bfcb8  st.w r27,0x4[sp]
ram:000bfcbc  mov r6,r27
ram:000bfcbe  jarl 0x000bfa90,lp
ram:000bfcc2  movhi 0x4,gp,r14
ram:000bfcc6  ld.w -0x3370[r14],r14
ram:000bfcca  cmp r0,r14
ram:000bfccc  bne 0x000bfcde
ram:000bfcce  movhi 0x7,gp,r14
ram:000bfcd2  movea 0x2a50,r14,r14
ram:000bfcd6  movhi 0x4,gp,r1
ram:000bfcda  st.w r14,-0x3370[r1]
ram:000bfcde  LAB_ram_000bfcde: movhi 0x4,gp,r6
ram:000bfce2  ld.w -0x3370[r6],r6
ram:000bfce6  movhi 0x7,gp,r12
ram:000bfcea  movea 0x2a50,r12,r12
ram:000bfcee  add r27,r6
ram:000bfcf0  cmp r6,r12
ram:000bfcf2  bh 0x000bfd0e
ram:000bfcf4  movhi 0x7,gp,r11
ram:000bfcf8  movea 0x2ad0,r11,r11
ram:000bfcfc  cmp r11,r6
ram:000bfcfe  bh 0x000bfd0e
ram:000bfd00  movhi 0x4,gp,r1
ram:000bfd04  st.w r6,-0x3370[r1]
ram:000bfd08  mov r6,r29
ram:000bfd0a  sub r27,r29
ram:000bfd0c  br 0x000bfd16
ram:000bfd0e  LAB_ram_000bfd0e: mov -0x1,r29
ram:000bfd10  mov 0xc,r6
ram:000bfd12  jarl 0x000bfec2,lp
ram:000bfd16  LAB_ram_000bfd16: jarl 0x000bfa8e,lp
ram:000bfd1a  mov r29,r10
ram:000bfd1c  ld.w 0x4[sp],r27
ram:000bfd20  ld.w 0x0[sp],r29
ram:000bfd24  ld.w 0x8[sp],r28
ram:000bfd28  ld.w 0xc[sp],lp
ram:000bfd2c  addi 0x10,sp,sp
ram:000bfd30  jmp [lp]
*/
