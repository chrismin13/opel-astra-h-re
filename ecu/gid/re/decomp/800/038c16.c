// FUN_ram_00038c16 @ ram:00038c16  (72 bytes)

undefined4 FUN_ram_00038c16(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_000ac3c4();
  iVar2 = FUN_ram_00038ba6(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_ram_00009228(param_1,0);
  }
  else {
    FUN_ram_000ac3da();
    uVar1 = 10;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00038c16  add -0xc,sp
ram:00038c18  st.w lp,0x8[sp]
ram:00038c1c  st.w r28,0x4[sp]
ram:00038c20  st.w r29,0x0[sp]
ram:00038c24  mov r6,r28
ram:00038c26  jarl 0x000089ea,lp
ram:00038c2a  mov r10,r29
ram:00038c2c  jarl 0x000ac3c4,lp
ram:00038c30  mov r29,r6
ram:00038c32  jarl 0x00038ba6,lp
ram:00038c36  cmp r0,r10
ram:00038c38  be 0x00038c42
ram:00038c3a  jarl 0x000ac3da,lp
ram:00038c3e  mov 0xa,r11
ram:00038c40  br 0x00038c4c
ram:00038c42  LAB_ram_00038c42: mov r28,r6
ram:00038c44  mov 0x0,r7
ram:00038c46  jarl 0x00009228,lp
ram:00038c4a  mov r10,r11
ram:00038c4c  LAB_ram_00038c4c: mov r11,r10
ram:00038c4e  ld.w 0x8[sp],lp
ram:00038c52  ld.w 0x0[sp],r29
ram:00038c56  ld.w 0x4[sp],r28
ram:00038c5a  add 0xc,sp
ram:00038c5c  jmp [lp]
*/
