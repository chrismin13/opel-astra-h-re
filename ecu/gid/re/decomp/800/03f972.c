// FUN_ram_0003f972 @ ram:0003f972  (148 bytes)

undefined4 FUN_ram_0003f972(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x144,param_2,0x1a);
    if ((iVar1 == 0) || (iVar1 = eeprom_read(0x15e,param_2 + 0x1a,0x25), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0x144,param_2,0x1a);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0x15e,param_2 + 0x1a,0x25), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f972  add -0xc,sp
ram:0003f974  st.w lp,0x8[sp]
ram:0003f978  st.w r28,0x4[sp]
ram:0003f97c  st.w r29,0x0[sp]
ram:0003f980  mov r7,r29
ram:0003f982  zxb r9
ram:0003f984  mov 0x0,r28
ram:0003f986  mov r9,r17
ram:0003f988  cmp r0,r17
ram:0003f98a  be 0x0003f9be
ram:0003f98c  mov r29,r7
ram:0003f98e  movea 0x144,r0,r6
ram:0003f992  movea 0x1a,r0,r8
ram:0003f996  jarl 0x0006a83e,lp
ram:0003f99a  mov r10,r11
ram:0003f99c  cmp r0,r11
ram:0003f99e  be 0x0003f9b8
ram:0003f9a0  addi 0x1a,r29,r16
ram:0003f9a4  mov r16,r7
ram:0003f9a6  movea 0x15e,r0,r6
ram:0003f9aa  movea 0x25,r0,r8
ram:0003f9ae  jarl 0x0006a83e,lp
ram:0003f9b2  mov r10,r11
ram:0003f9b4  cmp r0,r11
ram:0003f9b6  bne 0x0003f9ee
ram:0003f9b8  LAB_ram_0003f9b8: movea 0x22,r0,r28
ram:0003f9bc  br 0x0003f9ee
ram:0003f9be  LAB_ram_0003f9be: mov r29,r7
ram:0003f9c0  movea 0x144,r0,r6
ram:0003f9c4  movea 0x1a,r0,r8
ram:0003f9c8  jarl 0x0006aa30,lp
ram:0003f9cc  mov r10,r11
ram:0003f9ce  cmp r0,r11
ram:0003f9d0  be 0x0003f9ea
ram:0003f9d2  addi 0x1a,r29,r15
ram:0003f9d6  mov r15,r7
ram:0003f9d8  movea 0x15e,r0,r6
ram:0003f9dc  movea 0x25,r0,r8
ram:0003f9e0  jarl 0x0006aa30,lp
ram:0003f9e4  mov r10,r11
ram:0003f9e6  cmp r0,r11
ram:0003f9e8  bne 0x0003f9ee
ram:0003f9ea  LAB_ram_0003f9ea: movea 0x22,r0,r28
ram:0003f9ee  LAB_ram_0003f9ee: mov r28,r14
ram:0003f9f0  mov r14,r11
ram:0003f9f2  zxb r11
ram:0003f9f4  mov r11,r10
ram:0003f9f6  ld.w 0x8[sp],lp
ram:0003f9fa  ld.w 0x0[sp],r29
ram:0003f9fe  ld.w 0x4[sp],r28
ram:0003fa02  add 0xc,sp
ram:0003fa04  jmp [lp]
*/
