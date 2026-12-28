// il_tx_enable @ ram:00011f68  (134 bytes)

/* (frame, on) Frame on or off; unused */

undefined4 il_tx_enable(uint param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 & 0xffff) < 0x18) {
    iVar2 = (int)(param_1 & 0xffff) >> 3;
    if (param_2 == '\x01') {
      (&DAT_ram_010d5539)[iVar2] = (&DAT_ram_010d5539)[iVar2] | (&DAT_ram_000bbf96)[param_1 & 7];
    }
    else {
      (&DAT_ram_010d5539)[iVar2] = (&DAT_ram_010d5539)[iVar2] & ~(&DAT_ram_000bbf96)[param_1 & 7];
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00011f68  zxh r6
ram:00011f6a  zxb r7
ram:00011f6c  mov r6,r17
ram:00011f6e  addi -0x18,r17,r0
ram:00011f72  bnc 0x00011f78
ram:00011f74  mov -0x3,r11
ram:00011f76  br 0x00011fea
ram:00011f78  LAB_ram_00011f78: mov r7,r16
ram:00011f7a  cmp 0x1,r16
ram:00011f7c  bne 0x00011fb0
ram:00011f7e  mov r6,r15
ram:00011f80  andi 0x7,r15,r14
ram:00011f84  mov 0xbbf96,r12
ram:00011f8a  mov r14,r13
ram:00011f8c  add r12,r13
ram:00011f8e  ld.bu 0x0[r13],r11
ram:00011f92  mov r11,r10
ram:00011f94  mov r6,r17
ram:00011f96  mov r17,r16
ram:00011f98  sar 0x3,r16
ram:00011f9a  mov 0x10d5539,r14
ram:00011fa0  mov r16,r15
ram:00011fa2  add r14,r15
ram:00011fa4  ld.bu 0x0[r15],r13
ram:00011fa8  or r10,r13
ram:00011faa  st.b r13,0x0[r15]
ram:00011fae  br 0x00011fe8
ram:00011fb0  LAB_ram_00011fb0: mov r6,r12
ram:00011fb2  andi 0x7,r12,r11
ram:00011fb6  mov 0xbbf96,r17
ram:00011fbc  mov r11,r10
ram:00011fbe  add r17,r10
ram:00011fc0  ld.bu 0x0[r10],r16
ram:00011fc4  not r16,r15
ram:00011fc6  mov r15,r14
ram:00011fc8  zxb r14
ram:00011fca  mov r14,r13
ram:00011fcc  mov r13,r12
ram:00011fce  mov r6,r11
ram:00011fd0  mov r11,r10
ram:00011fd2  sar 0x3,r10
ram:00011fd4  mov 0x10d5539,r16
ram:00011fda  mov r10,r17
ram:00011fdc  add r16,r17
ram:00011fde  ld.bu 0x0[r17],r15
ram:00011fe2  and r12,r15
ram:00011fe4  st.b r15,0x0[r17]
ram:00011fe8  LAB_ram_00011fe8: mov 0x0,r11
ram:00011fea  LAB_ram_00011fea: mov r11,r10
ram:00011fec  jmp [lp]
*/
