// FUN_ram_0008724a @ ram:0008724a  (234 bytes)

undefined4 FUN_ram_0008724a(undefined2 param_1,byte param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = eeprom_read(param_1,param_3,1);
  if (iVar1 == 2) {
    *param_3 = *param_3 & param_2;
    uVar2 = 1;
  }
  else if (iVar1 == 0) {
    if (DAT_ram_01002408 == '\0') {
      FUN_ram_0002ed1a(0x10,1);
      log_printf("EEPROM returned EEPROM_READ_NOK!");
      DAT_ram_01002408 = '\x01';
    }
  }
  else if (iVar1 == 1) {
    if (DAT_ram_01002408 == '\0') {
      FUN_ram_0002ed1a(0x10,1);
      log_printf("EEPROM returned EEPROM_NOT_PROGRAMMED!");
      DAT_ram_01002408 = '\x01';
    }
  }
  else if (DAT_ram_01002408 == '\0') {
    FUN_ram_0002ed1a(0x10,1);
    log_printf("EEPROM read FAILED!");
    DAT_ram_01002408 = '\x01';
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008724a  add -0x10,sp
ram:0008724c  st.w lp,0xc[sp]
ram:00087250  st.w r27,0x8[sp]
ram:00087254  st.w r28,0x4[sp]
ram:00087258  st.w r29,0x0[sp]
ram:0008725c  mov r6,r10
ram:0008725e  zxh r10
ram:00087260  mov r7,r29
ram:00087262  zxb r29
ram:00087264  mov r8,r28
ram:00087266  mov 0x0,r27
ram:00087268  mov r10,r17
ram:0008726a  mov r17,r6
ram:0008726c  mov r28,r7
ram:0008726e  mov 0x1,r8
ram:00087270  jarl 0x0006aa30,lp
ram:00087274  mov r10,r11
ram:00087276  cmp 0x2,r11
ram:00087278  bne 0x0008728c
ram:0008727a  mov r29,r16
ram:0008727c  mov r16,r15
ram:0008727e  ld.bu 0x0[r28],r14
ram:00087282  and r15,r14
ram:00087284  st.b r14,0x0[r28]
ram:00087288  mov 0x1,r27
ram:0008728a  br 0x00087316
ram:0008728c  LAB_ram_0008728c: cmp r0,r11
ram:0008728e  bne 0x000872bc
ram:00087290  movhi 0x100,r0,r13
ram:00087294  ld.bu 0x2408[r13],r13
ram:00087298  cmp r0,r13
ram:0008729a  bne 0x00087316
ram:0008729c  movea 0x10,r0,r6
ram:000872a0  mov 0x1,r7
ram:000872a2  jarl 0x0002ed1a,lp
ram:000872a6  mov 0xd84a8,r6
ram:000872ac  jarl 0x0002ed62,lp
ram:000872b0  mov 0x1,r12
ram:000872b2  movhi 0x100,r0,r1
ram:000872b6  st.b r12,0x2408[r1]
ram:000872ba  br 0x00087316
ram:000872bc  LAB_ram_000872bc: cmp 0x1,r11
ram:000872be  bne 0x000872ec
ram:000872c0  movhi 0x100,r0,r11
ram:000872c4  ld.bu 0x2408[r11],r11
ram:000872c8  cmp r0,r11
ram:000872ca  bne 0x00087316
ram:000872cc  movea 0x10,r0,r6
ram:000872d0  mov 0x1,r7
ram:000872d2  jarl 0x0002ed1a,lp
ram:000872d6  mov 0xd84cc,r6
ram:000872dc  jarl 0x0002ed62,lp
ram:000872e0  mov 0x1,r10
ram:000872e2  movhi 0x100,r0,r1
ram:000872e6  st.b r10,0x2408[r1]
ram:000872ea  br 0x00087316
ram:000872ec  LAB_ram_000872ec: movhi 0x100,r0,r17
ram:000872f0  ld.bu 0x2408[r17],r17
ram:000872f4  cmp r0,r17
ram:000872f6  bne 0x00087316
ram:000872f8  movea 0x10,r0,r6
ram:000872fc  mov 0x1,r7
ram:000872fe  jarl 0x0002ed1a,lp
ram:00087302  mov 0xd8494,r6
ram:00087308  jarl 0x0002ed62,lp
ram:0008730c  mov 0x1,r16
ram:0008730e  movhi 0x100,r0,r1
ram:00087312  st.b r16,0x2408[r1]
ram:00087316  LAB_ram_00087316: mov r27,r15
ram:00087318  mov r15,r11
ram:0008731a  zxb r11
ram:0008731c  mov r11,r10
ram:0008731e  ld.w 0xc[sp],lp
ram:00087322  ld.w 0x0[sp],r29
ram:00087326  ld.w 0x4[sp],r28
ram:0008732a  ld.w 0x8[sp],r27
ram:0008732e  addi 0x10,sp,sp
ram:00087332  jmp [lp]
*/
