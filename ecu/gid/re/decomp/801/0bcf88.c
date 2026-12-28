// FUN_ram_000bcf88 @ ram:000bcf88  (86 bytes)

int FUN_ram_000bcf88(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0x3a == 0x2f < (int)param_1) {
    iVar1 = 0x30;
  }
  else {
    param_1 = param_1 | 0x20;
    if ((int)param_1 < 0x67 != 0x60 < (int)param_1) {
      return 0xff;
    }
    iVar1 = 0x57;
  }
  return param_1 - iVar1;
}


/* ---- disassembly ----
ram:000bcf88  add -0x8,sp
ram:000bcf8a  st.w lp,0x4[sp]
ram:000bcf8e  st.w r28,0x0[sp]
ram:000bcf92  mov sp,r28
ram:000bcf94  addi -0x30,r6,r0
ram:000bcf98  setfge r12
ram:000bcf9c  addi -0x39,r6,r0
ram:000bcfa0  setfle r11
ram:000bcfa4  xor r12,r11
ram:000bcfa6  bne 0x000bcfae
ram:000bcfa8  movea 0x30,r0,r7
ram:000bcfac  br 0x000bcfce
ram:000bcfae  LAB_ram_000bcfae: ori 0x20,r6,r6
ram:000bcfb2  movea 0xff,r0,r10
ram:000bcfb6  addi -0x61,r6,r0
ram:000bcfba  setfge r9
ram:000bcfbe  addi -0x66,r6,r0
ram:000bcfc2  setfle r8
ram:000bcfc6  xor r9,r8
ram:000bcfc8  bne 0x000bcfd2
ram:000bcfca  movea 0x57,r0,r7
ram:000bcfce  LAB_ram_000bcfce: mov r6,r10
ram:000bcfd0  sub r7,r10
ram:000bcfd2  LAB_ram_000bcfd2: ld.w 0x4[sp],lp
ram:000bcfd6  ld.w 0x0[sp],r28
ram:000bcfda  add 0x8,sp
ram:000bcfdc  jmp [lp]
*/
