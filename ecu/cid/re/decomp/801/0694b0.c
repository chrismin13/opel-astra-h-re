// eeprom_read @ ram:000694b0  (172 bytes)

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
ram:000694b0  add -0x10,sp
ram:000694b2  st.w lp,0xc[sp]
ram:000694b6  st.w r27,0x8[sp]
ram:000694ba  st.w r28,0x4[sp]
ram:000694be  st.w r29,0x0[sp]
ram:000694c2  mov r6,r29
ram:000694c4  zxh r29
ram:000694c6  mov r7,r27
ram:000694c8  mov r8,r28
ram:000694ca  zxh r28
ram:000694cc  mov r28,r17
ram:000694ce  cmp r0,r17
ram:000694d0  be 0x000694e0
ram:000694d2  mov r29,r16
ram:000694d4  mov r28,r15
ram:000694d6  mov r15,r14
ram:000694d8  add r16,r14
ram:000694da  addi -0x3a2,r14,r0
ram:000694de  ble 0x000694e4
ram:000694e0  LAB_ram_000694e0: mov 0x0,r11
ram:000694e2  br 0x00069544
ram:000694e4  LAB_ram_000694e4: mov r29,r13
ram:000694e6  mov r13,r6
ram:000694e8  mov r28,r12
ram:000694ea  mov r12,r7
ram:000694ec  jarl 0x0006a3d6,lp
ram:000694f0  cmp r0,r10
ram:000694f2  be 0x000694fc
ram:000694f4  jarl 0x0006a6c4,lp
ram:000694f8  cmp r0,r10
ram:000694fa  bne 0x00069512
ram:000694fc  LAB_ram_000694fc: mov r29,r11
ram:000694fe  mov r11,r6
ram:00069500  mov r27,r7
ram:00069502  mov r28,r10
ram:00069504  mov r10,r8
ram:00069506  movea 0xff,r0,r9
ram:0006950a  jarl 0x00069bd2,lp
ram:0006950e  mov 0x0,r11
ram:00069510  br 0x00069544
ram:00069512  LAB_ram_00069512: mov r29,r17
ram:00069514  addi -0x100,r17,r0
ram:00069518  bc 0x00069534
ram:0006951a  jarl 0x0006a6e4,lp
ram:0006951e  cmp r0,r10
ram:00069520  bne 0x00069534
ram:00069522  mov r29,r16
ram:00069524  mov r16,r6
ram:00069526  mov r27,r7
ram:00069528  mov r28,r15
ram:0006952a  mov r15,r8
ram:0006952c  jarl 0x00069b12,lp
ram:00069530  mov 0x1,r11
ram:00069532  br 0x00069544
ram:00069534  LAB_ram_00069534: mov r29,r14
ram:00069536  mov r14,r6
ram:00069538  mov r27,r7
ram:0006953a  mov r28,r13
ram:0006953c  mov r13,r8
ram:0006953e  jarl 0x00069b12,lp
ram:00069542  mov 0x2,r11
ram:00069544  LAB_ram_00069544: mov r11,r10
ram:00069546  ld.w 0xc[sp],lp
ram:0006954a  ld.w 0x0[sp],r29
ram:0006954e  ld.w 0x4[sp],r28
ram:00069552  ld.w 0x8[sp],r27
ram:00069556  addi 0x10,sp,sp
ram:0006955a  jmp [lp]
*/
