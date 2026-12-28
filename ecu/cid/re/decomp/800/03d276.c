// KeyGroupCtrl_Calculate @ ram:0003d276  (444 bytes)

/* Requests, releases or transfers key group 0 (climate knob) and 2 (radio knob) for the new owner
    */

void KeyGroupCtrl_Calculate(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  uint uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  if (*param_1 == 1) {
    if ((*(char *)(param_1[3] + 0x334) != '\0') || (*(char *)(param_1[3] + 0x331) != '\n')) {
      *param_1 = 0;
      *(undefined1 *)(param_1 + 2) = 3;
      uStack_c = 0;
      uStack_10 = 0xc;
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,8);
      log_printf("CalculateState:Release IDX_KEYGROUP_0 (ECC)");
      cs_call_subscribers(0x25,&uStack_10,8);
    }
  }
  else if ((((*param_1 == 0) && (param_2 != '\0')) && (*(char *)(param_1[3] + 0x334) == '\0')) &&
          (*(char *)(param_1[3] + 0x331) == '\n')) {
    *param_1 = 2;
    *(undefined1 *)(param_1 + 2) = 3;
    uStack_c = 0;
    uStack_10 = 0xc;
    uStack_b = 0;
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    log_printf("CalculateState:Request IDX_KEYGROUP_0 (ECC)");
    cs_call_subscribers(0x24,&uStack_10,8);
  }
  if (param_1[1] == 1) {
    if ((*(char *)(param_1[3] + 0x334) != '\0') || ((*(byte *)(param_1[3] + 0x332) & 4) == 0)) {
      param_1[1] = 2;
      uVar1 = Dah_GetLog();
      log_begin_module(uVar1,8);
      log_printf("CalculateState:Request KeyGroup_2 (RCT)");
      uStack_10 = 0x7e;
      uStack_c = 2;
      uStack_b = 0;
      cs_call_subscribers(0x24,&uStack_10,8);
    }
  }
  else if (((param_1[1] == 0) && (*(char *)(param_1[3] + 0x334) == '\0')) &&
          ((*(byte *)(param_1[3] + 0x332) & 4) != 0)) {
    param_1[1] = 2;
    uVar1 = Dah_GetLog();
    log_begin_module(uVar1,8);
    log_printf("CalculateState:Transfer KeyGroup_2 (RCT)");
    uStack_10 = (uint)*(byte *)(param_1[3] + 0x331);
    uStack_c = 2;
    local_14 = 0x7e;
    cs_call_subscribers(0x2b,&local_14,0xc);
  }
  ApplyEhuRotaryState(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d276  addi -0x14,sp,sp
ram:0003d27a  st.w lp,0x10[sp]
ram:0003d27e  st.w r29,0xc[sp]
ram:0003d282  mov r6,r29
ram:0003d284  zxb r7
ram:0003d286  ld.w 0x0[r29],r17
ram:0003d28a  cmp 0x1,r17
ram:0003d28c  bne 0x0003d2e0
ram:0003d28e  ld.w 0xc[r29],r16
ram:0003d292  ld.bu 0x334[r16],r15
ram:0003d296  cmp r0,r15
ram:0003d298  bne 0x0003d2a6
ram:0003d29a  ld.w 0xc[r29],r14
ram:0003d29e  ld.bu 0x331[r14],r13
ram:0003d2a2  cmp 0xa,r13
ram:0003d2a4  be 0x0003d344
ram:0003d2a6  LAB_ram_0003d2a6: st.w r0,0x0[r29]
ram:0003d2aa  mov 0x3,r12
ram:0003d2ac  st.b r12,0x8[r29]
ram:0003d2b0  st.b r0,0x8[sp]
ram:0003d2b4  mov 0xc,r11
ram:0003d2b6  st.w r11,0x4[sp]
ram:0003d2ba  jarl 0x0003bd8a,lp
ram:0003d2be  mov r10,r6
ram:0003d2c0  mov 0x8,r7
ram:0003d2c2  jarl 0x0002e1c2,lp
ram:0003d2c6  mov 0xc4a7c,r6
ram:0003d2cc  jarl 0x0002e21e,lp
ram:0003d2d0  movea 0x4,sp,r7
ram:0003d2d4  movea 0x25,r0,r6
ram:0003d2d8  mov 0x8,r8
ram:0003d2da  jarl 0x00039a90,lp
ram:0003d2de  br 0x0003d344
ram:0003d2e0  LAB_ram_0003d2e0: ld.w 0x0[r29],r10
ram:0003d2e4  cmp r0,r10
ram:0003d2e6  bne 0x0003d344
ram:0003d2e8  mov r7,r17
ram:0003d2ea  cmp r0,r17
ram:0003d2ec  be 0x0003d344
ram:0003d2ee  ld.w 0xc[r29],r16
ram:0003d2f2  ld.bu 0x334[r16],r15
ram:0003d2f6  cmp r0,r15
ram:0003d2f8  bne 0x0003d344
ram:0003d2fa  ld.w 0xc[r29],r14
ram:0003d2fe  ld.bu 0x331[r14],r13
ram:0003d302  cmp 0xa,r13
ram:0003d304  bne 0x0003d344
ram:0003d306  mov 0x2,r12
ram:0003d308  st.w r12,0x0[r29]
ram:0003d30c  mov 0x3,r11
ram:0003d30e  st.b r11,0x8[r29]
ram:0003d312  st.b r0,0x8[sp]
ram:0003d316  mov 0xc,r10
ram:0003d318  st.w r10,0x4[sp]
ram:0003d31c  st.b r0,0x9[sp]
ram:0003d320  jarl 0x0003bd8a,lp
ram:0003d324  mov r10,r6
ram:0003d326  mov 0x8,r7
ram:0003d328  jarl 0x0002e1c2,lp
ram:0003d32c  mov 0xc4aa8,r6
ram:0003d332  jarl 0x0002e21e,lp
ram:0003d336  movea 0x4,sp,r7
ram:0003d33a  movea 0x24,r0,r6
ram:0003d33e  mov 0x8,r8
ram:0003d340  jarl 0x00039a90,lp
ram:0003d344  LAB_ram_0003d344: addi 0x4,r29,r17
ram:0003d348  ld.w 0x0[r17],r16
ram:0003d34c  cmp 0x1,r16
ram:0003d34e  bne 0x0003d3ae
ram:0003d350  ld.w 0xc[r29],r15
ram:0003d354  ld.bu 0x334[r15],r14
ram:0003d358  cmp r0,r14
ram:0003d35a  bne 0x0003d36c
ram:0003d35c  ld.w 0xc[r29],r13
ram:0003d360  ld.bu 0x332[r13],r11
ram:0003d364  andi 0x4,r11,r12
ram:0003d368  cmp r0,r12
ram:0003d36a  bne 0x0003d41e
ram:0003d36c  LAB_ram_0003d36c: addi 0x4,r29,r10
ram:0003d370  mov 0x2,r17
ram:0003d372  st.w r17,0x0[r10]
ram:0003d376  jarl 0x0003bd8a,lp
ram:0003d37a  mov r10,r6
ram:0003d37c  mov 0x8,r7
ram:0003d37e  jarl 0x0002e1c2,lp
ram:0003d382  mov 0xc4a54,r6
ram:0003d388  jarl 0x0002e21e,lp
ram:0003d38c  movea 0x7e,r0,r16
ram:0003d390  st.w r16,0x4[sp]
ram:0003d394  mov 0x2,r15
ram:0003d396  st.b r15,0x8[sp]
ram:0003d39a  st.b r0,0x9[sp]
ram:0003d39e  movea 0x4,sp,r7
ram:0003d3a2  movea 0x24,r0,r6
ram:0003d3a6  mov 0x8,r8
ram:0003d3a8  jarl 0x00039a90,lp
ram:0003d3ac  br 0x0003d41e
ram:0003d3ae  LAB_ram_0003d3ae: addi 0x4,r29,r14
ram:0003d3b2  ld.w 0x0[r14],r13
ram:0003d3b6  cmp r0,r13
ram:0003d3b8  bne 0x0003d41e
ram:0003d3ba  ld.w 0xc[r29],r12
ram:0003d3be  ld.bu 0x334[r12],r11
ram:0003d3c2  cmp r0,r11
ram:0003d3c4  bne 0x0003d41e
ram:0003d3c6  ld.w 0xc[r29],r10
ram:0003d3ca  ld.bu 0x332[r10],r16
ram:0003d3ce  andi 0x4,r16,r17
ram:0003d3d2  cmp r0,r17
ram:0003d3d4  be 0x0003d41e
ram:0003d3d6  addi 0x4,r29,r15
ram:0003d3da  mov 0x2,r14
ram:0003d3dc  st.w r14,0x0[r15]
ram:0003d3e0  jarl 0x0003bd8a,lp
ram:0003d3e4  mov r10,r6
ram:0003d3e6  mov 0x8,r7
ram:0003d3e8  jarl 0x0002e1c2,lp
ram:0003d3ec  mov 0xc4ad4,r6
ram:0003d3f2  jarl 0x0002e21e,lp
ram:0003d3f6  ld.w 0xc[r29],r13
ram:0003d3fa  ld.bu 0x331[r13],r12
ram:0003d3fe  st.w r12,0x4[sp]
ram:0003d402  mov 0x2,r11
ram:0003d404  st.b r11,0x8[sp]
ram:0003d408  movea 0x7e,r0,r10
ram:0003d40c  st.w r10,0x0[sp]
ram:0003d410  movea 0x0,sp,r7
ram:0003d414  movea 0x2b,r0,r6
ram:0003d418  mov 0xc,r8
ram:0003d41a  jarl 0x00039a90,lp
ram:0003d41e  LAB_ram_0003d41e: mov r29,r6
ram:0003d420  jarl 0x0003d738,lp
ram:0003d424  ld.w 0x10[sp],lp
ram:0003d428  ld.w 0xc[sp],r29
ram:0003d42c  addi 0x14,sp,sp
ram:0003d430  jmp [lp]
*/
