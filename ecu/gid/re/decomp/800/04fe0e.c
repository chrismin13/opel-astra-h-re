// FUN_ram_0004fe0e @ ram:0004fe0e  (194 bytes)

undefined1 FUN_ram_0004fe0e(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_1 < 0x6e) {
    if (param_1 < 0x6b) {
      if (param_1 != 0x16) {
        if (param_1 == 0x17) goto LAB_ram_0004fe7c;
        if (param_1 != 0x6a) goto LAB_ram_0004fea4;
      }
      return param_2 < '\x01';
    }
    if (0x6b < param_1) {
      if (param_1 != 0x6c) {
LAB_ram_0004fe90:
        if (param_2 != '\0') {
          return 7;
        }
        return 5;
      }
LAB_ram_0004fe86:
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
LAB_ram_0004fea4:
        FUN_ram_0002ed06(DAT_ram_0100d97c,2);
        log_printf("Unknown key %d",param_1);
        return 7;
      }
    }
  }
  else {
    if (param_1 < 0x8f) goto LAB_ram_0004fe86;
    if (param_1 == 0x8f) goto LAB_ram_0004fe90;
    if (param_1 != 0x90) goto LAB_ram_0004fea4;
  }
LAB_ram_0004fe7c:
  uVar1 = 7;
  if (param_2 == '\0') {
    uVar1 = 6;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fe0e  add -0x8,sp
ram:0004fe10  st.w lp,0x4[sp]
ram:0004fe14  st.w r29,0x0[sp]
ram:0004fe18  mov r6,r29
ram:0004fe1a  zxb r29
ram:0004fe1c  sxb r7
ram:0004fe1e  mov r29,r10
ram:0004fe20  addi -0x6e,r10,r0
ram:0004fe24  bc 0x0004fe4a
ram:0004fe26  addi -0x6b,r10,r0
ram:0004fe2a  bc 0x0004fe40
ram:0004fe2c  addi -0x16,r10,r0
ram:0004fe30  be 0x0004fe74
ram:0004fe32  addi -0x17,r10,r0
ram:0004fe36  be 0x0004fe7c
ram:0004fe38  addi -0x6a,r10,r0
ram:0004fe3c  bne 0x0004fea4
ram:0004fe3e  br 0x0004fe74
ram:0004fe40  LAB_ram_0004fe40: addi -0x6c,r10,r0
ram:0004fe44  bnc 0x0004fe7c
ram:0004fe46  be 0x0004fe86
ram:0004fe48  br 0x0004fe90
ram:0004fe4a  LAB_ram_0004fe4a: addi -0x8e,r10,r0
ram:0004fe4e  bc 0x0004fe64
ram:0004fe50  addi -0x70,r10,r0
ram:0004fe54  bnc 0x0004fe7c
ram:0004fe56  addi -0x83,r10,r0
ram:0004fe5a  be 0x0004fe9a
ram:0004fe5c  addi -0x84,r10,r0
ram:0004fe60  be 0x0004fe7c
ram:0004fe62  br 0x0004fea4
ram:0004fe64  LAB_ram_0004fe64: addi -0x8f,r10,r0
ram:0004fe68  bnc 0x0004fe86
ram:0004fe6a  be 0x0004fe90
ram:0004fe6c  addi -0x90,r10,r0
ram:0004fe70  be 0x0004fe7c
ram:0004fe72  br 0x0004fea4
ram:0004fe74  LAB_ram_0004fe74: cmp r0,r7
ram:0004fe76  setfle r11
ram:0004fe7a  br 0x0004fec0
ram:0004fe7c  LAB_ram_0004fe7c: mov 0x7,r11
ram:0004fe7e  cmp r0,r7
ram:0004fe80  bne 0x0004fec0
ram:0004fe82  mov 0x6,r11
ram:0004fe84  br 0x0004fec0
ram:0004fe86  LAB_ram_0004fe86: mov 0x7,r11
ram:0004fe88  cmp r0,r7
ram:0004fe8a  bne 0x0004fec0
ram:0004fe8c  mov 0x4,r11
ram:0004fe8e  br 0x0004fec0
ram:0004fe90  LAB_ram_0004fe90: mov 0x7,r11
ram:0004fe92  cmp r0,r7
ram:0004fe94  bne 0x0004fec0
ram:0004fe96  mov 0x5,r11
ram:0004fe98  br 0x0004fec0
ram:0004fe9a  LAB_ram_0004fe9a: mov 0x2,r11
ram:0004fe9c  cmp r0,r7
ram:0004fe9e  ble 0x0004fec0
ram:0004fea0  mov 0x3,r11
ram:0004fea2  br 0x0004fec0
ram:0004fea4  LAB_ram_0004fea4: movhi 0x101,r0,r6
ram:0004fea8  ld.w -0x2684[r6],r6
ram:0004feac  mov 0x2,r7
ram:0004feae  jarl 0x0002ed06,lp
ram:0004feb2  mov r29,r7
ram:0004feb4  mov 0xcdb80,r6
ram:0004feba  jarl 0x0002ed62,lp
ram:0004febe  mov 0x7,r11
ram:0004fec0  LAB_ram_0004fec0: ld.w 0x4[sp],lp
ram:0004fec4  ld.w 0x0[sp],r29
ram:0004fec8  mov r11,r10
ram:0004feca  zxb r10
ram:0004fecc  add 0x8,sp
ram:0004fece  jmp [lp]
*/
