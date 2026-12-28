// FUN_ram_0006e39c @ ram:0006e39c  (174 bytes)

undefined4 FUN_ram_0006e39c(undefined1 param_1,undefined1 *param_2)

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
ram:0006e39c  zxb r6
ram:0006e39e  mov 0x1,r9
ram:0006e3a0  mov r6,r10
ram:0006e3a2  cmp 0xd,r10
ram:0006e3a4  bh 0x0006e45a
ram:0006e3a6  switchD: switch r10
ram:0006e3c4  caseD_1: ld.bu -0xc00[r0],r16
ram:0006e3c8  st.b r16,0x0[r7]
ram:0006e3cc  br 0x0006e45c
ram:0006e3ce  caseD_2: ld.bu -0xbfe[r0],r15
ram:0006e3d2  st.b r15,0x0[r7]
ram:0006e3d6  br 0x0006e45c
ram:0006e3d8  caseD_3: ld.bu -0xbfc[r0],r14
ram:0006e3dc  st.b r14,0x0[r7]
ram:0006e3e0  br 0x0006e45c
ram:0006e3e2  caseD_4: ld.bu -0xbfa[r0],r13
ram:0006e3e6  st.b r13,0x0[r7]
ram:0006e3ea  br 0x0006e45c
ram:0006e3ec  caseD_5: ld.bu -0xbf8[r0],r12
ram:0006e3f0  st.b r12,0x0[r7]
ram:0006e3f4  br 0x0006e45c
ram:0006e3f6  caseD_6: ld.bu -0xbf6[r0],r11
ram:0006e3fa  st.b r11,0x0[r7]
ram:0006e3fe  br 0x0006e45c
ram:0006e400  caseD_7: ld.hu -0xbf4[r0],r10
ram:0006e404  andi 0xff,r10,r17
ram:0006e408  mov r17,r16
ram:0006e40a  zxb r16
ram:0006e40c  st.b r16,0x0[r7]
ram:0006e410  br 0x0006e45c
ram:0006e412  caseD_8: ld.hu -0xbf4[r0],r15
ram:0006e416  mov r15,r14
ram:0006e418  sar 0x8,r14
ram:0006e41a  andi 0xff,r14,r13
ram:0006e41e  mov r13,r12
ram:0006e420  zxb r12
ram:0006e422  st.b r12,0x0[r7]
ram:0006e426  br 0x0006e45c
ram:0006e428  caseD_9: ld.bu -0xbf2[r0],r11
ram:0006e42c  st.b r11,0x0[r7]
ram:0006e430  br 0x0006e45c
ram:0006e432  caseD_a: ld.bu -0xffe[r0],r10
ram:0006e436  st.b r10,0x0[r7]
ram:0006e43a  br 0x0006e45c
ram:0006e43c  caseD_b: ld.bu -0xff8[r0],r17
ram:0006e440  st.b r17,0x0[r7]
ram:0006e444  br 0x0006e45c
ram:0006e446  caseD_c: ld.bu -0xff6[r0],r16
ram:0006e44a  st.b r16,0x0[r7]
ram:0006e44e  br 0x0006e45c
ram:0006e450  caseD_d: ld.bu -0xff4[r0],r15
ram:0006e454  st.b r15,0x0[r7]
ram:0006e458  br 0x0006e45c
ram:0006e45a  caseD_0: mov 0x0,r9
ram:0006e45c  LAB_ram_0006e45c: mov r9,r14
ram:0006e45e  mov r14,r11
ram:0006e460  zxb r11
ram:0006e462  mov r11,r10
ram:0006e464  jmp [lp]
*/
