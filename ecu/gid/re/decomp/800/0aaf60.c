// FUN_ram_000aaf60 @ ram:000aaf60  (482 bytes)

void FUN_ram_000aaf60(char param_1,char param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  iVar2 = (int)param_3;
  FUN_ram_000aae26(&bStack_13,&bStack_12,&bStack_11);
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
    else if (bStack_12 == 4) goto LAB_ram_000aaff8;
  }
  else if (((bStack_12 == 6) || (bStack_12 == 9)) || (bStack_12 == 0x11)) {
LAB_ram_000aaff8:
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
      goto LAB_ram_000ab116;
    }
    if (bStack_12 != 4) goto LAB_ram_000ab0ee;
  }
  else if (((bStack_12 != 6) && (bStack_12 != 9)) && (bStack_12 != 0x11)) {
LAB_ram_000ab0ee:
    bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x7b) % 0x1f) + 1;
    goto LAB_ram_000ab116;
  }
  bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x77) % 0x1e) + 1;
LAB_ram_000ab116:
  FUN_ram_000aae6c(uVar1 & 0xff,bStack_12,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000aaf60  addi -0x14,sp,sp
ram:000aaf64  st.w lp,0x10[sp]
ram:000aaf68  st.w r27,0xc[sp]
ram:000aaf6c  st.w r28,0x8[sp]
ram:000aaf70  st.w r29,0x4[sp]
ram:000aaf74  mov r6,r28
ram:000aaf76  sxb r28
ram:000aaf78  mov r7,r27
ram:000aaf7a  sxb r27
ram:000aaf7c  mov r8,r29
ram:000aaf7e  sxb r29
ram:000aaf80  movea 0x1,sp,r6
ram:000aaf84  movea 0x2,sp,r7
ram:000aaf88  movea 0x3,sp,r8
ram:000aaf8c  jarl 0x000aae26,lp
ram:000aaf90  ld.bu 0x1[sp],r17
ram:000aaf94  mov r28,r16
ram:000aaf96  addi 0x64,r16,r15
ram:000aaf9a  mov r15,r14
ram:000aaf9c  add r17,r14
ram:000aaf9e  movea 0x64,r0,r12
ram:000aafa2  mov r14,r11
ram:000aafa4  divh r12,r11,r13
ram:000aafa8  mov r13,r10
ram:000aafaa  zxb r10
ram:000aafac  st.b r10,0x1[sp]
ram:000aafb0  ld.bu 0x2[sp],r17
ram:000aafb4  addi -0x1,r17,r16
ram:000aafb8  mov r27,r15
ram:000aafba  addi 0x78,r15,r14
ram:000aafbe  mov r14,r13
ram:000aafc0  add r16,r13
ram:000aafc2  mov 0xc,r11
ram:000aafc4  mov r13,r10
ram:000aafc6  divh r11,r10,r12
ram:000aafca  addi 0x1,r12,r17
ram:000aafce  mov r17,r16
ram:000aafd0  zxb r16
ram:000aafd2  st.b r16,0x2[sp]
ram:000aafd6  ld.bu 0x2[sp],r10
ram:000aafda  cmp 0x6,r10
ram:000aafdc  bnc 0x000aafe8
ram:000aafde  cmp 0x2,r10
ram:000aafe0  be 0x000ab00c
ram:000aafe2  cmp 0x4,r10
ram:000aafe4  bne 0x000ab040
ram:000aafe6  br 0x000aaff8
ram:000aafe8  LAB_ram_000aafe8: cmp 0x6,r10
ram:000aafea  be 0x000aaff8
ram:000aafec  cmp 0x9,r10
ram:000aafee  be 0x000aaff8
ram:000aaff0  movea 0x11,r0,r18
ram:000aaff4  cmp r18,r10
ram:000aaff6  bne 0x000ab040
ram:000aaff8  LAB_ram_000aaff8: ld.bu 0x3[sp],r15
ram:000aaffc  addi -0x1f,r15,r0
ram:000ab000  bnc 0x000ab040
ram:000ab002  movea 0x1e,r0,r14
ram:000ab006  st.b r14,0x3[sp]
ram:000ab00a  br 0x000ab040
ram:000ab00c  LAB_ram_000ab00c: ld.bu 0x1[sp],r12
ram:000ab010  andi 0x3,r12,r13
ram:000ab014  mov r13,r11
ram:000ab016  cmp r0,r11
ram:000ab018  bne 0x000ab02e
ram:000ab01a  ld.bu 0x3[sp],r10
ram:000ab01e  addi -0x1e,r10,r0
ram:000ab022  bnc 0x000ab040
ram:000ab024  movea 0x1d,r0,r17
ram:000ab028  st.b r17,0x3[sp]
ram:000ab02c  br 0x000ab040
ram:000ab02e  LAB_ram_000ab02e: ld.bu 0x3[sp],r16
ram:000ab032  addi -0x1d,r16,r0
ram:000ab036  bnc 0x000ab040
ram:000ab038  movea 0x1c,r0,r15
ram:000ab03c  st.b r15,0x3[sp]
ram:000ab040  LAB_ram_000ab040: ld.bu 0x2[sp],r10
ram:000ab044  cmp 0x6,r10
ram:000ab046  bnc 0x000ab052
ram:000ab048  cmp 0x2,r10
ram:000ab04a  be 0x000ab08c
ram:000ab04c  cmp 0x4,r10
ram:000ab04e  bne 0x000ab0ee
ram:000ab050  br 0x000ab062
ram:000ab052  LAB_ram_000ab052: cmp 0x6,r10
ram:000ab054  be 0x000ab062
ram:000ab056  cmp 0x9,r10
ram:000ab058  be 0x000ab062
ram:000ab05a  movea 0x11,r0,r18
ram:000ab05e  cmp r18,r10
ram:000ab060  bne 0x000ab0ee
ram:000ab062  LAB_ram_000ab062: ld.bu 0x3[sp],r14
ram:000ab066  addi -0x1,r14,r13
ram:000ab06a  mov r29,r12
ram:000ab06c  addi 0x78,r12,r11
ram:000ab070  mov r11,r10
ram:000ab072  add r13,r10
ram:000ab074  movea 0x1e,r0,r16
ram:000ab078  mov r10,r15
ram:000ab07a  divh r16,r15,r17
ram:000ab07e  addi 0x1,r17,r14
ram:000ab082  mov r14,r13
ram:000ab084  zxb r13
ram:000ab086  st.b r13,0x3[sp]
ram:000ab08a  br 0x000ab116
ram:000ab08c  LAB_ram_000ab08c: ld.bu 0x1[sp],r11
ram:000ab090  andi 0x3,r11,r12
ram:000ab094  mov r12,r10
ram:000ab096  cmp r0,r10
ram:000ab098  bne 0x000ab0c4
ram:000ab09a  ld.bu 0x3[sp],r17
ram:000ab09e  addi -0x1,r17,r16
ram:000ab0a2  mov r29,r15
ram:000ab0a4  addi 0x74,r15,r14
ram:000ab0a8  mov r14,r13
ram:000ab0aa  add r16,r13
ram:000ab0ac  movea 0x1d,r0,r11
ram:000ab0b0  mov r13,r10
ram:000ab0b2  divh r11,r10,r12
ram:000ab0b6  addi 0x1,r12,r17
ram:000ab0ba  mov r17,r16
ram:000ab0bc  zxb r16
ram:000ab0be  st.b r16,0x3[sp]
ram:000ab0c2  br 0x000ab116
ram:000ab0c4  LAB_ram_000ab0c4: ld.bu 0x3[sp],r15
ram:000ab0c8  addi -0x1,r15,r14
ram:000ab0cc  mov r29,r13
ram:000ab0ce  addi 0x70,r13,r12
ram:000ab0d2  mov r12,r11
ram:000ab0d4  add r14,r11
ram:000ab0d6  movea 0x1c,r0,r17
ram:000ab0da  mov r11,r16
ram:000ab0dc  divh r17,r16,r10
ram:000ab0e0  addi 0x1,r10,r15
ram:000ab0e4  mov r15,r14
ram:000ab0e6  zxb r14
ram:000ab0e8  st.b r14,0x3[sp]
ram:000ab0ec  br 0x000ab116
ram:000ab0ee  LAB_ram_000ab0ee: ld.bu 0x3[sp],r13
ram:000ab0f2  addi -0x1,r13,r12
ram:000ab0f6  mov r29,r11
ram:000ab0f8  addi 0x7c,r11,r10
ram:000ab0fc  mov r10,r17
ram:000ab0fe  add r12,r17
ram:000ab100  movea 0x1f,r0,r15
ram:000ab104  mov r17,r14
ram:000ab106  divh r15,r14,r16
ram:000ab10a  addi 0x1,r16,r13
ram:000ab10e  mov r13,r12
ram:000ab110  zxb r12
ram:000ab112  st.b r12,0x3[sp]
ram:000ab116  LAB_ram_000ab116: ld.bu 0x1[sp],r11
ram:000ab11a  mov r11,r6
ram:000ab11c  ld.bu 0x2[sp],r10
ram:000ab120  mov r10,r7
ram:000ab122  ld.bu 0x3[sp],r17
ram:000ab126  mov r17,r8
ram:000ab128  jarl 0x000aae6c,lp
ram:000ab12c  ld.w 0x10[sp],lp
ram:000ab130  ld.w 0x4[sp],r29
ram:000ab134  ld.w 0x8[sp],r28
ram:000ab138  ld.w 0xc[sp],r27
ram:000ab13c  addi 0x14,sp,sp
ram:000ab140  jmp [lp]
*/
