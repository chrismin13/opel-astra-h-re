// FUN_ram_00074aee @ ram:00074aee  (68 bytes)

undefined4 FUN_ram_00074aee(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_ram_00039a66();
  if (((iVar1 == 0) && (iVar1 = FUN_ram_00039ace(), iVar1 == 0)) &&
     (iVar1 = FUN_ram_00039a2c(), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074aee  add -0x8,sp
ram:00074af0  st.w lp,0x4[sp]
ram:00074af4  st.w r29,0x0[sp]
ram:00074af8  mov 0x1,r29
ram:00074afa  jarl 0x00039a66,lp
ram:00074afe  mov r10,r11
ram:00074b00  cmp r0,r11
ram:00074b02  bne 0x00074b1a
ram:00074b04  jarl 0x00039ace,lp
ram:00074b08  mov r10,r11
ram:00074b0a  cmp r0,r11
ram:00074b0c  bne 0x00074b1a
ram:00074b0e  jarl 0x00039a2c,lp
ram:00074b12  mov r10,r11
ram:00074b14  cmp r0,r11
ram:00074b16  bne 0x00074b1a
ram:00074b18  mov 0x0,r29
ram:00074b1a  LAB_ram_00074b1a: mov r29,r17
ram:00074b1c  zxb r17
ram:00074b1e  mov r17,r16
ram:00074b20  mov r16,r11
ram:00074b22  zxb r11
ram:00074b24  mov r11,r10
ram:00074b26  ld.w 0x4[sp],lp
ram:00074b2a  ld.w 0x0[sp],r29
ram:00074b2e  add 0x8,sp
ram:00074b30  jmp [lp]
*/
