// FUN_ram_0004fe30 @ ram:0004fe30  (194 bytes)

undefined1 FUN_ram_0004fe30(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_1 < 0x6e) {
    if (param_1 < 0x6b) {
      if (param_1 != 0x16) {
        if (param_1 == 0x17) goto LAB_ram_0004fe9e;
        if (param_1 != 0x6a) goto LAB_ram_0004fec6;
      }
      return param_2 < '\x01';
    }
    if (0x6b < param_1) {
      if (param_1 != 0x6c) {
LAB_ram_0004feb2:
        if (param_2 != '\0') {
          return 7;
        }
        return 5;
      }
LAB_ram_0004fea8:
      if (param_2 != '\0') {
        return 7;
      }
      return 4;
    }
  }
  else if (param_1 < 0x8e) {
    if (0x6f < param_1) {
      if (param_1 == 0x83) {
        if (param_2 < '\x01') {
          return 2;
        }
        return 3;
      }
      if (param_1 != 0x84) {
LAB_ram_0004fec6:
        FUN_ram_0002ea64(DAT_ram_0100d980,2);
        log_printf("Unknown key %d",param_1);
        return 7;
      }
    }
  }
  else {
    if (param_1 < 0x8f) goto LAB_ram_0004fea8;
    if (param_1 == 0x8f) goto LAB_ram_0004feb2;
    if (param_1 != 0x90) goto LAB_ram_0004fec6;
  }
LAB_ram_0004fe9e:
  uVar1 = 7;
  if (param_2 == '\0') {
    uVar1 = 6;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fe30  add -0x8,sp
ram:0004fe32  st.w lp,0x4[sp]
ram:0004fe36  st.w r29,0x0[sp]
ram:0004fe3a  mov r6,r29
ram:0004fe3c  zxb r29
ram:0004fe3e  sxb r7
ram:0004fe40  mov r29,r10
ram:0004fe42  addi -0x6e,r10,r0
ram:0004fe46  bc 0x0004fe6c
ram:0004fe48  addi -0x6b,r10,r0
ram:0004fe4c  bc 0x0004fe62
ram:0004fe4e  addi -0x16,r10,r0
ram:0004fe52  be 0x0004fe96
ram:0004fe54  addi -0x17,r10,r0
ram:0004fe58  be 0x0004fe9e
ram:0004fe5a  addi -0x6a,r10,r0
ram:0004fe5e  bne 0x0004fec6
ram:0004fe60  br 0x0004fe96
ram:0004fe62  LAB_ram_0004fe62: addi -0x6c,r10,r0
ram:0004fe66  bnc 0x0004fe9e
ram:0004fe68  be 0x0004fea8
ram:0004fe6a  br 0x0004feb2
ram:0004fe6c  LAB_ram_0004fe6c: addi -0x8e,r10,r0
ram:0004fe70  bc 0x0004fe86
ram:0004fe72  addi -0x70,r10,r0
ram:0004fe76  bnc 0x0004fe9e
ram:0004fe78  addi -0x83,r10,r0
ram:0004fe7c  be 0x0004febc
ram:0004fe7e  addi -0x84,r10,r0
ram:0004fe82  be 0x0004fe9e
ram:0004fe84  br 0x0004fec6
ram:0004fe86  LAB_ram_0004fe86: addi -0x8f,r10,r0
ram:0004fe8a  bnc 0x0004fea8
ram:0004fe8c  be 0x0004feb2
ram:0004fe8e  addi -0x90,r10,r0
ram:0004fe92  be 0x0004fe9e
ram:0004fe94  br 0x0004fec6
ram:0004fe96  LAB_ram_0004fe96: cmp r0,r7
ram:0004fe98  setfle r11
ram:0004fe9c  br 0x0004fee2
ram:0004fe9e  LAB_ram_0004fe9e: mov 0x7,r11
ram:0004fea0  cmp r0,r7
ram:0004fea2  bne 0x0004fee2
ram:0004fea4  mov 0x6,r11
ram:0004fea6  br 0x0004fee2
ram:0004fea8  LAB_ram_0004fea8: mov 0x7,r11
ram:0004feaa  cmp r0,r7
ram:0004feac  bne 0x0004fee2
ram:0004feae  mov 0x4,r11
ram:0004feb0  br 0x0004fee2
ram:0004feb2  LAB_ram_0004feb2: mov 0x7,r11
ram:0004feb4  cmp r0,r7
ram:0004feb6  bne 0x0004fee2
ram:0004feb8  mov 0x5,r11
ram:0004feba  br 0x0004fee2
ram:0004febc  LAB_ram_0004febc: mov 0x2,r11
ram:0004febe  cmp r0,r7
ram:0004fec0  ble 0x0004fee2
ram:0004fec2  mov 0x3,r11
ram:0004fec4  br 0x0004fee2
ram:0004fec6  LAB_ram_0004fec6: movhi 0x101,r0,r6
ram:0004feca  ld.w -0x2680[r6],r6
ram:0004fece  mov 0x2,r7
ram:0004fed0  jarl 0x0002ea64,lp
ram:0004fed4  mov r29,r7
ram:0004fed6  mov 0xceba4,r6
ram:0004fedc  jarl 0x0002eac0,lp
ram:0004fee0  mov 0x7,r11
ram:0004fee2  LAB_ram_0004fee2: ld.w 0x4[sp],lp
ram:0004fee6  ld.w 0x0[sp],r29
ram:0004feea  mov r11,r10
ram:0004feec  zxb r10
ram:0004feee  add 0x8,sp
ram:0004fef0  jmp [lp]
*/
