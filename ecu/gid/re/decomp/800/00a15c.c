// FUN_ram_0000a15c @ ram:0000a15c  (64 bytes)

void FUN_ram_0000a15c(void)

{
  undefined2 uStack_6;
  
  eeprom_read(0x92,&uStack_6,2);
  FUN_ram_0000a004(uStack_6);
  FUN_ram_0002f008(DAT_ram_01044e10,4,"ApplNmBusOff.");
  FUN_ram_000248ea(1);
  return;
}


/* ---- disassembly ----
ram:0000a15c  add -0x8,sp
ram:0000a15e  st.w lp,0x4[sp]
ram:0000a162  movea 0x2,sp,r7
ram:0000a166  movea 0x92,r0,r6
ram:0000a16a  mov 0x2,r8
ram:0000a16c  jarl 0x0006aa30,lp
ram:0000a170  ld.hu 0x2[sp],r17
ram:0000a174  mov r17,r6
ram:0000a176  jarl 0x0000a004,lp
ram:0000a17a  movhi 0x104,r0,r6
ram:0000a17e  ld.w 0x4e10[r6],r6
ram:0000a182  mov 0x4,r7
ram:0000a184  mov 0xc09b4,r8
ram:0000a18a  jarl 0x0002f008,lp
ram:0000a18e  mov 0x1,r6
ram:0000a190  jarl 0x000248ea,lp
ram:0000a194  ld.w 0x4[sp],lp
ram:0000a198  add 0x8,sp
ram:0000a19a  jmp [lp]
*/
