// nm_tx_token_conf @ ram:00013f36  (252 bytes)

/* 0x506 is out: event 8; if we are alone the frame counts as received too */

void nm_tx_token_conf(void)

{
  byte bVar1;
  
  if ((DAT_ram_010838df & 8) == 0) {
    comm_state_event(1);
  }
  nm_missing_check(DAT_ram_010838e0 & 1,(uint)DAT_ram_010838dd * 0x100 + (uint)DAT_ram_010838de,
                   (uint)DAT_ram_010838e1 * 0x100 + (uint)DAT_ram_010838e2);
  DAT_ram_010d4c3b = 1;
  bVar1 = DAT_ram_010838e4 | 8;
  if (((DAT_ram_010838dc & 0xf) == (int)(uint)DAT_ram_010838dc >> 4) &&
     ((DAT_ram_010838e4 & 4) == 0)) {
    DAT_ram_010838e4 = bVar1;
    memcpy(&DAT_ram_010d406c,&DAT_ram_010838dc,8);
    bVar1 = DAT_ram_010838e4 | 4;
  }
  DAT_ram_010838e4 = bVar1;
  return;
}


/* ---- disassembly ----
ram:00013f36  add -0x4,sp
ram:00013f38  st.w lp,0x0[sp]
ram:00013f3c  zxh r6
ram:00013f3e  movhi 0x108,r0,r1
ram:00013f42  tst1 0x3,0x38df[r1]
ram:00013f46  bne 0x00013f4e
ram:00013f48  mov 0x1,r6
ram:00013f4a  jarl 0x00023dc6,lp
ram:00013f4e  LAB_ram_00013f4e: mov 0x10838dc,r16
ram:00013f54  addi 0x4,r16,r17
ram:00013f58  ld.bu 0x0[r17],r15
ram:00013f5c  andi 0x1,r15,r14
ram:00013f60  mov r14,r13
ram:00013f62  zxb r13
ram:00013f64  mov r13,r12
ram:00013f66  mov r12,r6
ram:00013f68  mov 0x10838dc,r10
ram:00013f6e  addi 0x2,r10,r11
ram:00013f72  ld.bu 0x0[r11],r17
ram:00013f76  andi 0xff,r17,r16
ram:00013f7a  mov 0x10838dc,r14
ram:00013f80  addi 0x1,r14,r15
ram:00013f84  ld.bu 0x0[r15],r13
ram:00013f88  mov r13,r12
ram:00013f8a  shl 0x8,r12
ram:00013f8c  andi 0xff00,r12,r11
ram:00013f90  mov r11,r10
ram:00013f92  add r16,r10
ram:00013f94  mov r10,r17
ram:00013f96  zxh r17
ram:00013f98  mov r17,r16
ram:00013f9a  mov r16,r7
ram:00013f9c  mov 0x10838dc,r14
ram:00013fa2  addi 0x6,r14,r15
ram:00013fa6  ld.bu 0x0[r15],r13
ram:00013faa  andi 0xff,r13,r12
ram:00013fae  mov 0x10838dc,r10
ram:00013fb4  addi 0x5,r10,r11
ram:00013fb8  ld.bu 0x0[r11],r17
ram:00013fbc  mov r17,r16
ram:00013fbe  shl 0x8,r16
ram:00013fc0  andi 0xff00,r16,r15
ram:00013fc4  mov r15,r14
ram:00013fc6  add r12,r14
ram:00013fc8  mov r14,r13
ram:00013fca  zxh r13
ram:00013fcc  mov r13,r12
ram:00013fce  mov r12,r8
ram:00013fd0  jarl 0x000244f0,lp
ram:00013fd4  mov 0x1,r11
ram:00013fd6  movhi 0x10d,r0,r1
ram:00013fda  st.b r11,0x4c3b[r1]
ram:00013fde  movhi 0x108,r0,r1
ram:00013fe2  set1 0x3,0x38e4[r1]
ram:00013fe6  movhi 0x108,r0,r10
ram:00013fea  ld.bu 0x38dc[r10],r10
ram:00013fee  andi 0xf,r10,r17
ram:00013ff2  movhi 0x108,r0,r16
ram:00013ff6  ld.bu 0x38dc[r16],r16
ram:00013ffa  mov r16,r15
ram:00013ffc  sar 0x4,r15
ram:00013ffe  andi 0xf,r15,r14
ram:00014002  cmp r14,r17
ram:00014004  bne 0x0001402a
ram:00014006  movhi 0x108,r0,r1
ram:0001400a  tst1 0x2,0x38e4[r1]
ram:0001400e  bne 0x0001402a
ram:00014010  mov 0x10d406c,r6
ram:00014016  mov 0x10838dc,r7
ram:0001401c  mov 0x8,r8
ram:0001401e  jarl 0x000a9e48,lp
ram:00014022  movhi 0x108,r0,r1
ram:00014026  set1 0x2,0x38e4[r1]
ram:0001402a  LAB_ram_0001402a: ld.w 0x0[sp],lp
ram:0001402e  add 0x4,sp
ram:00014030  jmp [lp]
*/
