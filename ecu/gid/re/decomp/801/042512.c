// FUN_ram_00042512 @ ram:00042512  (112 bytes)

undefined4 FUN_ram_00042512(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001f9de();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a85e(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00042512  add -0xc,sp
ram:00042514  st.w lp,0x8[sp]
ram:00042518  st.w r28,0x4[sp]
ram:0004251c  st.w r29,0x0[sp]
ram:00042520  mov r7,r28
ram:00042522  zxb r9
ram:00042524  mov 0x0,r29
ram:00042526  mov r9,r17
ram:00042528  cmp r0,r17
ram:0004252a  be 0x00042554
ram:0004252c  jarl 0x0001f9de,lp
ram:00042530  mov r10,r11
ram:00042532  cmp r0,r11
ram:00042534  be 0x0004254e
ram:00042536  mov r28,r7
ram:00042538  movea 0x112,r0,r6
ram:0004253c  mov 0x2,r8
ram:0004253e  jarl 0x0006a85e,lp
ram:00042542  mov r10,r11
ram:00042544  cmp r0,r11
ram:00042546  bne 0x0004256a
ram:00042548  movea 0x22,r0,r29
ram:0004254c  br 0x0004256a
ram:0004254e  LAB_ram_0004254e: movea 0x22,r0,r29
ram:00042552  br 0x0004256a
ram:00042554  LAB_ram_00042554: mov r28,r7
ram:00042556  movea 0x112,r0,r6
ram:0004255a  mov 0x2,r8
ram:0004255c  jarl 0x0006aab0,lp
ram:00042560  mov r10,r11
ram:00042562  cmp r0,r11
ram:00042564  bne 0x0004256a
ram:00042566  movea 0x22,r0,r29
ram:0004256a  LAB_ram_0004256a: mov r29,r16
ram:0004256c  mov r16,r11
ram:0004256e  zxb r11
ram:00042570  mov r11,r10
ram:00042572  ld.w 0x8[sp],lp
ram:00042576  ld.w 0x0[sp],r29
ram:0004257a  ld.w 0x4[sp],r28
ram:0004257e  add 0xc,sp
ram:00042580  jmp [lp]
*/
