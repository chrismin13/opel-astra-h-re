// FUN_ram_0006b280 @ ram:0006b280  (200 bytes)

void FUN_ram_0006b280(void)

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
  iVar1 = FUN_ram_0006bc1e();
  if (iVar1 == 0) {
    cStack_10 = '\0';
    FUN_ram_0002ed06(DAT_ram_01029d90,1);
    log_printf("Delphi area not programmed\r\n");
  }
  else {
    bVar3 = 1;
    while ((bVar3 < 0x20 && (cStack_10 != '\0'))) {
      iVar1 = FUN_ram_0006b3e6(bVar3,6);
      if (iVar1 != 0) {
        cStack_10 = '\0';
        bVar2 = bVar3;
      }
      bVar3 = bVar3 + 1;
    }
    if (cStack_10 == '\0') {
      FUN_ram_0002ed06(DAT_ram_01029d90,1);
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
ram:0006b280  addi -0x20,sp,sp
ram:0006b284  st.w lp,0x1c[sp]
ram:0006b288  st.w r28,0x18[sp]
ram:0006b28c  st.w r29,0x14[sp]
ram:0006b290  mov 0x0,r28
ram:0006b292  mov 0x1,r17
ram:0006b294  st.b r17,0x10[sp]
ram:0006b298  jarl 0x0006bc1e,lp
ram:0006b29c  cmp r0,r10
ram:0006b29e  be 0x0006b2f6
ram:0006b2a0  mov 0x1,r29
ram:0006b2a2  br 0x0006b2be
ram:0006b2a4  LAB_ram_0006b2a4: mov r29,r16
ram:0006b2a6  mov r16,r15
ram:0006b2a8  mov r15,r6
ram:0006b2aa  mov 0x6,r7
ram:0006b2ac  jarl 0x0006b3e6,lp
ram:0006b2b0  cmp r0,r10
ram:0006b2b2  be 0x0006b2ba
ram:0006b2b4  st.b r0,0x10[sp]
ram:0006b2b8  mov r29,r28
ram:0006b2ba  LAB_ram_0006b2ba: add 0x1,r29
ram:0006b2bc  zxb r29
ram:0006b2be  LAB_ram_0006b2be: mov r29,r14
ram:0006b2c0  addi -0x20,r14,r0
ram:0006b2c4  bnc 0x0006b2c8
ram:0006b2c6  br 0x0006b2d0
ram:0006b2c8  LAB_ram_0006b2c8: ld.bu 0x10[sp],r13
ram:0006b2cc  cmp r0,r13
ram:0006b2ce  bne 0x0006b2a4
ram:0006b2d0  LAB_ram_0006b2d0: ld.bu 0x10[sp],r12
ram:0006b2d4  cmp r0,r12
ram:0006b2d6  bne 0x0006b312
ram:0006b2d8  movhi 0x103,r0,r6
ram:0006b2dc  ld.w -0x6270[r6],r6
ram:0006b2e0  mov 0x1,r7
ram:0006b2e2  jarl 0x0002ed06,lp
ram:0006b2e6  mov r28,r11
ram:0006b2e8  mov r11,r7
ram:0006b2ea  mov 0xd25d0,r6
ram:0006b2f0  jarl 0x0002ed62,lp
ram:0006b2f4  br 0x0006b312
ram:0006b2f6  LAB_ram_0006b2f6: st.b r0,0x10[sp]
ram:0006b2fa  movhi 0x103,r0,r6
ram:0006b2fe  ld.w -0x6270[r6],r6
ram:0006b302  mov 0x1,r7
ram:0006b304  jarl 0x0002ed06,lp
ram:0006b308  mov 0xd2600,r6
ram:0006b30e  jarl 0x0002ed62,lp
ram:0006b312  LAB_ram_0006b312: movea 0xa00,r0,r10
ram:0006b316  st.h r10,0x8[sp]
ram:0006b31a  mov 0xa,r17
ram:0006b31c  st.w r17,0x4[sp]
ram:0006b320  mov 0x1,r16
ram:0006b322  st.w r16,0xc[sp]
ram:0006b326  movea 0x0,sp,r7
ram:0006b32a  movea 0xce,r0,r6
ram:0006b32e  movea 0x14,r0,r8
ram:0006b332  jarl 0x0003a4e6,lp
ram:0006b336  ld.w 0x1c[sp],lp
ram:0006b33a  ld.w 0x14[sp],r29
ram:0006b33e  ld.w 0x18[sp],r28
ram:0006b342  addi 0x20,sp,sp
ram:0006b346  jmp [lp]
*/
