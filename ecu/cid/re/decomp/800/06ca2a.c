// ft_read_port @ ram:0006ca2a  (174 bytes)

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
ram:0006ca2a  zxb r6
ram:0006ca2c  mov 0x1,r9
ram:0006ca2e  mov r6,r10
ram:0006ca30  cmp 0xd,r10
ram:0006ca32  bh 0x0006cae8
ram:0006ca34  switchD: switch r10
ram:0006ca52  caseD_1: ld.bu -0xc00[r0],r16
ram:0006ca56  st.b r16,0x0[r7]
ram:0006ca5a  br 0x0006caea
ram:0006ca5c  caseD_2: ld.bu -0xbfe[r0],r15
ram:0006ca60  st.b r15,0x0[r7]
ram:0006ca64  br 0x0006caea
ram:0006ca66  caseD_3: ld.bu -0xbfc[r0],r14
ram:0006ca6a  st.b r14,0x0[r7]
ram:0006ca6e  br 0x0006caea
ram:0006ca70  caseD_4: ld.bu -0xbfa[r0],r13
ram:0006ca74  st.b r13,0x0[r7]
ram:0006ca78  br 0x0006caea
ram:0006ca7a  caseD_5: ld.bu -0xbf8[r0],r12
ram:0006ca7e  st.b r12,0x0[r7]
ram:0006ca82  br 0x0006caea
ram:0006ca84  caseD_6: ld.bu -0xbf6[r0],r11
ram:0006ca88  st.b r11,0x0[r7]
ram:0006ca8c  br 0x0006caea
ram:0006ca8e  caseD_7: ld.hu -0xbf4[r0],r10
ram:0006ca92  andi 0xff,r10,r17
ram:0006ca96  mov r17,r16
ram:0006ca98  zxb r16
ram:0006ca9a  st.b r16,0x0[r7]
ram:0006ca9e  br 0x0006caea
ram:0006caa0  caseD_8: ld.hu -0xbf4[r0],r15
ram:0006caa4  mov r15,r14
ram:0006caa6  sar 0x8,r14
ram:0006caa8  andi 0xff,r14,r13
ram:0006caac  mov r13,r12
ram:0006caae  zxb r12
ram:0006cab0  st.b r12,0x0[r7]
ram:0006cab4  br 0x0006caea
ram:0006cab6  caseD_9: ld.bu -0xbf2[r0],r11
ram:0006caba  st.b r11,0x0[r7]
ram:0006cabe  br 0x0006caea
ram:0006cac0  caseD_a: ld.bu -0xffe[r0],r10
ram:0006cac4  st.b r10,0x0[r7]
ram:0006cac8  br 0x0006caea
ram:0006caca  caseD_b: ld.bu -0xff8[r0],r17
ram:0006cace  st.b r17,0x0[r7]
ram:0006cad2  br 0x0006caea
ram:0006cad4  caseD_c: ld.bu -0xff6[r0],r16
ram:0006cad8  st.b r16,0x0[r7]
ram:0006cadc  br 0x0006caea
ram:0006cade  caseD_d: ld.bu -0xff4[r0],r15
ram:0006cae2  st.b r15,0x0[r7]
ram:0006cae6  br 0x0006caea
ram:0006cae8  caseD_0: mov 0x0,r9
ram:0006caea  LAB_ram_0006caea: mov r9,r14
ram:0006caec  mov r14,r11
ram:0006caee  zxb r11
ram:0006caf0  mov r11,r10
ram:0006caf2  jmp [lp]
*/
