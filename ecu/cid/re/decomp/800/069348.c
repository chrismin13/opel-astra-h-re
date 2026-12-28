// eeprom_read @ ram:00069348  (172 bytes)

/* (address, buffer, length) From the RAM copy; result 0 = default values were delivered, 1 = ok but
   the Opel mark 0x84 is missing, 2 = ok */

undefined4 eeprom_read(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  if ((param_3 == 0) || (0x3a2 < param_3 + param_1)) {
    uVar2 = 0;
  }
  else {
    iVar1 = eeprom_range_ok(param_1,param_3);
    if ((iVar1 == 0) || (iVar1 = eeprom_delphi_mark(), iVar1 == 0)) {
      eeprom_get_defaults(param_1,param_2,param_3,0xff);
      uVar2 = 0;
    }
    else if ((param_1 < 0x100) && (iVar1 = eeprom_opel_mark(), iVar1 == 0)) {
      eeprom_get(param_1,param_2,param_3);
      uVar2 = 1;
    }
    else {
      eeprom_get(param_1,param_2,param_3);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00069348  add -0x10,sp
ram:0006934a  st.w lp,0xc[sp]
ram:0006934e  st.w r27,0x8[sp]
ram:00069352  st.w r28,0x4[sp]
ram:00069356  st.w r29,0x0[sp]
ram:0006935a  mov r6,r29
ram:0006935c  zxh r29
ram:0006935e  mov r7,r27
ram:00069360  mov r8,r28
ram:00069362  zxh r28
ram:00069364  mov r28,r17
ram:00069366  cmp r0,r17
ram:00069368  be 0x00069378
ram:0006936a  mov r29,r16
ram:0006936c  mov r28,r15
ram:0006936e  mov r15,r14
ram:00069370  add r16,r14
ram:00069372  addi -0x3a2,r14,r0
ram:00069376  ble 0x0006937c
ram:00069378  LAB_ram_00069378: mov 0x0,r11
ram:0006937a  br 0x000693dc
ram:0006937c  LAB_ram_0006937c: mov r29,r13
ram:0006937e  mov r13,r6
ram:00069380  mov r28,r12
ram:00069382  mov r12,r7
ram:00069384  jarl 0x0006a248,lp
ram:00069388  cmp r0,r10
ram:0006938a  be 0x00069394
ram:0006938c  jarl 0x0006a536,lp
ram:00069390  cmp r0,r10
ram:00069392  bne 0x000693aa
ram:00069394  LAB_ram_00069394: mov r29,r11
ram:00069396  mov r11,r6
ram:00069398  mov r27,r7
ram:0006939a  mov r28,r10
ram:0006939c  mov r10,r8
ram:0006939e  movea 0xff,r0,r9
ram:000693a2  jarl 0x00069a6a,lp
ram:000693a6  mov 0x0,r11
ram:000693a8  br 0x000693dc
ram:000693aa  LAB_ram_000693aa: mov r29,r17
ram:000693ac  addi -0x100,r17,r0
ram:000693b0  bc 0x000693cc
ram:000693b2  jarl 0x0006a556,lp
ram:000693b6  cmp r0,r10
ram:000693b8  bne 0x000693cc
ram:000693ba  mov r29,r16
ram:000693bc  mov r16,r6
ram:000693be  mov r27,r7
ram:000693c0  mov r28,r15
ram:000693c2  mov r15,r8
ram:000693c4  jarl 0x000699aa,lp
ram:000693c8  mov 0x1,r11
ram:000693ca  br 0x000693dc
ram:000693cc  LAB_ram_000693cc: mov r29,r14
ram:000693ce  mov r14,r6
ram:000693d0  mov r27,r7
ram:000693d2  mov r28,r13
ram:000693d4  mov r13,r8
ram:000693d6  jarl 0x000699aa,lp
ram:000693da  mov 0x2,r11
ram:000693dc  LAB_ram_000693dc: mov r11,r10
ram:000693de  ld.w 0xc[sp],lp
ram:000693e2  ld.w 0x0[sp],r29
ram:000693e6  ld.w 0x4[sp],r28
ram:000693ea  ld.w 0x8[sp],r27
ram:000693ee  addi 0x10,sp,sp
ram:000693f2  jmp [lp]
*/
