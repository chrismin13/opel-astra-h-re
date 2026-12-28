// CRange_GetTestValue @ ram:00080416  (602 bytes)

/* Values for DPID 11/12 and the test page: 0 tank now, 1 TC-Time, 2 TC-Dist, 3 consumption now, 4
   RC-Time, 5 RC-Dist, 6 RFC, 7 cold start distance */

void CRange_GetTestValue(int param_1,undefined1 *param_2,uint *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 4) {
    if (param_4 == 0) {
      uVar1 = CRange_calc_tank_content(param_1);
      uVar3 = float_to_uint(uVar1);
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 == 1) {
      uVar3 = float_to_uint(*(undefined4 *)(param_1 + 0x480));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 < 3) {
      uVar3 = float_to_uint(*(undefined4 *)(param_1 + 0x47c));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else {
      uVar1 = FuBC_get();
      uVar1 = FuBC_GetInstConsumption(uVar1);
      uVar1 = IC_GetDistAvgConsumption(uVar1);
      uVar1 = CRange_LimitConsumption(param_1,uVar1);
      uVar2 = float_mul(uVar1,0x42c80000);
      uVar3 = float_to_uint(uVar2);
      *param_2 = (char)(uVar3 % 0xff);
      uVar1 = float_mul(uVar1,0x447a0000);
      uVar3 = float_to_uint(uVar1);
      *param_3 = uVar3 % 10;
    }
  }
  else if (param_4 < 5) {
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x518),0x42c80000);
    uVar3 = float_to_uint(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x518),0x447a0000);
    uVar3 = float_to_uint(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 == 5) {
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x42c80000);
    uVar3 = float_to_uint(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x447a0000);
    uVar3 = float_to_uint(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 < 7) {
    *param_2 = *(char *)(param_1 + 0x4b0) != '\0';
  }
  else if (param_4 == 7) {
    *param_2 = *(char *)(param_1 + 0x540) != '\0';
  }
  return;
}


