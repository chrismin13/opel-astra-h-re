// Key_ToCode @ ram:0004d9c6  (194 bytes)

/* key to key code: 16/6A/83 turn (0/1 or 3/2), 6B/17/84/90 press 6 release 7, 6C/8E 4, 6D/8F 5; 7 =
   nothing */

undefined1 Key_ToCode(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_1 < 0x6e) {
    if (param_1 < 0x6b) {
      if (param_1 != 0x16) {
        if (param_1 == 0x17) goto LAB_ram_0004da34;
        if (param_1 != 0x6a) goto LAB_ram_0004da5c;
      }
      return param_2 < '\x01';
    }
    if (0x6b < param_1) {
      if (param_1 != 0x6c) {
LAB_ram_0004da48:
        if (param_2 != '\0') {
          return 7;
        }
        return 5;
      }
LAB_ram_0004da3e:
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
LAB_ram_0004da5c:
        log_begin_module(DAT_ram_0108e154,2);
        log_printf("Unknown key %d",param_1);
        return 7;
      }
    }
  }
  else {
    if (param_1 < 0x8f) goto LAB_ram_0004da3e;
    if (param_1 == 0x8f) goto LAB_ram_0004da48;
    if (param_1 != 0x90) goto LAB_ram_0004da5c;
  }
LAB_ram_0004da34:
  uVar1 = 7;
  if (param_2 == '\0') {
    uVar1 = 6;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004d9c6  add -0x8,sp
ram:0004d9c8  st.w lp,0x4[sp]
ram:0004d9cc  st.w r29,0x0[sp]
ram:0004d9d0  mov r6,r29
ram:0004d9d2  zxb r29
ram:0004d9d4  sxb r7
ram:0004d9d6  mov r29,r10
ram:0004d9d8  addi -0x6e,r10,r0
ram:0004d9dc  bc 0x0004da02
ram:0004d9de  addi -0x6b,r10,r0
ram:0004d9e2  bc 0x0004d9f8
ram:0004d9e4  addi -0x16,r10,r0
ram:0004d9e8  be 0x0004da2c
ram:0004d9ea  addi -0x17,r10,r0
ram:0004d9ee  be 0x0004da34
ram:0004d9f0  addi -0x6a,r10,r0
ram:0004d9f4  bne 0x0004da5c
ram:0004d9f6  br 0x0004da2c
ram:0004d9f8  LAB_ram_0004d9f8: addi -0x6c,r10,r0
ram:0004d9fc  bnc 0x0004da34
ram:0004d9fe  be 0x0004da3e
ram:0004da00  br 0x0004da48
ram:0004da02  LAB_ram_0004da02: addi -0x8e,r10,r0
ram:0004da06  bc 0x0004da1c
ram:0004da08  addi -0x70,r10,r0
ram:0004da0c  bnc 0x0004da34
ram:0004da0e  addi -0x83,r10,r0
ram:0004da12  be 0x0004da52
ram:0004da14  addi -0x84,r10,r0
ram:0004da18  be 0x0004da34
ram:0004da1a  br 0x0004da5c
ram:0004da1c  LAB_ram_0004da1c: addi -0x8f,r10,r0
ram:0004da20  bnc 0x0004da3e
ram:0004da22  be 0x0004da48
ram:0004da24  addi -0x90,r10,r0
ram:0004da28  be 0x0004da34
ram:0004da2a  br 0x0004da5c
ram:0004da2c  LAB_ram_0004da2c: cmp r0,r7
ram:0004da2e  setfle r11
ram:0004da32  br 0x0004da78
ram:0004da34  LAB_ram_0004da34: mov 0x7,r11
ram:0004da36  cmp r0,r7
ram:0004da38  bne 0x0004da78
ram:0004da3a  mov 0x6,r11
ram:0004da3c  br 0x0004da78
ram:0004da3e  LAB_ram_0004da3e: mov 0x7,r11
ram:0004da40  cmp r0,r7
ram:0004da42  bne 0x0004da78
ram:0004da44  mov 0x4,r11
ram:0004da46  br 0x0004da78
ram:0004da48  LAB_ram_0004da48: mov 0x7,r11
ram:0004da4a  cmp r0,r7
ram:0004da4c  bne 0x0004da78
ram:0004da4e  mov 0x5,r11
ram:0004da50  br 0x0004da78
ram:0004da52  LAB_ram_0004da52: mov 0x2,r11
ram:0004da54  cmp r0,r7
ram:0004da56  ble 0x0004da78
ram:0004da58  mov 0x3,r11
ram:0004da5a  br 0x0004da78
ram:0004da5c  LAB_ram_0004da5c: movhi 0x109,r0,r6
ram:0004da60  ld.w -0x1eac[r6],r6
ram:0004da64  mov 0x2,r7
ram:0004da66  jarl 0x0002e1d4,lp
ram:0004da6a  mov r29,r7
ram:0004da6c  mov 0xc8468,r6
ram:0004da72  jarl 0x0002e230,lp
ram:0004da76  mov 0x7,r11
ram:0004da78  LAB_ram_0004da78: ld.w 0x4[sp],lp
ram:0004da7c  ld.w 0x0[sp],r29
ram:0004da80  mov r11,r10
ram:0004da82  zxb r10
ram:0004da84  add 0x8,sp
ram:0004da86  jmp [lp]
*/
