// FUN_ram_00040000 @ ram:00040000  (88 bytes)

undefined4 FUN_ram_00040000(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0xd4,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040000  add -0x8,sp
ram:00040002  st.w lp,0x4[sp]
ram:00040006  st.w r29,0x0[sp]
ram:0004000a  mov r7,r10
ram:0004000c  zxb r9
ram:0004000e  mov 0x0,r29
ram:00040010  mov r9,r17
ram:00040012  cmp r0,r17
ram:00040014  be 0x0004002e
ram:00040016  mov r10,r7
ram:00040018  movea 0xd4,r0,r6
ram:0004001c  mov 0x1,r8
ram:0004001e  jarl 0x0006a85e,lp
ram:00040022  mov r10,r11
ram:00040024  cmp r0,r11
ram:00040026  bne 0x00040044
ram:00040028  movea 0x22,r0,r29
ram:0004002c  br 0x00040044
ram:0004002e  LAB_ram_0004002e: mov r10,r7
ram:00040030  movea 0xd4,r0,r6
ram:00040034  mov 0x1,r8
ram:00040036  jarl 0x0006aab0,lp
ram:0004003a  mov r10,r11
ram:0004003c  cmp r0,r11
ram:0004003e  bne 0x00040044
ram:00040040  movea 0x22,r0,r29
ram:00040044  LAB_ram_00040044: mov r29,r16
ram:00040046  mov r16,r11
ram:00040048  zxb r11
ram:0004004a  mov r11,r10
ram:0004004c  ld.w 0x4[sp],lp
ram:00040050  ld.w 0x0[sp],r29
ram:00040054  add 0x8,sp
ram:00040056  jmp [lp]
*/
