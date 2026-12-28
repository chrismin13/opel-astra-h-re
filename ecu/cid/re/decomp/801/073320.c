// FuBC_IsBcAllowed @ ram:00073320  (68 bytes)

/* BC can be opened when trip computers, tyre pressure or timer exist in the configuration;
   inferred: read in the code, not tried in the emulator */

undefined4 FuBC_IsBcAllowed(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = radio_cfg3_bit0();
  if (((iVar1 == 0) && (iVar1 = radio_cfg4_bit4(), iVar1 == 0)) &&
     (iVar1 = radio_type2_bit3(), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00073320  add -0x8,sp
ram:00073322  st.w lp,0x4[sp]
ram:00073326  st.w r29,0x0[sp]
ram:0007332a  mov 0x1,r29
ram:0007332c  jarl 0x000392c4,lp
ram:00073330  mov r10,r11
ram:00073332  cmp r0,r11
ram:00073334  bne 0x0007334c
ram:00073336  jarl 0x0003932c,lp
ram:0007333a  mov r10,r11
ram:0007333c  cmp r0,r11
ram:0007333e  bne 0x0007334c
ram:00073340  jarl 0x0003928a,lp
ram:00073344  mov r10,r11
ram:00073346  cmp r0,r11
ram:00073348  bne 0x0007334c
ram:0007334a  mov 0x0,r29
ram:0007334c  LAB_ram_0007334c: mov r29,r17
ram:0007334e  zxb r17
ram:00073350  mov r17,r16
ram:00073352  mov r16,r11
ram:00073354  zxb r11
ram:00073356  mov r11,r10
ram:00073358  ld.w 0x4[sp],lp
ram:0007335c  ld.w 0x0[sp],r29
ram:00073360  add 0x8,sp
ram:00073362  jmp [lp]
*/
