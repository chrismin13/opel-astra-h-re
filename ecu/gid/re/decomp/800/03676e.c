// FUN_ram_0003676e @ ram:0003676e  (92 bytes)

undefined4 FUN_ram_0003676e(int param_1)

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
ram:0003676e  add -0xc,sp
ram:00036770  st.w lp,0x8[sp]
ram:00036774  st.w r29,0x4[sp]
ram:00036778  mov r6,r29
ram:0003677a  st.b r0,0x2[sp]
ram:0003677e  st.b r0,0x3[sp]
ram:00036782  movea 0x88,r0,r6
ram:00036786  movea 0x2,sp,r7
ram:0003678a  mov 0x1,r8
ram:0003678c  jarl 0x0006aa30,lp
ram:00036790  movea 0x87,r0,r6
ram:00036794  movea 0x3,sp,r7
ram:00036798  mov 0x1,r8
ram:0003679a  jarl 0x0006aa30,lp
ram:0003679e  ld.bu 0x2[sp],r17
ram:000367a2  ld.b 0xa[r29],r16
ram:000367a6  cmp r16,r17
ram:000367a8  bne 0x000367b6
ram:000367aa  ld.bu 0x3[sp],r15
ram:000367ae  ld.b 0x9[r29],r14
ram:000367b2  cmp r14,r15
ram:000367b4  be 0x000367ba
ram:000367b6  LAB_ram_000367b6: mov 0x1,r11
ram:000367b8  br 0x000367bc
ram:000367ba  LAB_ram_000367ba: mov 0x0,r11
ram:000367bc  LAB_ram_000367bc: mov r11,r10
ram:000367be  ld.w 0x8[sp],lp
ram:000367c2  ld.w 0x4[sp],r29
ram:000367c6  add 0xc,sp
ram:000367c8  jmp [lp]
*/
