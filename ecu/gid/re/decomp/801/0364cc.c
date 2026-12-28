// FUN_ram_000364cc @ ram:000364cc  (92 bytes)

undefined4 FUN_ram_000364cc(int param_1)

{
  undefined4 uVar1;
  byte bStack_a;
  byte bStack_9;
  
  bStack_a = 0;
  bStack_9 = 0;
  eeprom_read(0x88,&bStack_a,1);
  eeprom_read(0x87,&bStack_9,1);
  if (((uint)bStack_a == (int)*(char *)(param_1 + 10)) &&
     ((uint)bStack_9 == (int)*(char *)(param_1 + 9))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000364cc  add -0xc,sp
ram:000364ce  st.w lp,0x8[sp]
ram:000364d2  st.w r29,0x4[sp]
ram:000364d6  mov r6,r29
ram:000364d8  st.b r0,0x2[sp]
ram:000364dc  st.b r0,0x3[sp]
ram:000364e0  movea 0x88,r0,r6
ram:000364e4  movea 0x2,sp,r7
ram:000364e8  mov 0x1,r8
ram:000364ea  jarl 0x0006aab0,lp
ram:000364ee  movea 0x87,r0,r6
ram:000364f2  movea 0x3,sp,r7
ram:000364f6  mov 0x1,r8
ram:000364f8  jarl 0x0006aab0,lp
ram:000364fc  ld.bu 0x2[sp],r17
ram:00036500  ld.b 0xa[r29],r16
ram:00036504  cmp r16,r17
ram:00036506  bne 0x00036514
ram:00036508  ld.bu 0x3[sp],r15
ram:0003650c  ld.b 0x9[r29],r14
ram:00036510  cmp r14,r15
ram:00036512  be 0x00036518
ram:00036514  LAB_ram_00036514: mov 0x1,r11
ram:00036516  br 0x0003651a
ram:00036518  LAB_ram_00036518: mov 0x0,r11
ram:0003651a  LAB_ram_0003651a: mov r11,r10
ram:0003651c  ld.w 0x8[sp],lp
ram:00036520  ld.w 0x4[sp],r29
ram:00036524  add 0xc,sp
ram:00036526  jmp [lp]
*/