/* ---- disassembly ----
ram:00080416  addi -0x14,sp,sp
ram:0008041a  st.w lp,0x10[sp]
ram:0008041e  st.w r26,0xc[sp]
ram:00080422  st.w r27,0x8[sp]
ram:00080426  st.w r28,0x4[sp]
ram:0008042a  st.w r29,0x0[sp]
ram:0008042e  mov r6,r29
ram:00080430  mov r7,r28
ram:00080432  mov r8,r27
ram:00080434  zxb r9
ram:00080436  mov r9,r10
ram:00080438  cmp 0x4,r10
ram:0008043a  bnc 0x00080448
ram:0008043c  cmp 0x1,r10
ram:0008043e  bc 0x00080468
ram:00080440  be 0x000804a8
ram:00080442  cmp 0x3,r10
ram:00080444  bc 0x000804e6
ram:00080446  br 0x00080524
ram:00080448  LAB_ram_00080448: cmp 0x5,r10
ram:0008044a  bnc 0x00080450
ram:0008044c  jr 0x0008058c
ram:00080450  LAB_ram_00080450: bne 0x00080456
ram:00080452  jr 0x000805de
ram:00080456  LAB_ram_00080456: cmp 0x7,r10
ram:00080458  bnc 0x0008045e
ram:0008045a  jr 0x00080630
ram:0008045e  LAB_ram_0008045e: bne 0x00080464
ram:00080460  jr 0x00080644
ram:00080464  LAB_ram_00080464: jr 0x00080656
ram:00080468  LAB_ram_00080468: mov r29,r6
ram:0008046a  jarl 0x00080a40,lp
ram:0008046e  mov r10,r6
ram:00080470  jarl 0x000ba2ee,lp
ram:00080474  mov r10,r11
ram:00080476  mov r11,r17
ram:00080478  mov 0x186a0,r16
ram:0008047e  divu r16,r17,r0
ram:00080482  mov r17,r15
ram:00080484  zxb r15
ram:00080486  st.b r15,0x0[r28]
ram:0008048a  mov r11,r13
ram:0008048c  mov 0x186a0,r12
ram:00080492  divu r12,r13,r14
ram:00080496  mov r14,r11
ram:00080498  movea 0x2710,r0,r10
ram:0008049c  divu r10,r11,r0
ram:000804a0  st.w r11,0x0[r27]
ram:000804a4  jr 0x00080656
ram:000804a8  LAB_ram_000804a8: ld.w 0x480[r29],r10
ram:000804ac  mov r10,r6
ram:000804ae  jarl 0x000ba2ee,lp
ram:000804b2  mov r10,r11
ram:000804b4  mov r11,r17
ram:000804b6  mov 0x186a0,r16
ram:000804bc  divu r16,r17,r0
ram:000804c0  mov r17,r15
ram:000804c2  zxb r15
ram:000804c4  st.b r15,0x0[r28]
ram:000804c8  mov r11,r13
ram:000804ca  mov 0x186a0,r12
ram:000804d0  divu r12,r13,r14
ram:000804d4  mov r14,r11
ram:000804d6  movea 0x2710,r0,r10
ram:000804da  divu r10,r11,r0
ram:000804de  st.w r11,0x0[r27]
ram:000804e2  jr 0x00080656
ram:000804e6  LAB_ram_000804e6: ld.w 0x47c[r29],r10
ram:000804ea  mov r10,r6
ram:000804ec  jarl 0x000ba2ee,lp
ram:000804f0  mov r10,r11
ram:000804f2  mov r11,r17
ram:000804f4  mov 0x186a0,r16
ram:000804fa  divu r16,r17,r0
ram:000804fe  mov r17,r15
ram:00080500  zxb r15
ram:00080502  st.b r15,0x0[r28]
ram:00080506  mov r11,r13
ram:00080508  mov 0x186a0,r12
ram:0008050e  divu r12,r13,r14
ram:00080512  mov r14,r11
ram:00080514  movea 0x2710,r0,r10
ram:00080518  divu r10,r11,r0
ram:0008051c  st.w r11,0x0[r27]
ram:00080520  jr 0x00080656
ram:00080524  LAB_ram_00080524: jarl 0x00071dc2,lp
ram:00080528  mov r10,r6
ram:0008052a  jarl 0x00073420,lp
ram:0008052e  mov r10,r6
ram:00080530  jarl 0x00074ade,lp
ram:00080534  mov r10,r26
ram:00080536  mov r29,r6
ram:00080538  mov r26,r7
ram:0008053a  jarl 0x0007ff2c,lp
ram:0008053e  mov r10,r11
ram:00080540  mov r11,r26
ram:00080542  movhi 0x42c8,r0,r11
ram:00080546  mov r11,r7
ram:00080548  mov r26,r6
ram:0008054a  jarl 0x000bac9e,lp
ram:0008054e  mov r10,r11
ram:00080550  mov r11,r6
ram:00080552  jarl 0x000ba2ee,lp
ram:00080556  mov r10,r11
ram:00080558  mov r11,r16
ram:0008055a  movea 0xff,r0,r15
ram:0008055e  divu r15,r16,r17
ram:00080562  mov r17,r14
ram:00080564  zxb r14
ram:00080566  st.b r14,0x0[r28]
ram:0008056a  movhi 0x447a,r0,r11
ram:0008056e  mov r11,r7
ram:00080570  mov r26,r6
ram:00080572  jarl 0x000bac9e,lp
ram:00080576  mov r10,r6
ram:00080578  jarl 0x000ba2ee,lp
ram:0008057c  mov r10,r11
ram:0008057e  mov r11,r12
ram:00080580  mov 0xa,r11
ram:00080582  divu r11,r12,r13
ram:00080586  st.w r13,0x0[r27]
ram:0008058a  br 0x00080656
ram:0008058c  LAB_ram_0008058c: ld.w 0x518[r29],r11
ram:00080590  movhi 0x42c8,r0,r12
ram:00080594  mov r12,r7
ram:00080596  mov r11,r6
ram:00080598  jarl 0x000bac9e,lp
ram:0008059c  mov r10,r11
ram:0008059e  mov r11,r6
ram:000805a0  jarl 0x000ba2ee,lp
ram:000805a4  mov r10,r11
ram:000805a6  mov r11,r17
ram:000805a8  movea 0xff,r0,r16
ram:000805ac  divu r16,r17,r10
ram:000805b0  mov r10,r15
ram:000805b2  zxb r15
ram:000805b4  st.b r15,0x0[r28]
ram:000805b8  ld.w 0x518[r29],r11
ram:000805bc  movhi 0x447a,r0,r12
ram:000805c0  mov r12,r7
ram:000805c2  mov r11,r6
ram:000805c4  jarl 0x000bac9e,lp
ram:000805c8  mov r10,r6
ram:000805ca  jarl 0x000ba2ee,lp
ram:000805ce  mov r10,r11
ram:000805d0  mov r11,r13
ram:000805d2  mov 0xa,r12
ram:000805d4  divu r12,r13,r14
ram:000805d8  st.w r14,0x0[r27]
ram:000805dc  br 0x00080656
ram:000805de  LAB_ram_000805de: ld.w 0x514[r29],r11
ram:000805e2  movhi 0x42c8,r0,r12
ram:000805e6  mov r12,r7
ram:000805e8  mov r11,r6
ram:000805ea  jarl 0x000bac9e,lp
ram:000805ee  mov r10,r11
ram:000805f0  mov r11,r6
ram:000805f2  jarl 0x000ba2ee,lp
ram:000805f6  mov r10,r11
ram:000805f8  mov r11,r10
ram:000805fa  movea 0xff,r0,r17
ram:000805fe  divu r17,r10,r11
ram:00080602  mov r11,r16
ram:00080604  zxb r16
ram:00080606  st.b r16,0x0[r28]
ram:0008060a  ld.w 0x514[r29],r11
ram:0008060e  movhi 0x447a,r0,r12
ram:00080612  mov r12,r7
ram:00080614  mov r11,r6
ram:00080616  jarl 0x000bac9e,lp
ram:0008061a  mov r10,r6
ram:0008061c  jarl 0x000ba2ee,lp
ram:00080620  mov r10,r11
ram:00080622  mov r11,r14
ram:00080624  mov 0xa,r13
ram:00080626  divu r13,r14,r15
ram:0008062a  st.w r15,0x0[r27]
ram:0008062e  br 0x00080656
ram:00080630  LAB_ram_00080630: ld.bu 0x4b0[r29],r12
ram:00080634  cmp r0,r12
ram:00080636  be 0x0008063c
ram:00080638  mov 0x1,r10
ram:0008063a  br 0x0008063e
ram:0008063c  LAB_ram_0008063c: mov 0x0,r10
ram:0008063e  LAB_ram_0008063e: st.b r10,0x0[r28]
ram:00080642  br 0x00080656
ram:00080644  LAB_ram_00080644: ld.bu 0x540[r29],r11
ram:00080648  cmp r0,r11
ram:0008064a  be 0x00080650
ram:0008064c  mov 0x1,r10
ram:0008064e  br 0x00080652
ram:00080650  LAB_ram_00080650: mov 0x0,r10
ram:00080652  LAB_ram_00080652: st.b r10,0x0[r28]
ram:00080656  LAB_ram_00080656: ld.w 0x10[sp],lp
ram:0008065a  ld.w 0x0[sp],r29
ram:0008065e  ld.w 0x4[sp],r28
ram:00080662  ld.w 0x8[sp],r27
ram:00080666  ld.w 0xc[sp],r26
ram:0008066a  addi 0x14,sp,sp
ram:0008066e  jmp [lp]
*/
