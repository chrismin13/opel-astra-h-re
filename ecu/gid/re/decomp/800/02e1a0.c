// shell_line_editor @ ram:0002e1a0  (706 bytes)

/* UART shell character handler */

void shell_line_editor(char param_1)

{
  uint uVar1;
  char acStack_7 [3];
  
  acStack_7[1] = 10;
  acStack_7[2] = 0;
  acStack_7[0] = param_1;
  if (DAT_ram_010001b4 == '\0') {
    if (param_1 == '\0') {
      FUN_ram_0002dc62();
    }
    else if (param_1 == '\r') {
      shell_print(acStack_7);
      FUN_ram_0002dc62();
    }
    else if (param_1 == '\x1b') {
      DAT_ram_010001b4 = '\x01';
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c276c);
        shell_print(&DAT_ram_01003f1c);
        DAT_ram_010001b1 = '\0';
      }
    }
    else {
      FUN_ram_0002db3c((int)param_1);
    }
  }
  else if (param_1 == '[') {
    DAT_ram_010001b3 = '[';
  }
  else {
    if ((param_1 == 'A') && (DAT_ram_010001b3 == '[')) {
      if ((DAT_ram_010035b8 != DAT_ram_010035b7) || (DAT_ram_010035b8 == 10)) {
        if (DAT_ram_010035b8 == 10) {
          DAT_ram_010035b8 = DAT_ram_010035b7;
        }
        if (DAT_ram_010035b8 == 0) {
          DAT_ram_010035b8 = 9;
        }
        else {
          DAT_ram_010035b8 = DAT_ram_010035b8 - 1;
        }
        for (uVar1 = 0; uVar1 < DAT_ram_010035b4; uVar1 = uVar1 + 1 & 0xff) {
          (&DAT_ram_01046007)[uVar1] = 8;
        }
        (&DAT_ram_01046007)[uVar1] = 0;
        shell_print(&DAT_ram_01046007);
        FUN_ram_000bd5f2(&DAT_ram_01003f1c,&shell_history + (uint)DAT_ram_010035b8 * 0x50);
        shell_print(&DAT_ram_01003f1c);
        DAT_ram_010035b4 = FUN_ram_000bd5de(&DAT_ram_01003f1c);
      }
    }
    else if ((((param_1 == 'B') && (DAT_ram_010001b3 == '[')) &&
             ((uint)DAT_ram_010035b7 != (DAT_ram_010035b8 + 1) % 10)) && (DAT_ram_010035b8 != 10)) {
      DAT_ram_010035b8 = DAT_ram_010035b8 % 10 + 1;
      for (uVar1 = 0; uVar1 < DAT_ram_010035b4; uVar1 = uVar1 + 1 & 0xff) {
        (&DAT_ram_01046007)[uVar1] = 8;
      }
      (&DAT_ram_01046007)[uVar1] = 0;
      shell_print(&DAT_ram_01046007);
      FUN_ram_000bd5f2(&DAT_ram_01003f1c,&shell_history + (uint)DAT_ram_010035b8 * 0x50);
      shell_print(&DAT_ram_01003f1c);
      DAT_ram_010035b4 = FUN_ram_000bd5de(&DAT_ram_01003f1c);
    }
    DAT_ram_010001b4 = '\0';
    DAT_ram_010001b3 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0002e1a0  add -0x8,sp
ram:0002e1a2  st.w lp,0x4[sp]
ram:0002e1a6  mov r6,r9
ram:0002e1a8  zxb r9
ram:0002e1aa  mov r9,r17
ram:0002e1ac  sxb r17
ram:0002e1ae  st.b r17,0x1[sp]
ram:0002e1b2  movea 0x1,sp,r15
ram:0002e1b6  addi 0x1,r15,r16
ram:0002e1ba  mov 0xa,r14
ram:0002e1bc  st.b r14,0x0[r16]
ram:0002e1c0  movea 0x1,sp,r12
ram:0002e1c4  addi 0x2,r12,r13
ram:0002e1c8  st.b r0,0x0[r13]
ram:0002e1cc  movhi 0x100,r0,r11
ram:0002e1d0  ld.bu 0x1b4[r11],r11
ram:0002e1d4  cmp r0,r11
ram:0002e1d6  bne 0x0002e1dc
ram:0002e1d8  jr 0x0002e3f2
ram:0002e1dc  LAB_ram_0002e1dc: mov r9,r10
ram:0002e1de  addi -0x5b,r10,r0
ram:0002e1e2  bne 0x0002e1f0
ram:0002e1e4  movhi 0x100,r0,r1
ram:0002e1e8  st.b r9,0x1b3[r1]
ram:0002e1ec  jr 0x0002e45a
ram:0002e1f0  LAB_ram_0002e1f0: mov r9,r17
ram:0002e1f2  addi -0x41,r17,r0
ram:0002e1f6  be 0x0002e1fc
ram:0002e1f8  jr 0x0002e2f2
ram:0002e1fc  LAB_ram_0002e1fc: movhi 0x100,r0,r16
ram:0002e200  ld.bu 0x1b3[r16],r16
ram:0002e204  addi -0x5b,r16,r0
ram:0002e208  bne 0x0002e2f2
ram:0002e20a  movhi 0x100,r0,r15
ram:0002e20e  ld.bu 0x35b8[r15],r15
ram:0002e212  movhi 0x100,r0,r14
ram:0002e216  ld.bu 0x35b7[r14],r14
ram:0002e21a  cmp r14,r15
ram:0002e21c  bne 0x0002e22e
ram:0002e21e  movhi 0x100,r0,r13
ram:0002e222  ld.bu 0x35b8[r13],r13
ram:0002e226  cmp 0xa,r13
ram:0002e228  be 0x0002e22e
ram:0002e22a  jr 0x0002e3dc
ram:0002e22e  LAB_ram_0002e22e: movhi 0x100,r0,r12
ram:0002e232  ld.bu 0x35b8[r12],r12
ram:0002e236  cmp 0xa,r12
ram:0002e238  bne 0x0002e24a
ram:0002e23a  movhi 0x100,r0,r11
ram:0002e23e  ld.bu 0x35b7[r11],r11
ram:0002e242  movhi 0x100,r0,r1
ram:0002e246  st.b r11,0x35b8[r1]
ram:0002e24a  LAB_ram_0002e24a: movhi 0x100,r0,r10
ram:0002e24e  ld.bu 0x35b8[r10],r10
ram:0002e252  cmp r0,r10
ram:0002e254  be 0x0002e268
ram:0002e256  mov 0x10035b8,r10
ram:0002e25c  ld.bu 0x0[r10],r17
ram:0002e260  add -0x1,r17
ram:0002e262  st.b r17,0x0[r10]
ram:0002e266  br 0x0002e272
ram:0002e268  LAB_ram_0002e268: mov 0x9,r16
ram:0002e26a  movhi 0x100,r0,r1
ram:0002e26e  st.b r16,0x35b8[r1]
ram:0002e272  LAB_ram_0002e272: mov 0x0,r16
ram:0002e274  br 0x0002e28a
ram:0002e276  LAB_ram_0002e276: mov 0x1046007,r14
ram:0002e27c  mov r16,r15
ram:0002e27e  add r14,r15
ram:0002e280  mov 0x8,r13
ram:0002e282  st.b r13,0x0[r15]
ram:0002e286  add 0x1,r16
ram:0002e288  zxb r16
ram:0002e28a  LAB_ram_0002e28a: mov r16,r12
ram:0002e28c  movhi 0x100,r0,r11
ram:0002e290  ld.hu 0x35b4[r11],r11
ram:0002e294  cmp r11,r12
ram:0002e296  bc 0x0002e276
ram:0002e298  mov 0x1046007,r17
ram:0002e29e  mov r16,r10
ram:0002e2a0  add r17,r10
ram:0002e2a2  st.b r0,0x0[r10]
ram:0002e2a6  mov 0x1046007,r6
ram:0002e2ac  jarl 0x0002f284,lp
ram:0002e2b0  movhi 0x100,r0,r15
ram:0002e2b4  ld.bu 0x35b8[r15],r15
ram:0002e2b8  mulhi 0x50,r15,r16
ram:0002e2bc  mov 0x10035bc,r13
ram:0002e2c2  mov r16,r14
ram:0002e2c4  add r13,r14
ram:0002e2c6  mov r14,r7
ram:0002e2c8  mov 0x1003f1c,r6
ram:0002e2ce  jarl 0x000bd5f2,lp
ram:0002e2d2  mov 0x1003f1c,r6
ram:0002e2d8  jarl 0x0002f284,lp
ram:0002e2dc  mov 0x1003f1c,r6
ram:0002e2e2  jarl 0x000bd5de,lp
ram:0002e2e6  zxh r10
ram:0002e2e8  movhi 0x100,r0,r1
ram:0002e2ec  st.h r10,0x35b4[r1]
ram:0002e2f0  br 0x0002e3dc
ram:0002e2f2  LAB_ram_0002e2f2: mov r9,r12
ram:0002e2f4  addi -0x42,r12,r0
ram:0002e2f8  bne 0x0002e3dc
ram:0002e2fa  movhi 0x100,r0,r11
ram:0002e2fe  ld.bu 0x1b3[r11],r11
ram:0002e302  addi -0x5b,r11,r0
ram:0002e306  bne 0x0002e3dc
ram:0002e308  movhi 0x100,r0,r10
ram:0002e30c  ld.bu 0x35b7[r10],r10
ram:0002e310  movhi 0x100,r0,r17
ram:0002e314  ld.bu 0x35b8[r17],r17
ram:0002e318  addi 0x1,r17,r16
ram:0002e31c  mov 0xa,r14
ram:0002e31e  mov r16,r13
ram:0002e320  divh r14,r13,r15
ram:0002e324  cmp r15,r10
ram:0002e326  be 0x0002e3dc
ram:0002e328  movhi 0x100,r0,r12
ram:0002e32c  ld.bu 0x35b8[r12],r12
ram:0002e330  cmp 0xa,r12
ram:0002e332  be 0x0002e3dc
ram:0002e334  mov 0xa,r10
ram:0002e336  movhi 0x100,r0,r16
ram:0002e33a  ld.bu 0x35b8[r16],r16
ram:0002e33e  mov r16,r17
ram:0002e340  divh r10,r17,r11
ram:0002e344  mov r11,r15
ram:0002e346  zxb r15
ram:0002e348  movhi 0x100,r0,r1
ram:0002e34c  st.b r15,0x35b8[r1]
ram:0002e350  mov 0x10035b8,r10
ram:0002e356  ld.bu 0x0[r10],r14
ram:0002e35a  add 0x1,r14
ram:0002e35c  st.b r14,0x0[r10]
ram:0002e360  mov 0x0,r16
ram:0002e362  br 0x0002e378
ram:0002e364  LAB_ram_0002e364: mov 0x1046007,r12
ram:0002e36a  mov r16,r13
ram:0002e36c  add r12,r13
ram:0002e36e  mov 0x8,r11
ram:0002e370  st.b r11,0x0[r13]
ram:0002e374  add 0x1,r16
ram:0002e376  zxb r16
ram:0002e378  LAB_ram_0002e378: mov r16,r10
ram:0002e37a  movhi 0x100,r0,r17
ram:0002e37e  ld.hu 0x35b4[r17],r17
ram:0002e382  cmp r17,r10
ram:0002e384  bc 0x0002e364
ram:0002e386  mov 0x1046007,r15
ram:0002e38c  add r15,r16
ram:0002e38e  st.b r0,0x0[r16]
ram:0002e392  mov 0x1046007,r6
ram:0002e398  jarl 0x0002f284,lp
ram:0002e39c  movhi 0x100,r0,r13
ram:0002e3a0  ld.bu 0x35b8[r13],r13
ram:0002e3a4  mulhi 0x50,r13,r14
ram:0002e3a8  mov 0x10035bc,r11
ram:0002e3ae  mov r14,r12
ram:0002e3b0  add r11,r12
ram:0002e3b2  mov r12,r7
ram:0002e3b4  mov 0x1003f1c,r6
ram:0002e3ba  jarl 0x000bd5f2,lp
ram:0002e3be  mov 0x1003f1c,r6
ram:0002e3c4  jarl 0x0002f284,lp
ram:0002e3c8  mov 0x1003f1c,r6
ram:0002e3ce  jarl 0x000bd5de,lp
ram:0002e3d2  zxh r10
ram:0002e3d4  movhi 0x100,r0,r1
ram:0002e3d8  st.h r10,0x35b4[r1]
ram:0002e3dc  LAB_ram_0002e3dc: mov 0x0,r19
ram:0002e3de  movhi 0x100,r0,r1
ram:0002e3e2  st.b r19,0x1b4[r1]
ram:0002e3e6  mov 0x0,r19
ram:0002e3e8  movhi 0x100,r0,r1
ram:0002e3ec  st.b r19,0x1b3[r1]
ram:0002e3f0  br 0x0002e45a
ram:0002e3f2  LAB_ram_0002e3f2: mov r9,r10
ram:0002e3f4  cmp r0,r10
ram:0002e3f6  be 0x0002e414
ram:0002e3f8  cmp 0xd,r10
ram:0002e3fa  be 0x0002e406
ram:0002e3fc  movea 0x1b,r0,r18
ram:0002e400  cmp r18,r10
ram:0002e402  be 0x0002e41a
ram:0002e404  br 0x0002e44e
ram:0002e406  LAB_ram_0002e406: movea 0x1,sp,r6
ram:0002e40a  jarl 0x0002f284,lp
ram:0002e40e  jarl 0x0002dc62,lp
ram:0002e412  br 0x0002e45a
ram:0002e414  LAB_ram_0002e414: jarl 0x0002dc62,lp
ram:0002e418  br 0x0002e45a
ram:0002e41a  LAB_ram_0002e41a: mov 0x1,r19
ram:0002e41c  movhi 0x100,r0,r1
ram:0002e420  st.b r19,0x1b4[r1]
ram:0002e424  movhi 0x100,r0,r10
ram:0002e428  ld.bu 0x1b1[r10],r10
ram:0002e42c  cmp r0,r10
ram:0002e42e  be 0x0002e45a
ram:0002e430  mov 0xc276c,r6
ram:0002e436  jarl 0x0002f284,lp
ram:0002e43a  mov 0x1003f1c,r6
ram:0002e440  jarl 0x0002f284,lp
ram:0002e444  movhi 0x100,r0,r1
ram:0002e448  st.b r0,0x1b1[r1]
ram:0002e44c  br 0x0002e45a
ram:0002e44e  LAB_ram_0002e44e: mov r9,r17
ram:0002e450  sxb r17
ram:0002e452  mov r17,r16
ram:0002e454  mov r16,r6
ram:0002e456  jarl 0x0002db3c,lp
ram:0002e45a  LAB_ram_0002e45a: ld.w 0x4[sp],lp
ram:0002e45e  add 0x8,sp
ram:0002e460  jmp [lp]
*/
