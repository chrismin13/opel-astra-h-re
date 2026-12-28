// Key_ToCode @ ram:0004d8bc  (194 bytes)

/* key to key code: 16/6A/83 turn (0/1 or 3/2), 6B/17/84/90 press 6 release 7, 6C/8E 4, 6D/8F 5; 7 =
   nothing */

undefined1 Key_ToCode(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_1 < 0x6e) {
    if (param_1 < 0x6b) {
      if (param_1 != 0x16) {
        if (param_1 == 0x17) goto LAB_ram_0004d92a;
        if (param_1 != 0x6a) goto LAB_ram_0004d952;
      }
      return param_2 < '\x01';
    }
    if (0x6b < param_1) {
      if (param_1 != 0x6c) {
LAB_ram_0004d93e:
        if (param_2 != '\0') {
          return 7;
        }
        return 5;
      }
LAB_ram_0004d934:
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
LAB_ram_0004d952:
        log_begin_module(DAT_ram_0108e154,2);
        log_printf("Unknown key %d",param_1);
        return 7;
      }
    }
  }
  else {
    if (param_1 < 0x8f) goto LAB_ram_0004d934;
    if (param_1 == 0x8f) goto LAB_ram_0004d93e;
    if (param_1 != 0x90) goto LAB_ram_0004d952;
  }
LAB_ram_0004d92a:
  uVar1 = 7;
  if (param_2 == '\0') {
    uVar1 = 6;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004d8bc  add -0x8,sp
ram:0004d8be  st.w lp,0x4[sp]
ram:0004d8c2  st.w r29,0x0[sp]
ram:0004d8c6  mov r6,r29
ram:0004d8c8  zxb r29
ram:0004d8ca  sxb r7
ram:0004d8cc  mov r29,r10
ram:0004d8ce  addi -0x6e,r10,r0
ram:0004d8d2  bc 0x0004d8f8
ram:0004d8d4  addi -0x6b,r10,r0
ram:0004d8d8  bc 0x0004d8ee
ram:0004d8da  addi -0x16,r10,r0
ram:0004d8de  be 0x0004d922
ram:0004d8e0  addi -0x17,r10,r0
ram:0004d8e4  be 0x0004d92a
ram:0004d8e6  addi -0x6a,r10,r0
ram:0004d8ea  bne 0x0004d952
ram:0004d8ec  br 0x0004d922
ram:0004d8ee  LAB_ram_0004d8ee: addi -0x6c,r10,r0
ram:0004d8f2  bnc 0x0004d92a
ram:0004d8f4  be 0x0004d934
ram:0004d8f6  br 0x0004d93e
ram:0004d8f8  LAB_ram_0004d8f8: addi -0x8e,r10,r0
ram:0004d8fc  bc 0x0004d912
ram:0004d8fe  addi -0x70,r10,r0
ram:0004d902  bnc 0x0004d92a
ram:0004d904  addi -0x83,r10,r0
ram:0004d908  be 0x0004d948
ram:0004d90a  addi -0x84,r10,r0
ram:0004d90e  be 0x0004d92a
ram:0004d910  br 0x0004d952
ram:0004d912  LAB_ram_0004d912: addi -0x8f,r10,r0
ram:0004d916  bnc 0x0004d934
ram:0004d918  be 0x0004d93e
ram:0004d91a  addi -0x90,r10,r0
ram:0004d91e  be 0x0004d92a
ram:0004d920  br 0x0004d952
ram:0004d922  LAB_ram_0004d922: cmp r0,r7
ram:0004d924  setfle r11
ram:0004d928  br 0x0004d96e
ram:0004d92a  LAB_ram_0004d92a: mov 0x7,r11
ram:0004d92c  cmp r0,r7
ram:0004d92e  bne 0x0004d96e
ram:0004d930  mov 0x6,r11
ram:0004d932  br 0x0004d96e
ram:0004d934  LAB_ram_0004d934: mov 0x7,r11
ram:0004d936  cmp r0,r7
ram:0004d938  bne 0x0004d96e
ram:0004d93a  mov 0x4,r11
ram:0004d93c  br 0x0004d96e
ram:0004d93e  LAB_ram_0004d93e: mov 0x7,r11
ram:0004d940  cmp r0,r7
ram:0004d942  bne 0x0004d96e
ram:0004d944  mov 0x5,r11
ram:0004d946  br 0x0004d96e
ram:0004d948  LAB_ram_0004d948: mov 0x2,r11
ram:0004d94a  cmp r0,r7
ram:0004d94c  ble 0x0004d96e
ram:0004d94e  mov 0x3,r11
ram:0004d950  br 0x0004d96e
ram:0004d952  LAB_ram_0004d952: movhi 0x109,r0,r6
ram:0004d956  ld.w -0x1eac[r6],r6
ram:0004d95a  mov 0x2,r7
ram:0004d95c  jarl 0x0002e1c2,lp
ram:0004d960  mov r29,r7
ram:0004d962  mov 0xc752c,r6
ram:0004d968  jarl 0x0002e21e,lp
ram:0004d96c  mov 0x7,r11
ram:0004d96e  LAB_ram_0004d96e: ld.w 0x4[sp],lp
ram:0004d972  ld.w 0x0[sp],r29
ram:0004d976  mov r11,r10
ram:0004d978  zxb r10
ram:0004d97a  add 0x8,sp
ram:0004d97c  jmp [lp]
*/
