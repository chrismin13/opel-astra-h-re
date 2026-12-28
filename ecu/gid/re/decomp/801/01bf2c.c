// diag_34 @ ram:0001bf2c  (336 bytes)

/* SID 34 handler */

uint diag_34(char param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == '\0') {
    uVar2 = FUN_ram_0003ee48(*(undefined1 *)(*(int *)(DAT_ram_01003150 + 4) + 1),DAT_ram_01003310);
    if (uVar2 == 0) {
      DAT_ram_01003186 = 1;
      *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
      DAT_ram_0100319c = 1;
      DAT_ram_010031a3 = 1;
      uVar2 = 0x300;
    }
    else if (uVar2 == 0x78) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = uVar2 & 0xffff | 0x200;
    }
  }
  else if (*(short *)(DAT_ram_01003150 + 8) == 5) {
    if (((DAT_ram_01003179 == '\0') || (DAT_ram_01003175 == '\0')) ||
       (iVar1 = FUN_ram_0003efaa(), iVar1 != 0)) {
      uVar2 = 0x222;
    }
    else {
      DAT_ram_01003310 = 0;
      uVar2 = 0;
      do {
        DAT_ram_01003310 =
             DAT_ram_01003310 * 0x100 + (uint)*(byte *)(uVar2 + 2 + *(int *)(DAT_ram_01003150 + 4));
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 3);
      uVar2 = 0x400;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001bf2c  add -0x4,sp
ram:0001bf2e  st.w lp,0x0[sp]
ram:0001bf32  zxb r6
ram:0001bf34  mov r6,r17
ram:0001bf36  cmp r0,r17
ram:0001bf38  be 0x0001bfe4
ram:0001bf3a  movhi 0x100,r0,r16
ram:0001bf3e  ld.w 0x3150[r16],r16
ram:0001bf42  ld.hu 0x8[r16],r15
ram:0001bf46  cmp 0x5,r15
ram:0001bf48  be 0x0001bf52
ram:0001bf4a  movea 0x212,r0,r11
ram:0001bf4e  jr 0x0001c072
ram:0001bf52  LAB_ram_0001bf52: movhi 0x100,r0,r14
ram:0001bf56  ld.bu 0x3179[r14],r14
ram:0001bf5a  cmp r0,r14
ram:0001bf5c  be 0x0001bf74
ram:0001bf5e  movhi 0x100,r0,r13
ram:0001bf62  ld.bu 0x3175[r13],r13
ram:0001bf66  cmp r0,r13
ram:0001bf68  be 0x0001bf74
ram:0001bf6a  jarl 0x0003efaa,lp
ram:0001bf6e  mov r10,r11
ram:0001bf70  cmp r0,r11
ram:0001bf72  be 0x0001bf7a
ram:0001bf74  LAB_ram_0001bf74: movea 0x222,r0,r11
ram:0001bf78  br 0x0001c072
ram:0001bf7a  LAB_ram_0001bf7a: mov 0x0,r19
ram:0001bf7c  movhi 0x100,r0,r1
ram:0001bf80  st.w r19,0x3310[r1]
ram:0001bf84  mov 0x0,r13
ram:0001bf86  LAB_ram_0001bf86: movhi 0x100,r0,r19
ram:0001bf8a  ld.w 0x3310[r19],r19
ram:0001bf8e  shl 0x8,r19
ram:0001bf90  movhi 0x100,r0,r1
ram:0001bf94  st.w r19,0x3310[r1]
ram:0001bf98  movhi 0x100,r0,r11
ram:0001bf9c  ld.w 0x3310[r11],r11
ram:0001bfa0  movhi 0x100,r0,r12
ram:0001bfa4  ld.w 0x3150[r12],r12
ram:0001bfa8  mov r13,r11
ram:0001bfaa  addi 0x2,r11,r10
ram:0001bfae  ld.w 0x4[r12],r16
ram:0001bfb2  mov r10,r17
ram:0001bfb4  add r16,r17
ram:0001bfb6  ld.bu 0x0[r17],r15
ram:0001bfba  movhi 0x100,r0,r19
ram:0001bfbe  ld.w 0x3310[r19],r19
ram:0001bfc2  add r15,r19
ram:0001bfc4  movhi 0x100,r0,r1
ram:0001bfc8  st.w r19,0x3310[r1]
ram:0001bfcc  movhi 0x100,r0,r11
ram:0001bfd0  ld.w 0x3310[r11],r11
ram:0001bfd4  add 0x1,r13
ram:0001bfd6  zxb r13
ram:0001bfd8  mov r13,r14
ram:0001bfda  cmp 0x3,r14
ram:0001bfdc  bc 0x0001bf86
ram:0001bfde  movea 0x400,r0,r11
ram:0001bfe2  br 0x0001c072
ram:0001bfe4  LAB_ram_0001bfe4: movhi 0x100,r0,r12
ram:0001bfe8  ld.w 0x3150[r12],r12
ram:0001bfec  ld.w 0x4[r12],r13
ram:0001bff0  add 0x1,r13
ram:0001bff2  ld.bu 0x0[r13],r11
ram:0001bff6  mov r11,r6
ram:0001bff8  movhi 0x100,r0,r7
ram:0001bffc  ld.w 0x3310[r7],r7
ram:0001c000  jarl 0x0003ee48,lp
ram:0001c004  mov r10,r11
ram:0001c006  mov r11,r10
ram:0001c008  cmp r0,r10
ram:0001c00a  bne 0x0001c054
ram:0001c00c  mov 0x1,r17
ram:0001c00e  movhi 0x100,r0,r1
ram:0001c012  st.b r17,0x3186[r1]
ram:0001c016  movhi 0x100,r0,r16
ram:0001c01a  ld.w 0x3198[r16],r16
ram:0001c01e  movhi 0x100,r0,r15
ram:0001c022  ld.w 0x3150[r15],r15
ram:0001c026  ld.w 0x4[r15],r14
ram:0001c02a  ld.bu 0x0[r14],r13
ram:0001c02e  ori 0x40,r13,r12
ram:0001c032  mov r12,r11
ram:0001c034  zxb r11
ram:0001c036  st.b r11,0x0[r16]
ram:0001c03a  mov 0x1,r10
ram:0001c03c  movhi 0x100,r0,r1
ram:0001c040  st.h r10,0x319c[r1]
ram:0001c044  mov 0x1,r17
ram:0001c046  movhi 0x100,r0,r1
ram:0001c04a  st.b r17,0x31a3[r1]
ram:0001c04e  movea 0x300,r0,r11
ram:0001c052  br 0x0001c072
ram:0001c054  LAB_ram_0001c054: mov r11,r16
ram:0001c056  addi -0x78,r16,r0
ram:0001c05a  bne 0x0001c062
ram:0001c05c  movea 0x400,r0,r11
ram:0001c060  br 0x0001c072
ram:0001c062  LAB_ram_0001c062: mov r11,r15
ram:0001c064  ori 0x200,r15,r14
ram:0001c068  mov r14,r13
ram:0001c06a  zxh r13
ram:0001c06c  mov r13,r12
ram:0001c06e  mov r12,r11
ram:0001c070  zxh r11
ram:0001c072  LAB_ram_0001c072: mov r11,r10
ram:0001c074  ld.w 0x0[sp],lp
ram:0001c078  add 0x4,sp
ram:0001c07a  jmp [lp]
*/
