// FUN_ram_0006b300 @ ram:0006b300  (200 bytes)

void FUN_ram_0006b300(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  char cStack_10;
  
  bVar2 = 0;
  cStack_10 = '\x01';
  iVar1 = FUN_ram_0006bcc4();
  if (iVar1 == 0) {
    cStack_10 = '\0';
    FUN_ram_0002ea64(DAT_ram_01029ebc,1);
    log_printf("Delphi area not programmed\r\n");
  }
  else {
    bVar3 = 1;
    while ((bVar3 < 0x20 && (cStack_10 != '\0'))) {
      iVar1 = FUN_ram_0006b466(bVar3,6);
      if (iVar1 != 0) {
        cStack_10 = '\0';
        bVar2 = bVar3;
      }
      bVar3 = bVar3 + 1;
    }
    if (cStack_10 == '\0') {
      FUN_ram_0002ea64(DAT_ram_01029ebc,1);
      log_printf("EEPROM : Defect or checksum error (page=%d)\r\n",bVar2);
    }
  }
  uStack_18 = 0xa00;
  uStack_1c = 10;
  uStack_14 = 1;
  cs_post_message(0xce,auStack_20,0x14);
  return;
}


/* ---- disassembly ----
ram:0006b300  addi -0x20,sp,sp
ram:0006b304  st.w lp,0x1c[sp]
ram:0006b308  st.w r28,0x18[sp]
ram:0006b30c  st.w r29,0x14[sp]
ram:0006b310  mov 0x0,r28
ram:0006b312  mov 0x1,r17
ram:0006b314  st.b r17,0x10[sp]
ram:0006b318  jarl 0x0006bcc4,lp
ram:0006b31c  cmp r0,r10
ram:0006b31e  be 0x0006b376
ram:0006b320  mov 0x1,r29
ram:0006b322  br 0x0006b33e
ram:0006b324  LAB_ram_0006b324: mov r29,r16
ram:0006b326  mov r16,r15
ram:0006b328  mov r15,r6
ram:0006b32a  mov 0x6,r7
ram:0006b32c  jarl 0x0006b466,lp
ram:0006b330  cmp r0,r10
ram:0006b332  be 0x0006b33a
ram:0006b334  st.b r0,0x10[sp]
ram:0006b338  mov r29,r28
ram:0006b33a  LAB_ram_0006b33a: add 0x1,r29
ram:0006b33c  zxb r29
ram:0006b33e  LAB_ram_0006b33e: mov r29,r14
ram:0006b340  addi -0x20,r14,r0
ram:0006b344  bnc 0x0006b348
ram:0006b346  br 0x0006b350
ram:0006b348  LAB_ram_0006b348: ld.bu 0x10[sp],r13
ram:0006b34c  cmp r0,r13
ram:0006b34e  bne 0x0006b324
ram:0006b350  LAB_ram_0006b350: ld.bu 0x10[sp],r12
ram:0006b354  cmp r0,r12
ram:0006b356  bne 0x0006b392
ram:0006b358  movhi 0x103,r0,r6
ram:0006b35c  ld.w -0x6144[r6],r6
ram:0006b360  mov 0x1,r7
ram:0006b362  jarl 0x0002ea64,lp
ram:0006b366  mov r28,r11
ram:0006b368  mov r11,r7
ram:0006b36a  mov 0xd3668,r6
ram:0006b370  jarl 0x0002eac0,lp
ram:0006b374  br 0x0006b392
ram:0006b376  LAB_ram_0006b376: st.b r0,0x10[sp]
ram:0006b37a  movhi 0x103,r0,r6
ram:0006b37e  ld.w -0x6144[r6],r6
ram:0006b382  mov 0x1,r7
ram:0006b384  jarl 0x0002ea64,lp
ram:0006b388  mov 0xd3698,r6
ram:0006b38e  jarl 0x0002eac0,lp
ram:0006b392  LAB_ram_0006b392: movea 0xa00,r0,r10
ram:0006b396  st.h r10,0x8[sp]
ram:0006b39a  mov 0xa,r17
ram:0006b39c  st.w r17,0x4[sp]
ram:0006b3a0  mov 0x1,r16
ram:0006b3a2  st.w r16,0xc[sp]
ram:0006b3a6  movea 0x0,sp,r7
ram:0006b3aa  movea 0xce,r0,r6
ram:0006b3ae  movea 0x14,r0,r8
ram:0006b3b2  jarl 0x0003a250,lp
ram:0006b3b6  ld.w 0x1c[sp],lp
ram:0006b3ba  ld.w 0x14[sp],r29
ram:0006b3be  ld.w 0x18[sp],r28
ram:0006b3c2  addi 0x20,sp,sp
ram:0006b3c6  jmp [lp]
*/
