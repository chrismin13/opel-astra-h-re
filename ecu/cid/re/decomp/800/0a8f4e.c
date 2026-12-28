// clock_step_date @ ram:000a8f4e  (482 bytes)

/* (dy, dm, dd) */

void clock_step_date(char param_1,char param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  iVar2 = (int)param_3;
  clock_get_date(&bStack_13,&bStack_12,&bStack_11);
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
    else if (bStack_12 == 4) goto LAB_ram_000a8fe6;
  }
  else if (((bStack_12 == 6) || (bStack_12 == 9)) || (bStack_12 == 0x11)) {
LAB_ram_000a8fe6:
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
      goto LAB_ram_000a9104;
    }
    if (bStack_12 != 4) goto LAB_ram_000a90dc;
  }
  else if (((bStack_12 != 6) && (bStack_12 != 9)) && (bStack_12 != 0x11)) {
LAB_ram_000a90dc:
    bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x7b) % 0x1f) + 1;
    goto LAB_ram_000a9104;
  }
  bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x77) % 0x1e) + 1;
LAB_ram_000a9104:
  clock_put_date(uVar1 & 0xff,bStack_12,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000a8f4e  addi -0x14,sp,sp
ram:000a8f52  st.w lp,0x10[sp]
ram:000a8f56  st.w r27,0xc[sp]
ram:000a8f5a  st.w r28,0x8[sp]
ram:000a8f5e  st.w r29,0x4[sp]
ram:000a8f62  mov r6,r28
ram:000a8f64  sxb r28
ram:000a8f66  mov r7,r27
ram:000a8f68  sxb r27
ram:000a8f6a  mov r8,r29
ram:000a8f6c  sxb r29
ram:000a8f6e  movea 0x1,sp,r6
ram:000a8f72  movea 0x2,sp,r7
ram:000a8f76  movea 0x3,sp,r8
ram:000a8f7a  jarl 0x000a8e14,lp
ram:000a8f7e  ld.bu 0x1[sp],r17
ram:000a8f82  mov r28,r16
ram:000a8f84  addi 0x64,r16,r15
ram:000a8f88  mov r15,r14
ram:000a8f8a  add r17,r14
ram:000a8f8c  movea 0x64,r0,r12
ram:000a8f90  mov r14,r11
ram:000a8f92  divh r12,r11,r13
ram:000a8f96  mov r13,r10
ram:000a8f98  zxb r10
ram:000a8f9a  st.b r10,0x1[sp]
ram:000a8f9e  ld.bu 0x2[sp],r17
ram:000a8fa2  addi -0x1,r17,r16
ram:000a8fa6  mov r27,r15
ram:000a8fa8  addi 0x78,r15,r14
ram:000a8fac  mov r14,r13
ram:000a8fae  add r16,r13
ram:000a8fb0  mov 0xc,r11
ram:000a8fb2  mov r13,r10
ram:000a8fb4  divh r11,r10,r12
ram:000a8fb8  addi 0x1,r12,r17
ram:000a8fbc  mov r17,r16
ram:000a8fbe  zxb r16
ram:000a8fc0  st.b r16,0x2[sp]
ram:000a8fc4  ld.bu 0x2[sp],r10
ram:000a8fc8  cmp 0x6,r10
ram:000a8fca  bnc 0x000a8fd6
ram:000a8fcc  cmp 0x2,r10
ram:000a8fce  be 0x000a8ffa
ram:000a8fd0  cmp 0x4,r10
ram:000a8fd2  bne 0x000a902e
ram:000a8fd4  br 0x000a8fe6
ram:000a8fd6  LAB_ram_000a8fd6: cmp 0x6,r10
ram:000a8fd8  be 0x000a8fe6
ram:000a8fda  cmp 0x9,r10
ram:000a8fdc  be 0x000a8fe6
ram:000a8fde  movea 0x11,r0,r18
ram:000a8fe2  cmp r18,r10
ram:000a8fe4  bne 0x000a902e
ram:000a8fe6  LAB_ram_000a8fe6: ld.bu 0x3[sp],r15
ram:000a8fea  addi -0x1f,r15,r0
ram:000a8fee  bnc 0x000a902e
ram:000a8ff0  movea 0x1e,r0,r14
ram:000a8ff4  st.b r14,0x3[sp]
ram:000a8ff8  br 0x000a902e
ram:000a8ffa  LAB_ram_000a8ffa: ld.bu 0x1[sp],r12
ram:000a8ffe  andi 0x3,r12,r13
ram:000a9002  mov r13,r11
ram:000a9004  cmp r0,r11
ram:000a9006  bne 0x000a901c
ram:000a9008  ld.bu 0x3[sp],r10
ram:000a900c  addi -0x1e,r10,r0
ram:000a9010  bnc 0x000a902e
ram:000a9012  movea 0x1d,r0,r17
ram:000a9016  st.b r17,0x3[sp]
ram:000a901a  br 0x000a902e
ram:000a901c  LAB_ram_000a901c: ld.bu 0x3[sp],r16
ram:000a9020  addi -0x1d,r16,r0
ram:000a9024  bnc 0x000a902e
ram:000a9026  movea 0x1c,r0,r15
ram:000a902a  st.b r15,0x3[sp]
ram:000a902e  LAB_ram_000a902e: ld.bu 0x2[sp],r10
ram:000a9032  cmp 0x6,r10
ram:000a9034  bnc 0x000a9040
ram:000a9036  cmp 0x2,r10
ram:000a9038  be 0x000a907a
ram:000a903a  cmp 0x4,r10
ram:000a903c  bne 0x000a90dc
ram:000a903e  br 0x000a9050
ram:000a9040  LAB_ram_000a9040: cmp 0x6,r10
ram:000a9042  be 0x000a9050
ram:000a9044  cmp 0x9,r10
ram:000a9046  be 0x000a9050
ram:000a9048  movea 0x11,r0,r18
ram:000a904c  cmp r18,r10
ram:000a904e  bne 0x000a90dc
ram:000a9050  LAB_ram_000a9050: ld.bu 0x3[sp],r14
ram:000a9054  addi -0x1,r14,r13
ram:000a9058  mov r29,r12
ram:000a905a  addi 0x78,r12,r11
ram:000a905e  mov r11,r10
ram:000a9060  add r13,r10
ram:000a9062  movea 0x1e,r0,r16
ram:000a9066  mov r10,r15
ram:000a9068  divh r16,r15,r17
ram:000a906c  addi 0x1,r17,r14
ram:000a9070  mov r14,r13
ram:000a9072  zxb r13
ram:000a9074  st.b r13,0x3[sp]
ram:000a9078  br 0x000a9104
ram:000a907a  LAB_ram_000a907a: ld.bu 0x1[sp],r11
ram:000a907e  andi 0x3,r11,r12
ram:000a9082  mov r12,r10
ram:000a9084  cmp r0,r10
ram:000a9086  bne 0x000a90b2
ram:000a9088  ld.bu 0x3[sp],r17
ram:000a908c  addi -0x1,r17,r16
ram:000a9090  mov r29,r15
ram:000a9092  addi 0x74,r15,r14
ram:000a9096  mov r14,r13
ram:000a9098  add r16,r13
ram:000a909a  movea 0x1d,r0,r11
ram:000a909e  mov r13,r10
ram:000a90a0  divh r11,r10,r12
ram:000a90a4  addi 0x1,r12,r17
ram:000a90a8  mov r17,r16
ram:000a90aa  zxb r16
ram:000a90ac  st.b r16,0x3[sp]
ram:000a90b0  br 0x000a9104
ram:000a90b2  LAB_ram_000a90b2: ld.bu 0x3[sp],r15
ram:000a90b6  addi -0x1,r15,r14
ram:000a90ba  mov r29,r13
ram:000a90bc  addi 0x70,r13,r12
ram:000a90c0  mov r12,r11
ram:000a90c2  add r14,r11
ram:000a90c4  movea 0x1c,r0,r17
ram:000a90c8  mov r11,r16
ram:000a90ca  divh r17,r16,r10
ram:000a90ce  addi 0x1,r10,r15
ram:000a90d2  mov r15,r14
ram:000a90d4  zxb r14
ram:000a90d6  st.b r14,0x3[sp]
ram:000a90da  br 0x000a9104
ram:000a90dc  LAB_ram_000a90dc: ld.bu 0x3[sp],r13
ram:000a90e0  addi -0x1,r13,r12
ram:000a90e4  mov r29,r11
ram:000a90e6  addi 0x7c,r11,r10
ram:000a90ea  mov r10,r17
ram:000a90ec  add r12,r17
ram:000a90ee  movea 0x1f,r0,r15
ram:000a90f2  mov r17,r14
ram:000a90f4  divh r15,r14,r16
ram:000a90f8  addi 0x1,r16,r13
ram:000a90fc  mov r13,r12
ram:000a90fe  zxb r12
ram:000a9100  st.b r12,0x3[sp]
ram:000a9104  LAB_ram_000a9104: ld.bu 0x1[sp],r11
ram:000a9108  mov r11,r6
ram:000a910a  ld.bu 0x2[sp],r10
ram:000a910e  mov r10,r7
ram:000a9110  ld.bu 0x3[sp],r17
ram:000a9114  mov r17,r8
ram:000a9116  jarl 0x000a8e5a,lp
ram:000a911a  ld.w 0x10[sp],lp
ram:000a911e  ld.w 0x4[sp],r29
ram:000a9122  ld.w 0x8[sp],r28
ram:000a9126  ld.w 0xc[sp],r27
ram:000a912a  addi 0x14,sp,sp
ram:000a912e  jmp [lp]
*/
