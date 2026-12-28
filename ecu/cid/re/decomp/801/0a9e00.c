// clock_step_date @ ram:000a9e00  (482 bytes)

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
    else if (bStack_12 == 4) goto LAB_ram_000a9e98;
  }
  else if (((bStack_12 == 6) || (bStack_12 == 9)) || (bStack_12 == 0x11)) {
LAB_ram_000a9e98:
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
      goto LAB_ram_000a9fb6;
    }
    if (bStack_12 != 4) goto LAB_ram_000a9f8e;
  }
  else if (((bStack_12 != 6) && (bStack_12 != 9)) && (bStack_12 != 0x11)) {
LAB_ram_000a9f8e:
    bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x7b) % 0x1f) + 1;
    goto LAB_ram_000a9fb6;
  }
  bStack_11 = (char)((int)(iVar2 + bStack_11 + 0x77) % 0x1e) + 1;
LAB_ram_000a9fb6:
  clock_put_date(uVar1 & 0xff,bStack_12,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000a9e00  addi -0x14,sp,sp
ram:000a9e04  st.w lp,0x10[sp]
ram:000a9e08  st.w r27,0xc[sp]
ram:000a9e0c  st.w r28,0x8[sp]
ram:000a9e10  st.w r29,0x4[sp]
ram:000a9e14  mov r6,r28
ram:000a9e16  sxb r28
ram:000a9e18  mov r7,r27
ram:000a9e1a  sxb r27
ram:000a9e1c  mov r8,r29
ram:000a9e1e  sxb r29
ram:000a9e20  movea 0x1,sp,r6
ram:000a9e24  movea 0x2,sp,r7
ram:000a9e28  movea 0x3,sp,r8
ram:000a9e2c  jarl 0x000a9cc6,lp
ram:000a9e30  ld.bu 0x1[sp],r17
ram:000a9e34  mov r28,r16
ram:000a9e36  addi 0x64,r16,r15
ram:000a9e3a  mov r15,r14
ram:000a9e3c  add r17,r14
ram:000a9e3e  movea 0x64,r0,r12
ram:000a9e42  mov r14,r11
ram:000a9e44  divh r12,r11,r13
ram:000a9e48  mov r13,r10
ram:000a9e4a  zxb r10
ram:000a9e4c  st.b r10,0x1[sp]
ram:000a9e50  ld.bu 0x2[sp],r17
ram:000a9e54  addi -0x1,r17,r16
ram:000a9e58  mov r27,r15
ram:000a9e5a  addi 0x78,r15,r14
ram:000a9e5e  mov r14,r13
ram:000a9e60  add r16,r13
ram:000a9e62  mov 0xc,r11
ram:000a9e64  mov r13,r10
ram:000a9e66  divh r11,r10,r12
ram:000a9e6a  addi 0x1,r12,r17
ram:000a9e6e  mov r17,r16
ram:000a9e70  zxb r16
ram:000a9e72  st.b r16,0x2[sp]
ram:000a9e76  ld.bu 0x2[sp],r10
ram:000a9e7a  cmp 0x6,r10
ram:000a9e7c  bnc 0x000a9e88
ram:000a9e7e  cmp 0x2,r10
ram:000a9e80  be 0x000a9eac
ram:000a9e82  cmp 0x4,r10
ram:000a9e84  bne 0x000a9ee0
ram:000a9e86  br 0x000a9e98
ram:000a9e88  LAB_ram_000a9e88: cmp 0x6,r10
ram:000a9e8a  be 0x000a9e98
ram:000a9e8c  cmp 0x9,r10
ram:000a9e8e  be 0x000a9e98
ram:000a9e90  movea 0x11,r0,r18
ram:000a9e94  cmp r18,r10
ram:000a9e96  bne 0x000a9ee0
ram:000a9e98  LAB_ram_000a9e98: ld.bu 0x3[sp],r15
ram:000a9e9c  addi -0x1f,r15,r0
ram:000a9ea0  bnc 0x000a9ee0
ram:000a9ea2  movea 0x1e,r0,r14
ram:000a9ea6  st.b r14,0x3[sp]
ram:000a9eaa  br 0x000a9ee0
ram:000a9eac  LAB_ram_000a9eac: ld.bu 0x1[sp],r12
ram:000a9eb0  andi 0x3,r12,r13
ram:000a9eb4  mov r13,r11
ram:000a9eb6  cmp r0,r11
ram:000a9eb8  bne 0x000a9ece
ram:000a9eba  ld.bu 0x3[sp],r10
ram:000a9ebe  addi -0x1e,r10,r0
ram:000a9ec2  bnc 0x000a9ee0
ram:000a9ec4  movea 0x1d,r0,r17
ram:000a9ec8  st.b r17,0x3[sp]
ram:000a9ecc  br 0x000a9ee0
ram:000a9ece  LAB_ram_000a9ece: ld.bu 0x3[sp],r16
ram:000a9ed2  addi -0x1d,r16,r0
ram:000a9ed6  bnc 0x000a9ee0
ram:000a9ed8  movea 0x1c,r0,r15
ram:000a9edc  st.b r15,0x3[sp]
ram:000a9ee0  LAB_ram_000a9ee0: ld.bu 0x2[sp],r10
ram:000a9ee4  cmp 0x6,r10
ram:000a9ee6  bnc 0x000a9ef2
ram:000a9ee8  cmp 0x2,r10
ram:000a9eea  be 0x000a9f2c
ram:000a9eec  cmp 0x4,r10
ram:000a9eee  bne 0x000a9f8e
ram:000a9ef0  br 0x000a9f02
ram:000a9ef2  LAB_ram_000a9ef2: cmp 0x6,r10
ram:000a9ef4  be 0x000a9f02
ram:000a9ef6  cmp 0x9,r10
ram:000a9ef8  be 0x000a9f02
ram:000a9efa  movea 0x11,r0,r18
ram:000a9efe  cmp r18,r10
ram:000a9f00  bne 0x000a9f8e
ram:000a9f02  LAB_ram_000a9f02: ld.bu 0x3[sp],r14
ram:000a9f06  addi -0x1,r14,r13
ram:000a9f0a  mov r29,r12
ram:000a9f0c  addi 0x78,r12,r11
ram:000a9f10  mov r11,r10
ram:000a9f12  add r13,r10
ram:000a9f14  movea 0x1e,r0,r16
ram:000a9f18  mov r10,r15
ram:000a9f1a  divh r16,r15,r17
ram:000a9f1e  addi 0x1,r17,r14
ram:000a9f22  mov r14,r13
ram:000a9f24  zxb r13
ram:000a9f26  st.b r13,0x3[sp]
ram:000a9f2a  br 0x000a9fb6
ram:000a9f2c  LAB_ram_000a9f2c: ld.bu 0x1[sp],r11
ram:000a9f30  andi 0x3,r11,r12
ram:000a9f34  mov r12,r10
ram:000a9f36  cmp r0,r10
ram:000a9f38  bne 0x000a9f64
ram:000a9f3a  ld.bu 0x3[sp],r17
ram:000a9f3e  addi -0x1,r17,r16
ram:000a9f42  mov r29,r15
ram:000a9f44  addi 0x74,r15,r14
ram:000a9f48  mov r14,r13
ram:000a9f4a  add r16,r13
ram:000a9f4c  movea 0x1d,r0,r11
ram:000a9f50  mov r13,r10
ram:000a9f52  divh r11,r10,r12
ram:000a9f56  addi 0x1,r12,r17
ram:000a9f5a  mov r17,r16
ram:000a9f5c  zxb r16
ram:000a9f5e  st.b r16,0x3[sp]
ram:000a9f62  br 0x000a9fb6
ram:000a9f64  LAB_ram_000a9f64: ld.bu 0x3[sp],r15
ram:000a9f68  addi -0x1,r15,r14
ram:000a9f6c  mov r29,r13
ram:000a9f6e  addi 0x70,r13,r12
ram:000a9f72  mov r12,r11
ram:000a9f74  add r14,r11
ram:000a9f76  movea 0x1c,r0,r17
ram:000a9f7a  mov r11,r16
ram:000a9f7c  divh r17,r16,r10
ram:000a9f80  addi 0x1,r10,r15
ram:000a9f84  mov r15,r14
ram:000a9f86  zxb r14
ram:000a9f88  st.b r14,0x3[sp]
ram:000a9f8c  br 0x000a9fb6
ram:000a9f8e  LAB_ram_000a9f8e: ld.bu 0x3[sp],r13
ram:000a9f92  addi -0x1,r13,r12
ram:000a9f96  mov r29,r11
ram:000a9f98  addi 0x7c,r11,r10
ram:000a9f9c  mov r10,r17
ram:000a9f9e  add r12,r17
ram:000a9fa0  movea 0x1f,r0,r15
ram:000a9fa4  mov r17,r14
ram:000a9fa6  divh r15,r14,r16
ram:000a9faa  addi 0x1,r16,r13
ram:000a9fae  mov r13,r12
ram:000a9fb0  zxb r12
ram:000a9fb2  st.b r12,0x3[sp]
ram:000a9fb6  LAB_ram_000a9fb6: ld.bu 0x1[sp],r11
ram:000a9fba  mov r11,r6
ram:000a9fbc  ld.bu 0x2[sp],r10
ram:000a9fc0  mov r10,r7
ram:000a9fc2  ld.bu 0x3[sp],r17
ram:000a9fc6  mov r17,r8
ram:000a9fc8  jarl 0x000a9d0c,lp
ram:000a9fcc  ld.w 0x10[sp],lp
ram:000a9fd0  ld.w 0x4[sp],r29
ram:000a9fd4  ld.w 0x8[sp],r28
ram:000a9fd8  ld.w 0xc[sp],r27
ram:000a9fdc  addi 0x14,sp,sp
ram:000a9fe0  jmp [lp]
*/
