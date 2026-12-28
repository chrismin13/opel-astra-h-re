// FuBC_IsBcAllowed @ ram:00072ec0  (68 bytes)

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
ram:00072ec0  add -0x8,sp
ram:00072ec2  st.w lp,0x4[sp]
ram:00072ec6  st.w r29,0x0[sp]
ram:00072eca  mov 0x1,r29
ram:00072ecc  jarl 0x000392b2,lp
ram:00072ed0  mov r10,r11
ram:00072ed2  cmp r0,r11
ram:00072ed4  bne 0x00072eec
ram:00072ed6  jarl 0x0003931a,lp
ram:00072eda  mov r10,r11
ram:00072edc  cmp r0,r11
ram:00072ede  bne 0x00072eec
ram:00072ee0  jarl 0x00039278,lp
ram:00072ee4  mov r10,r11
ram:00072ee6  cmp r0,r11
ram:00072ee8  bne 0x00072eec
ram:00072eea  mov 0x0,r29
ram:00072eec  LAB_ram_00072eec: mov r29,r17
ram:00072eee  zxb r17
ram:00072ef0  mov r17,r16
ram:00072ef2  mov r16,r11
ram:00072ef4  zxb r11
ram:00072ef6  mov r11,r10
ram:00072ef8  ld.w 0x4[sp],lp
ram:00072efc  ld.w 0x0[sp],r29
ram:00072f00  add 0x8,sp
ram:00072f02  jmp [lp]
*/
