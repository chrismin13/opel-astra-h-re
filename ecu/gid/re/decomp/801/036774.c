// FUN_ram_00036774 @ ram:00036774  (72 bytes)

bool FUN_ram_00036774(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x20) != 0;
}


/* ---- disassembly ----
ram:00036774  add -0xc,sp
ram:00036776  st.w lp,0x8[sp]
ram:0003677a  st.w r29,0x4[sp]
ram:0003677e  mov 0x0,r29
ram:00036780  movea 0x8a,r0,r6
ram:00036784  movea 0x3,sp,r7
ram:00036788  mov 0x1,r8
ram:0003678a  jarl 0x0006aab0,lp
ram:0003678e  mov r10,r11
ram:00036790  cmp r0,r11
ram:00036792  be 0x000367a8
ram:00036794  ld.bu 0x3[sp],r16
ram:00036798  andi 0x20,r16,r17
ram:0003679c  cmp r0,r17
ram:0003679e  be 0x000367a4
ram:000367a0  mov 0x1,r11
ram:000367a2  br 0x000367a6
ram:000367a4  LAB_ram_000367a4: mov 0x0,r11
ram:000367a6  LAB_ram_000367a6: mov r11,r29
ram:000367a8  LAB_ram_000367a8: mov r29,r15
ram:000367aa  mov r15,r11
ram:000367ac  zxb r11
ram:000367ae  mov r11,r10
ram:000367b0  ld.w 0x8[sp],lp
ram:000367b4  ld.w 0x4[sp],r29
ram:000367b8  add 0xc,sp
ram:000367ba  jmp [lp]
*/
