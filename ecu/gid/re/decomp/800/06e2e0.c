// FUN_ram_0006e2e0 @ ram:0006e2e0  (174 bytes)

undefined4 FUN_ram_0006e2e0(undefined1 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_1) {
  default:
    uVar1 = 0;
    break;
  case 1:
    *param_2 = DAT_ram_fffff400;
    break;
  case 2:
    *param_2 = DAT_ram_fffff402;
    break;
  case 3:
    *param_2 = DAT_ram_fffff404;
    break;
  case 4:
    *param_2 = DAT_ram_fffff406;
    break;
  case 5:
    *param_2 = DAT_ram_fffff408;
    break;
  case 6:
    *param_2 = DAT_ram_fffff40a;
    break;
  case 7:
    *param_2 = (char)DAT_ram_fffff40c;
    break;
  case 8:
    *param_2 = (char)((ushort)DAT_ram_fffff40c >> 8);
    break;
  case 9:
    *param_2 = DAT_ram_fffff40e;
    break;
  case 10:
    *param_2 = DAT_ram_fffff002;
    break;
  case 0xb:
    *param_2 = DAT_ram_fffff008;
    break;
  case 0xc:
    *param_2 = DAT_ram_fffff00a;
    break;
  case 0xd:
    *param_2 = DAT_ram_fffff00c;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006e2e0  zxb r6
ram:0006e2e2  mov 0x1,r9
ram:0006e2e4  mov r6,r10
ram:0006e2e6  cmp 0xd,r10
ram:0006e2e8  bh 0x0006e39e
ram:0006e2ea  switchD: switch r10
ram:0006e308  caseD_1: ld.bu -0xc00[r0],r16
ram:0006e30c  st.b r16,0x0[r7]
ram:0006e310  br 0x0006e3a0
ram:0006e312  caseD_2: ld.bu -0xbfe[r0],r15
ram:0006e316  st.b r15,0x0[r7]
ram:0006e31a  br 0x0006e3a0
ram:0006e31c  caseD_3: ld.bu -0xbfc[r0],r14
ram:0006e320  st.b r14,0x0[r7]
ram:0006e324  br 0x0006e3a0
ram:0006e326  caseD_4: ld.bu -0xbfa[r0],r13
ram:0006e32a  st.b r13,0x0[r7]
ram:0006e32e  br 0x0006e3a0
ram:0006e330  caseD_5: ld.bu -0xbf8[r0],r12
ram:0006e334  st.b r12,0x0[r7]
ram:0006e338  br 0x0006e3a0
ram:0006e33a  caseD_6: ld.bu -0xbf6[r0],r11
ram:0006e33e  st.b r11,0x0[r7]
ram:0006e342  br 0x0006e3a0
ram:0006e344  caseD_7: ld.hu -0xbf4[r0],r10
ram:0006e348  andi 0xff,r10,r17
ram:0006e34c  mov r17,r16
ram:0006e34e  zxb r16
ram:0006e350  st.b r16,0x0[r7]
ram:0006e354  br 0x0006e3a0
ram:0006e356  caseD_8: ld.hu -0xbf4[r0],r15
ram:0006e35a  mov r15,r14
ram:0006e35c  sar 0x8,r14
ram:0006e35e  andi 0xff,r14,r13
ram:0006e362  mov r13,r12
ram:0006e364  zxb r12
ram:0006e366  st.b r12,0x0[r7]
ram:0006e36a  br 0x0006e3a0
ram:0006e36c  caseD_9: ld.bu -0xbf2[r0],r11
ram:0006e370  st.b r11,0x0[r7]
ram:0006e374  br 0x0006e3a0
ram:0006e376  caseD_a: ld.bu -0xffe[r0],r10
ram:0006e37a  st.b r10,0x0[r7]
ram:0006e37e  br 0x0006e3a0
ram:0006e380  caseD_b: ld.bu -0xff8[r0],r17
ram:0006e384  st.b r17,0x0[r7]
ram:0006e388  br 0x0006e3a0
ram:0006e38a  caseD_c: ld.bu -0xff6[r0],r16
ram:0006e38e  st.b r16,0x0[r7]
ram:0006e392  br 0x0006e3a0
ram:0006e394  caseD_d: ld.bu -0xff4[r0],r15
ram:0006e398  st.b r15,0x0[r7]
ram:0006e39c  br 0x0006e3a0
ram:0006e39e  caseD_0: mov 0x0,r9
ram:0006e3a0  LAB_ram_0006e3a0: mov r9,r14
ram:0006e3a2  mov r14,r11
ram:0006e3a4  zxb r11
ram:0006e3a6  mov r11,r10
ram:0006e3a8  jmp [lp]
*/
