// shell_cmd_displaychecksum @ ram:0002f948  (476 bytes)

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
      strcpy(param_2,&DAT_ram_000bea04);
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
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_00636463_ram_000bea00), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    local_14 = DAT_ram_000be9f8;
    uStack_12 = DAT_ram_000be9fa;
    uStack_10 = DAT_ram_000be9fc;
    uStack_e = DAT_ram_000be9fe;
    if (DAT_ram_010d5647 != '\0') {
      local_14 = shell_parse_number(&DAT_ram_010d5647);
    }
    if (DAT_ram_010d5697 != '\0') {
      uStack_12 = shell_parse_number(&DAT_ram_010d5697);
    }
    if (DAT_ram_010d56e7 != '\0') {
      uStack_10 = shell_parse_number(&DAT_ram_010d56e7);
    }
    if (DAT_ram_010d5737 != '\0') {
      uStack_e = shell_parse_number(&DAT_ram_010d5737);
    }
    cs_post_message(0xca,&local_14,8);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0002f948  addi -0x14,sp,sp
ram:0002f94c  st.w lp,0x10[sp]
ram:0002f950  st.w r28,0xc[sp]
ram:0002f954  st.w r29,0x8[sp]
ram:0002f958  mov r7,r29
ram:0002f95a  mov 0x0,r11
ram:0002f95c  mov r6,r10
ram:0002f95e  cmp 0x3,r10
ram:0002f960  bnc 0x0002f96e
ram:0002f962  cmp r0,r10
ram:0002f964  be 0x0002f9d2
ram:0002f966  cmp 0x2,r10
ram:0002f968  be 0x0002f9c0
ram:0002f96a  jr 0x0002fb0a
ram:0002f96e  LAB_ram_0002f96e: cmp 0x4,r10
ram:0002f970  bc 0x0002f97c
ram:0002f972  be 0x0002f98e
ram:0002f974  cmp 0x5,r10
ram:0002f976  be 0x0002fa30
ram:0002f978  jr 0x0002fb0a
ram:0002f97c  LAB_ram_0002f97c: mov r29,r6
ram:0002f97e  mov 0xbeac8,r7
ram:0002f984  jarl 0x000b8f26,lp
ram:0002f988  mov 0x1,r11
ram:0002f98a  jr 0x0002fb0a
ram:0002f98e  LAB_ram_0002f98e: mov 0x1,r28
ram:0002f990  mov r29,r6
ram:0002f992  mov 0xbeae4,r7
ram:0002f998  jarl 0x000b8f3a,lp
ram:0002f99c  mov r10,r11
ram:0002f99e  cmp r0,r11
ram:0002f9a0  be 0x0002f9b6
ram:0002f9a2  mov r29,r6
ram:0002f9a4  mov 0xbea00,r7
ram:0002f9aa  jarl 0x000b8f3a,lp
ram:0002f9ae  mov r10,r11
ram:0002f9b0  cmp r0,r11
ram:0002f9b2  be 0x0002f9b6
ram:0002f9b4  mov 0x0,r28
ram:0002f9b6  LAB_ram_0002f9b6: mov r28,r17
ram:0002f9b8  zxb r17
ram:0002f9ba  mov r17,r11
ram:0002f9bc  jr 0x0002fb0a
ram:0002f9c0  LAB_ram_0002f9c0: mov r29,r6
ram:0002f9c2  mov 0xbea04,r7
ram:0002f9c8  jarl 0x000b8f26,lp
ram:0002f9cc  mov 0x1,r11
ram:0002f9ce  jr 0x0002fb0a
ram:0002f9d2  LAB_ram_0002f9d2: mov 0xbeb00,r6
ram:0002f9d8  jarl 0x0002e752,lp
ram:0002f9dc  mov 0xbeb20,r6
ram:0002f9e2  jarl 0x0002e752,lp
ram:0002f9e6  mov 0xbea44,r6
ram:0002f9ec  jarl 0x0002e752,lp
ram:0002f9f0  mov 0xbea78,r6
ram:0002f9f6  jarl 0x0002e752,lp
ram:0002f9fa  mov 0xbea8c,r6
ram:0002fa00  jarl 0x0002e752,lp
ram:0002fa04  mov 0xbeb30,r6
ram:0002fa0a  jarl 0x0002e752,lp
ram:0002fa0e  mov 0xbeb6c,r6
ram:0002fa14  jarl 0x0002e752,lp
ram:0002fa18  mov 0xbea08,r6
ram:0002fa1e  jarl 0x0002e752,lp
ram:0002fa22  mov 0xbeba8,r6
ram:0002fa28  jarl 0x0002e752,lp
ram:0002fa2c  mov 0x1,r11
ram:0002fa2e  br 0x0002fb0a
ram:0002fa30  LAB_ram_0002fa30: mov 0xbe9f8,r16
ram:0002fa36  movea 0x0,sp,r15
ram:0002fa3a  ld.h 0x0[r16],r14
ram:0002fa3e  st.h r14,0x0[r15]
ram:0002fa42  ld.h 0x2[r16],r13
ram:0002fa46  st.h r13,0x2[r15]
ram:0002fa4a  ld.h 0x4[r16],r12
ram:0002fa4e  st.h r12,0x4[r15]
ram:0002fa52  ld.h 0x6[r16],r11
ram:0002fa56  st.h r11,0x6[r15]
ram:0002fa5a  mov 0x10d55f7,r17
ram:0002fa60  addi 0x50,r17,r10
ram:0002fa64  ld.b 0x0[r10],r16
ram:0002fa68  cmp r0,r16
ram:0002fa6a  be 0x0002fa82
ram:0002fa6c  mov 0x10d55f7,r14
ram:0002fa72  addi 0x50,r14,r15
ram:0002fa76  mov r15,r6
ram:0002fa78  jarl 0x00032500,lp
ram:0002fa7c  zxh r10
ram:0002fa7e  st.h r10,0x0[sp]
ram:0002fa82  LAB_ram_0002fa82: mov 0x10d55f7,r12
ram:0002fa88  addi 0xa0,r12,r13
ram:0002fa8c  ld.b 0x0[r13],r11
ram:0002fa90  cmp r0,r11
ram:0002fa92  be 0x0002faaa
ram:0002fa94  mov 0x10d55f7,r17
ram:0002fa9a  addi 0xa0,r17,r10
ram:0002fa9e  mov r10,r6
ram:0002faa0  jarl 0x00032500,lp
ram:0002faa4  zxh r10
ram:0002faa6  st.h r10,0x2[sp]
ram:0002faaa  LAB_ram_0002faaa: mov 0x10d55f7,r15
ram:0002fab0  addi 0xf0,r15,r16
ram:0002fab4  ld.b 0x0[r16],r14
ram:0002fab8  cmp r0,r14
ram:0002faba  be 0x0002fad2
ram:0002fabc  mov 0x10d55f7,r12
ram:0002fac2  addi 0xf0,r12,r13
ram:0002fac6  mov r13,r6
ram:0002fac8  jarl 0x00032500,lp
ram:0002facc  zxh r10
ram:0002face  st.h r10,0x4[sp]
ram:0002fad2  LAB_ram_0002fad2: mov 0x10d55f7,r10
ram:0002fad8  addi 0x140,r10,r11
ram:0002fadc  ld.b 0x0[r11],r17
ram:0002fae0  cmp r0,r17
ram:0002fae2  be 0x0002fafa
ram:0002fae4  mov 0x10d55f7,r15
ram:0002faea  addi 0x140,r15,r16
ram:0002faee  mov r16,r6
ram:0002faf0  jarl 0x00032500,lp
ram:0002faf4  zxh r10
ram:0002faf6  st.h r10,0x6[sp]
ram:0002fafa  LAB_ram_0002fafa: movea 0x0,sp,r7
ram:0002fafe  movea 0xca,r0,r6
ram:0002fb02  mov 0x8,r8
ram:0002fb04  jarl 0x00039c00,lp
ram:0002fb08  mov 0x1,r11
ram:0002fb0a  LAB_ram_0002fb0a: mov r11,r14
ram:0002fb0c  mov r14,r11
ram:0002fb0e  zxb r11
ram:0002fb10  mov r11,r10
ram:0002fb12  ld.w 0x10[sp],lp
ram:0002fb16  ld.w 0x8[sp],r29
ram:0002fb1a  ld.w 0xc[sp],r28
ram:0002fb1e  addi 0x14,sp,sp
ram:0002fb22  jmp [lp]
*/
