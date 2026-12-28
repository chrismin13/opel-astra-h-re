// shell_cmd_displaychecksum @ ram:0002f936  (476 bytes)

/* Command CalculateDisplayChecksum (message 0xCA) */

undefined4 shell_cmd_displaychecksum(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CalculateDisplayChecksum: \r\n");
      shell_print("alias: cdc\r\n");
      shell_print("Calculates the checksum for the current picture\r\n");
      shell_print("on the display.\r\n");
      shell_print("arg1 - left position of area to be used in calculation.\r\n");
      shell_print("arg2 - top position of area to be used in calculation.\r\n");
      shell_print("arg3 - right position of area to be used in calculation.\r\n");
      shell_print("arg4 - bottom position of area to be used in calculation.\r\n");
      shell_print("Leave arguments empty to use the complete screen area.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bdb38);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"CalculateDisplayChecksum");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = strcmp(param_2,"calculatedisplaychecksum");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_00636463_ram_000bdb34), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    local_14 = DAT_ram_000bdb2c;
    uStack_12 = DAT_ram_000bdb2e;
    uStack_10 = DAT_ram_000bdb30;
    uStack_e = DAT_ram_000bdb32;
    if (DAT_ram_010d4d1f != '\0') {
      local_14 = shell_parse_number(&DAT_ram_010d4d1f);
    }
    if (DAT_ram_010d4d6f != '\0') {
      uStack_12 = shell_parse_number(&DAT_ram_010d4d6f);
    }
    if (DAT_ram_010d4dbf != '\0') {
      uStack_10 = shell_parse_number(&DAT_ram_010d4dbf);
    }
    if (DAT_ram_010d4e0f != '\0') {
      uStack_e = shell_parse_number(&DAT_ram_010d4e0f);
    }
    cs_post_message(0xca,&local_14,8);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0002f936  addi -0x14,sp,sp
ram:0002f93a  st.w lp,0x10[sp]
ram:0002f93e  st.w r28,0xc[sp]
ram:0002f942  st.w r29,0x8[sp]
ram:0002f946  mov r7,r29
ram:0002f948  mov 0x0,r11
ram:0002f94a  mov r6,r10
ram:0002f94c  cmp 0x3,r10
ram:0002f94e  bnc 0x0002f95c
ram:0002f950  cmp r0,r10
ram:0002f952  be 0x0002f9c0
ram:0002f954  cmp 0x2,r10
ram:0002f956  be 0x0002f9ae
ram:0002f958  jr 0x0002faf8
ram:0002f95c  LAB_ram_0002f95c: cmp 0x4,r10
ram:0002f95e  bc 0x0002f96a
ram:0002f960  be 0x0002f97c
ram:0002f962  cmp 0x5,r10
ram:0002f964  be 0x0002fa1e
ram:0002f966  jr 0x0002faf8
ram:0002f96a  LAB_ram_0002f96a: mov r29,r6
ram:0002f96c  mov 0xbdbfc,r7
ram:0002f972  jarl 0x000b8076,lp
ram:0002f976  mov 0x1,r11
ram:0002f978  jr 0x0002faf8
ram:0002f97c  LAB_ram_0002f97c: mov 0x1,r28
ram:0002f97e  mov r29,r6
ram:0002f980  mov 0xbdc18,r7
ram:0002f986  jarl 0x000b808a,lp
ram:0002f98a  mov r10,r11
ram:0002f98c  cmp r0,r11
ram:0002f98e  be 0x0002f9a4
ram:0002f990  mov r29,r6
ram:0002f992  mov 0xbdb34,r7
ram:0002f998  jarl 0x000b808a,lp
ram:0002f99c  mov r10,r11
ram:0002f99e  cmp r0,r11
ram:0002f9a0  be 0x0002f9a4
ram:0002f9a2  mov 0x0,r28
ram:0002f9a4  LAB_ram_0002f9a4: mov r28,r17
ram:0002f9a6  zxb r17
ram:0002f9a8  mov r17,r11
ram:0002f9aa  jr 0x0002faf8
ram:0002f9ae  LAB_ram_0002f9ae: mov r29,r6
ram:0002f9b0  mov 0xbdb38,r7
ram:0002f9b6  jarl 0x000b8076,lp
ram:0002f9ba  mov 0x1,r11
ram:0002f9bc  jr 0x0002faf8
ram:0002f9c0  LAB_ram_0002f9c0: mov 0xbdc34,r6
ram:0002f9c6  jarl 0x0002e740,lp
ram:0002f9ca  mov 0xbdc54,r6
ram:0002f9d0  jarl 0x0002e740,lp
ram:0002f9d4  mov 0xbdb78,r6
ram:0002f9da  jarl 0x0002e740,lp
ram:0002f9de  mov 0xbdbac,r6
ram:0002f9e4  jarl 0x0002e740,lp
ram:0002f9e8  mov 0xbdbc0,r6
ram:0002f9ee  jarl 0x0002e740,lp
ram:0002f9f2  mov 0xbdc64,r6
ram:0002f9f8  jarl 0x0002e740,lp
ram:0002f9fc  mov 0xbdca0,r6
ram:0002fa02  jarl 0x0002e740,lp
ram:0002fa06  mov 0xbdb3c,r6
ram:0002fa0c  jarl 0x0002e740,lp
ram:0002fa10  mov 0xbdcdc,r6
ram:0002fa16  jarl 0x0002e740,lp
ram:0002fa1a  mov 0x1,r11
ram:0002fa1c  br 0x0002faf8
ram:0002fa1e  LAB_ram_0002fa1e: mov 0xbdb2c,r16
ram:0002fa24  movea 0x0,sp,r15
ram:0002fa28  ld.h 0x0[r16],r14
ram:0002fa2c  st.h r14,0x0[r15]
ram:0002fa30  ld.h 0x2[r16],r13
ram:0002fa34  st.h r13,0x2[r15]
ram:0002fa38  ld.h 0x4[r16],r12
ram:0002fa3c  st.h r12,0x4[r15]
ram:0002fa40  ld.h 0x6[r16],r11
ram:0002fa44  st.h r11,0x6[r15]
ram:0002fa48  mov 0x10d4ccf,r17
ram:0002fa4e  addi 0x50,r17,r10
ram:0002fa52  ld.b 0x0[r10],r16
ram:0002fa56  cmp r0,r16
ram:0002fa58  be 0x0002fa70
ram:0002fa5a  mov 0x10d4ccf,r14
ram:0002fa60  addi 0x50,r14,r15
ram:0002fa64  mov r15,r6
ram:0002fa66  jarl 0x000324ee,lp
ram:0002fa6a  zxh r10
ram:0002fa6c  st.h r10,0x0[sp]
ram:0002fa70  LAB_ram_0002fa70: mov 0x10d4ccf,r12
ram:0002fa76  addi 0xa0,r12,r13
ram:0002fa7a  ld.b 0x0[r13],r11
ram:0002fa7e  cmp r0,r11
ram:0002fa80  be 0x0002fa98
ram:0002fa82  mov 0x10d4ccf,r17
ram:0002fa88  addi 0xa0,r17,r10
ram:0002fa8c  mov r10,r6
ram:0002fa8e  jarl 0x000324ee,lp
ram:0002fa92  zxh r10
ram:0002fa94  st.h r10,0x2[sp]
ram:0002fa98  LAB_ram_0002fa98: mov 0x10d4ccf,r15
ram:0002fa9e  addi 0xf0,r15,r16
ram:0002faa2  ld.b 0x0[r16],r14
ram:0002faa6  cmp r0,r14
ram:0002faa8  be 0x0002fac0
ram:0002faaa  mov 0x10d4ccf,r12
ram:0002fab0  addi 0xf0,r12,r13
ram:0002fab4  mov r13,r6
ram:0002fab6  jarl 0x000324ee,lp
ram:0002faba  zxh r10
ram:0002fabc  st.h r10,0x4[sp]
ram:0002fac0  LAB_ram_0002fac0: mov 0x10d4ccf,r10
ram:0002fac6  addi 0x140,r10,r11
ram:0002faca  ld.b 0x0[r11],r17
ram:0002face  cmp r0,r17
ram:0002fad0  be 0x0002fae8
ram:0002fad2  mov 0x10d4ccf,r15
ram:0002fad8  addi 0x140,r15,r16
ram:0002fadc  mov r16,r6
ram:0002fade  jarl 0x000324ee,lp
ram:0002fae2  zxh r10
ram:0002fae4  st.h r10,0x6[sp]
ram:0002fae8  LAB_ram_0002fae8: movea 0x0,sp,r7
ram:0002faec  movea 0xca,r0,r6
ram:0002faf0  mov 0x8,r8
ram:0002faf2  jarl 0x00039be2,lp
ram:0002faf6  mov 0x1,r11
ram:0002faf8  LAB_ram_0002faf8: mov r11,r14
ram:0002fafa  mov r14,r11
ram:0002fafc  zxb r11
ram:0002fafe  mov r11,r10
ram:0002fb00  ld.w 0x10[sp],lp
ram:0002fb04  ld.w 0x8[sp],r29
ram:0002fb08  ld.w 0xc[sp],r28
ram:0002fb0c  addi 0x14,sp,sp
ram:0002fb10  jmp [lp]
*/
