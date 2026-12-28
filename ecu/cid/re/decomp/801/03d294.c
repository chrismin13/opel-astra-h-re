// KeyGroupCtrl_Calculate @ ram:0003d294  (444 bytes)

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
ram:0003d294  addi -0x14,sp,sp
ram:0003d298  st.w lp,0x10[sp]
ram:0003d29c  st.w r29,0xc[sp]
ram:0003d2a0  mov r6,r29
ram:0003d2a2  zxb r7
ram:0003d2a4  ld.w 0x0[r29],r17
ram:0003d2a8  cmp 0x1,r17
ram:0003d2aa  bne 0x0003d2fe
ram:0003d2ac  ld.w 0xc[r29],r16
ram:0003d2b0  ld.bu 0x334[r16],r15
ram:0003d2b4  cmp r0,r15
ram:0003d2b6  bne 0x0003d2c4
ram:0003d2b8  ld.w 0xc[r29],r14
ram:0003d2bc  ld.bu 0x331[r14],r13
ram:0003d2c0  cmp 0xa,r13
ram:0003d2c2  be 0x0003d362
ram:0003d2c4  LAB_ram_0003d2c4: st.w r0,0x0[r29]
ram:0003d2c8  mov 0x3,r12
ram:0003d2ca  st.b r12,0x8[r29]
ram:0003d2ce  st.b r0,0x8[sp]
ram:0003d2d2  mov 0xc,r11
ram:0003d2d4  st.w r11,0x4[sp]
ram:0003d2d8  jarl 0x0003bda8,lp
ram:0003d2dc  mov r10,r6
ram:0003d2de  mov 0x8,r7
ram:0003d2e0  jarl 0x0002e1d4,lp
ram:0003d2e4  mov 0xc5948,r6
ram:0003d2ea  jarl 0x0002e230,lp
ram:0003d2ee  movea 0x4,sp,r7
ram:0003d2f2  movea 0x25,r0,r6
ram:0003d2f6  mov 0x8,r8
ram:0003d2f8  jarl 0x00039aae,lp
ram:0003d2fc  br 0x0003d362
ram:0003d2fe  LAB_ram_0003d2fe: ld.w 0x0[r29],r10
ram:0003d302  cmp r0,r10
ram:0003d304  bne 0x0003d362
ram:0003d306  mov r7,r17
ram:0003d308  cmp r0,r17
ram:0003d30a  be 0x0003d362
ram:0003d30c  ld.w 0xc[r29],r16
ram:0003d310  ld.bu 0x334[r16],r15
ram:0003d314  cmp r0,r15
ram:0003d316  bne 0x0003d362
ram:0003d318  ld.w 0xc[r29],r14
ram:0003d31c  ld.bu 0x331[r14],r13
ram:0003d320  cmp 0xa,r13
ram:0003d322  bne 0x0003d362
ram:0003d324  mov 0x2,r12
ram:0003d326  st.w r12,0x0[r29]
ram:0003d32a  mov 0x3,r11
ram:0003d32c  st.b r11,0x8[r29]
ram:0003d330  st.b r0,0x8[sp]
ram:0003d334  mov 0xc,r10
ram:0003d336  st.w r10,0x4[sp]
ram:0003d33a  st.b r0,0x9[sp]
ram:0003d33e  jarl 0x0003bda8,lp
ram:0003d342  mov r10,r6
ram:0003d344  mov 0x8,r7
ram:0003d346  jarl 0x0002e1d4,lp
ram:0003d34a  mov 0xc5974,r6
ram:0003d350  jarl 0x0002e230,lp
ram:0003d354  movea 0x4,sp,r7
ram:0003d358  movea 0x24,r0,r6
ram:0003d35c  mov 0x8,r8
ram:0003d35e  jarl 0x00039aae,lp
ram:0003d362  LAB_ram_0003d362: addi 0x4,r29,r17
ram:0003d366  ld.w 0x0[r17],r16
ram:0003d36a  cmp 0x1,r16
ram:0003d36c  bne 0x0003d3cc
ram:0003d36e  ld.w 0xc[r29],r15
ram:0003d372  ld.bu 0x334[r15],r14
ram:0003d376  cmp r0,r14
ram:0003d378  bne 0x0003d38a
ram:0003d37a  ld.w 0xc[r29],r13
ram:0003d37e  ld.bu 0x332[r13],r11
ram:0003d382  andi 0x4,r11,r12
ram:0003d386  cmp r0,r12
ram:0003d388  bne 0x0003d43c
ram:0003d38a  LAB_ram_0003d38a: addi 0x4,r29,r10
ram:0003d38e  mov 0x2,r17
ram:0003d390  st.w r17,0x0[r10]
ram:0003d394  jarl 0x0003bda8,lp
ram:0003d398  mov r10,r6
ram:0003d39a  mov 0x8,r7
ram:0003d39c  jarl 0x0002e1d4,lp
ram:0003d3a0  mov 0xc5920,r6
ram:0003d3a6  jarl 0x0002e230,lp
ram:0003d3aa  movea 0x7e,r0,r16
ram:0003d3ae  st.w r16,0x4[sp]
ram:0003d3b2  mov 0x2,r15
ram:0003d3b4  st.b r15,0x8[sp]
ram:0003d3b8  st.b r0,0x9[sp]
ram:0003d3bc  movea 0x4,sp,r7
ram:0003d3c0  movea 0x24,r0,r6
ram:0003d3c4  mov 0x8,r8
ram:0003d3c6  jarl 0x00039aae,lp
ram:0003d3ca  br 0x0003d43c
ram:0003d3cc  LAB_ram_0003d3cc: addi 0x4,r29,r14
ram:0003d3d0  ld.w 0x0[r14],r13
ram:0003d3d4  cmp r0,r13
ram:0003d3d6  bne 0x0003d43c
ram:0003d3d8  ld.w 0xc[r29],r12
ram:0003d3dc  ld.bu 0x334[r12],r11
ram:0003d3e0  cmp r0,r11
ram:0003d3e2  bne 0x0003d43c
ram:0003d3e4  ld.w 0xc[r29],r10
ram:0003d3e8  ld.bu 0x332[r10],r16
ram:0003d3ec  andi 0x4,r16,r17
ram:0003d3f0  cmp r0,r17
ram:0003d3f2  be 0x0003d43c
ram:0003d3f4  addi 0x4,r29,r15
ram:0003d3f8  mov 0x2,r14
ram:0003d3fa  st.w r14,0x0[r15]
ram:0003d3fe  jarl 0x0003bda8,lp
ram:0003d402  mov r10,r6
ram:0003d404  mov 0x8,r7
ram:0003d406  jarl 0x0002e1d4,lp
ram:0003d40a  mov 0xc59a0,r6
ram:0003d410  jarl 0x0002e230,lp
ram:0003d414  ld.w 0xc[r29],r13
ram:0003d418  ld.bu 0x331[r13],r12
ram:0003d41c  st.w r12,0x4[sp]
ram:0003d420  mov 0x2,r11
ram:0003d422  st.b r11,0x8[sp]
ram:0003d426  movea 0x7e,r0,r10
ram:0003d42a  st.w r10,0x0[sp]
ram:0003d42e  movea 0x0,sp,r7
ram:0003d432  movea 0x2b,r0,r6
ram:0003d436  mov 0xc,r8
ram:0003d438  jarl 0x00039aae,lp
ram:0003d43c  LAB_ram_0003d43c: mov r29,r6
ram:0003d43e  jarl 0x0003d756,lp
ram:0003d442  ld.w 0x10[sp],lp
ram:0003d446  ld.w 0xc[sp],r29
ram:0003d44a  addi 0x14,sp,sp
ram:0003d44e  jmp [lp]
*/
