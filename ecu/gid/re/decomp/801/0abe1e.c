// FUN_ram_000abe1e @ ram:000abe1e  (482 bytes)

void FUN_ram_000abe1e(char param_1,char param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  iVar2 = (int)param_3;
  FUN_ram_000abce4(&bStack_13,&bStack_12,&bStack_11);
  uVar1 = (int)(param_1 + 100 + (uint)bStack_13) % 100;
  bStack_13 = (byte)uVar1;
  bStack_12 = (char)((int)((int)param_2 + bStack_12 + 0x77) % 0xc) + 1;
  if (bStack_12 < 6) {
    if (bStack_12 == 2) {
      if ((uVar1 & 3) == 0) {
        if (0x1d < bStack_11) {
          bStack_11 = 0x1d;
        }
      }
      else if (0x1c < bStack_11) {
        bStack_11 = 0x1c;
      }
    }
    else if (bStack_12 == 4) goto LAB_ram_000abeb6;
  }
  else if (((bStack_12 == 6) || (bStack_12 == 9)) || (bStack_12 == 0x11)) {
LAB_ram_000abeb6:
    if (0x1e < bStack_11) {
      bStack_11 = 0x1e;
    }
  }
  if (bStack_12 < 6) {
    if (bStack_12 == 2) {
      if ((uVar1 & 3) == 0) {
        bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x73) % 0x1d) + 1;
      }
      else {
        bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x6f) % 0x1c) + 1;
      }
      goto LAB_ram_000abfd4;
    }
    if (bStack_12 != 4) goto LAB_ram_000abfac;
  }
  else if (((bStack_12 != 6) && (bStack_12 != 9)) && (bStack_12 != 0x11)) {
LAB_ram_000abfac:
    bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x7b) % 0x1f) + 1;
    goto LAB_ram_000abfd4;
  }
  bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x77) % 0x1e) + 1;
