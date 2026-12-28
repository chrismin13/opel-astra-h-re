// FUN_ram_00008f68 @ ram:00008f68  (38 bytes)

undefined4 FUN_ram_00008f68(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_ram_00008a18();
  uVar1 = FUN_ram_00008f2c(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00008f68  add -0x8,sp
ram:00008f6a  st.w lp,0x4[sp]
ram:00008f6e  st.w r29,0x0[sp]
ram:00008f72  mov r6,r29
ram:00008f74  jarl 0x00008a18,lp
ram:00008f78  mov r29,r6
ram:00008f7a  jarl 0x00008f2c,lp
ram:00008f7e  mov r10,r11
ram:00008f80  mov r11,r10
ram:00008f82  ld.w 0x4[sp],lp
ram:00008f86  ld.w 0x0[sp],r29
ram:00008f8a  add 0x8,sp
ram:00008f8c  jmp [lp]
*/
