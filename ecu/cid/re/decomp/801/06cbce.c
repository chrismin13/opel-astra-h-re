// ft_read_port @ ram:0006cbce  (174 bytes)

/* (n) Input and output registers */

undefined4 ft_read_port(undefined1 param_1,undefined1 *param_2)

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
ram:0006cbce  zxb r6
ram:0006cbd0  mov 0x1,r9
ram:0006cbd2  mov r6,r10
ram:0006cbd4  cmp 0xd,r10
ram:0006cbd6  bh 0x0006cc8c
ram:0006cbd8  switchD: switch r10
ram:0006cbf6  caseD_1: ld.bu -0xc00[r0],r16
ram:0006cbfa  st.b r16,0x0[r7]
ram:0006cbfe  br 0x0006cc8e
ram:0006cc00  caseD_2: ld.bu -0xbfe[r0],r15
ram:0006cc04  st.b r15,0x0[r7]
ram:0006cc08  br 0x0006cc8e
ram:0006cc0a  caseD_3: ld.bu -0xbfc[r0],r14
ram:0006cc0e  st.b r14,0x0[r7]
ram:0006cc12  br 0x0006cc8e
ram:0006cc14  caseD_4: ld.bu -0xbfa[r0],r13
ram:0006cc18  st.b r13,0x0[r7]
ram:0006cc1c  br 0x0006cc8e
ram:0006cc1e  caseD_5: ld.bu -0xbf8[r0],r12
ram:0006cc22  st.b r12,0x0[r7]
ram:0006cc26  br 0x0006cc8e
ram:0006cc28  caseD_6: ld.bu -0xbf6[r0],r11
ram:0006cc2c  st.b r11,0x0[r7]
ram:0006cc30  br 0x0006cc8e
ram:0006cc32  caseD_7: ld.hu -0xbf4[r0],r10
ram:0006cc36  andi 0xff,r10,r17
ram:0006cc3a  mov r17,r16
ram:0006cc3c  zxb r16
ram:0006cc3e  st.b r16,0x0[r7]
ram:0006cc42  br 0x0006cc8e
ram:0006cc44  caseD_8: ld.hu -0xbf4[r0],r15
ram:0006cc48  mov r15,r14
ram:0006cc4a  sar 0x8,r14
ram:0006cc4c  andi 0xff,r14,r13
ram:0006cc50  mov r13,r12
ram:0006cc52  zxb r12
ram:0006cc54  st.b r12,0x0[r7]
ram:0006cc58  br 0x0006cc8e
ram:0006cc5a  caseD_9: ld.bu -0xbf2[r0],r11
ram:0006cc5e  st.b r11,0x0[r7]
ram:0006cc62  br 0x0006cc8e
ram:0006cc64  caseD_a: ld.bu -0xffe[r0],r10
ram:0006cc68  st.b r10,0x0[r7]
ram:0006cc6c  br 0x0006cc8e
ram:0006cc6e  caseD_b: ld.bu -0xff8[r0],r17
ram:0006cc72  st.b r17,0x0[r7]
ram:0006cc76  br 0x0006cc8e
ram:0006cc78  caseD_c: ld.bu -0xff6[r0],r16
ram:0006cc7c  st.b r16,0x0[r7]
ram:0006cc80  br 0x0006cc8e
ram:0006cc82  caseD_d: ld.bu -0xff4[r0],r15
ram:0006cc86  st.b r15,0x0[r7]
ram:0006cc8a  br 0x0006cc8e
ram:0006cc8c  caseD_0: mov 0x0,r9
ram:0006cc8e  LAB_ram_0006cc8e: mov r9,r14
ram:0006cc90  mov r14,r11
ram:0006cc92  zxb r11
ram:0006cc94  mov r11,r10
ram:0006cc96  jmp [lp]
*/