LAB_ram_000abfd4:
  FUN_ram_000abd2a(uVar1 & 0xff,bStack_12,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000abe1e  addi -0x14,sp,sp
ram:000abe22  st.w lp,0x10[sp]
ram:000abe26  st.w r27,0xc[sp]
ram:000abe2a  st.w r28,0x8[sp]
ram:000abe2e  st.w r29,0x4[sp]
ram:000abe32  mov r6,r28
ram:000abe34  sxb r28
ram:000abe36  mov r7,r27
ram:000abe38  sxb r27
ram:000abe3a  mov r8,r29
ram:000abe3c  sxb r29
ram:000abe3e  movea 0x1,sp,r6
ram:000abe42  movea 0x2,sp,r7
ram:000abe46  movea 0x3,sp,r8
ram:000abe4a  jarl 0x000abce4,lp
ram:000abe4e  ld.bu 0x1[sp],r17
ram:000abe52  mov r28,r16
ram:000abe54  addi 0x64,r16,r15
ram:000abe58  mov r15,r14
ram:000abe5a  add r17,r14
ram:000abe5c  movea 0x64,r0,r12
ram:000abe60  mov r14,r11
ram:000abe62  divh r12,r11,r13
ram:000abe66  mov r13,r10
ram:000abe68  zxb r10
ram:000abe6a  st.b r10,0x1[sp]
ram:000abe6e  ld.bu 0x2[sp],r17
ram:000abe72  addi -0x1,r17,r16
ram:000abe76  mov r27,r15
ram:000abe78  addi 0x78,r15,r14
ram:000abe7c  mov r14,r13
ram:000abe7e  add r16,r13
ram:000abe80  mov 0xc,r11
ram:000abe82  mov r13,r10
ram:000abe84  divh r11,r10,r12
ram:000abe88  addi 0x1,r12,r17
ram:000abe8c  mov r17,r16
ram:000abe8e  zxb r16
ram:000abe90  st.b r16,0x2[sp]
ram:000abe94  ld.bu 0x2[sp],r10
ram:000abe98  cmp 0x6,r10
ram:000abe9a  bnc 0x000abea6
ram:000abe9c  cmp 0x2,r10
ram:000abe9e  be 0x000abeca
ram:000abea0  cmp 0x4,r10
ram:000abea2  bne 0x000abefe
ram:000abea4  br 0x000abeb6
ram:000abea6  LAB_ram_000abea6: cmp 0x6,r10
ram:000abea8  be 0x000abeb6
ram:000abeaa  cmp 0x9,r10
ram:000abeac  be 0x000abeb6
ram:000abeae  movea 0x11,r0,r18
ram:000abeb2  cmp r18,r10
ram:000abeb4  bne 0x000abefe
ram:000abeb6  LAB_ram_000abeb6: ld.bu 0x3[sp],r15
ram:000abeba  addi -0x1f,r15,r0
ram:000abebe  bnc 0x000abefe
ram:000abec0  movea 0x1e,r0,r14
ram:000abec4  st.b r14,0x3[sp]
ram:000abec8  br 0x000abefe
ram:000abeca  LAB_ram_000abeca: ld.bu 0x1[sp],r12
ram:000abece  andi 0x3,r12,r13
ram:000abed2  mov r13,r11
ram:000abed4  cmp r0,r11
ram:000abed6  bne 0x000abeec
ram:000abed8  ld.bu 0x3[sp],r10
ram:000abedc  addi -0x1e,r10,r0
ram:000abee0  bnc 0x000abefe
ram:000abee2  movea 0x1d,r0,r17
ram:000abee6  st.b r17,0x3[sp]
ram:000abeea  br 0x000abefe
ram:000abeec  LAB_ram_000abeec: ld.bu 0x3[sp],r16
ram:000abef0  addi -0x1d,r16,r0
ram:000abef4  bnc 0x000abefe
ram:000abef6  movea 0x1c,r0,r15
ram:000abefa  st.b r15,0x3[sp]
ram:000abefe  LAB_ram_000abefe: ld.bu 0x2[sp],r10
ram:000abf02  cmp 0x6,r10
ram:000abf04  bnc 0x000abf10
ram:000abf06  cmp 0x2,r10
ram:000abf08  be 0x000abf4a
ram:000abf0a  cmp 0x4,r10
ram:000abf0c  bne 0x000abfac
ram:000abf0e  br 0x000abf20
ram:000abf10  LAB_ram_000abf10: cmp 0x6,r10
ram:000abf12  be 0x000abf20
ram:000abf14  cmp 0x9,r10
ram:000abf16  be 0x000abf20
ram:000abf18  movea 0x11,r0,r18
ram:000abf1c  cmp r18,r10
ram:000abf1e  bne 0x000abfac
ram:000abf20  LAB_ram_000abf20: ld.bu 0x3[sp],r14
ram:000abf24  addi -0x1,r14,r13
ram:000abf28  mov r29,r12
ram:000abf2a  addi 0x78,r12,r11
ram:000abf2e  mov r11,r10
ram:000abf30  add r13,r10
ram:000abf32  movea 0x1e,r0,r16
ram:000abf36  mov r10,r15
ram:000abf38  divh r16,r15,r17
ram:000abf3c  addi 0x1,r17,r14
ram:000abf40  mov r14,r13
ram:000abf42  zxb r13
ram:000abf44  st.b r13,0x3[sp]
ram:000abf48  br 0x000abfd4
ram:000abf4a  LAB_ram_000abf4a: ld.bu 0x1[sp],r11
ram:000abf4e  andi 0x3,r11,r12
ram:000abf52  mov r12,r10
ram:000abf54  cmp r0,r10
ram:000abf56  bne 0x000abf82
ram:000abf58  ld.bu 0x3[sp],r17
ram:000abf5c  addi -0x1,r17,r16
ram:000abf60  mov r29,r15
ram:000abf62  addi 0x74,r15,r14
ram:000abf66  mov r14,r13
ram:000abf68  add r16,r13
ram:000abf6a  movea 0x1d,r0,r11
ram:000abf6e  mov r13,r10
ram:000abf70  divh r11,r10,r12
ram:000abf74  addi 0x1,r12,r17
ram:000abf78  mov r17,r16
ram:000abf7a  zxb r16
ram:000abf7c  st.b r16,0x3[sp]
ram:000abf80  br 0x000abfd4
ram:000abf82  LAB_ram_000abf82: ld.bu 0x3[sp],r15
ram:000abf86  addi -0x1,r15,r14
ram:000abf8a  mov r29,r13
ram:000abf8c  addi 0x70,r13,r12
ram:000abf90  mov r12,r11
ram:000abf92  add r14,r11
ram:000abf94  movea 0x1c,r0,r17
ram:000abf98  mov r11,r16
ram:000abf9a  divh r17,r16,r10
ram:000abf9e  addi 0x1,r10,r15
ram:000abfa2  mov r15,r14
ram:000abfa4  zxb r14
ram:000abfa6  st.b r14,0x3[sp]
ram:000abfaa  br 0x000abfd4
ram:000abfac  LAB_ram_000abfac: ld.bu 0x3[sp],r13
ram:000abfb0  addi -0x1,r13,r12
ram:000abfb4  mov r29,r11
ram:000abfb6  addi 0x7c,r11,r10
ram:000abfba  mov r10,r17
ram:000abfbc  add r12,r17
ram:000abfbe  movea 0x1f,r0,r15
ram:000abfc2  mov r17,r14
ram:000abfc4  divh r15,r14,r16
ram:000abfc8  addi 0x1,r16,r13
ram:000abfcc  mov r13,r12
ram:000abfce  zxb r12
ram:000abfd0  st.b r12,0x3[sp]
ram:000abfd4  LAB_ram_000abfd4: ld.bu 0x1[sp],r11
ram:000abfd8  mov r11,r6
ram:000abfda  ld.bu 0x2[sp],r10
ram:000abfde  mov r10,r7
ram:000abfe0  ld.bu 0x3[sp],r17
ram:000abfe4  mov r17,r8
ram:000abfe6  jarl 0x000abd2a,lp
ram:000abfea  ld.w 0x10[sp],lp
ram:000abfee  ld.w 0x4[sp],r29
ram:000abff2  ld.w 0x8[sp],r28
ram:000abff6  ld.w 0xc[sp],r27
ram:000abffa  addi 0x14,sp,sp
ram:000abffe  jmp [lp]
*/
