// FUN_ram_0009f496 @ ram:0009f496  (114 bytes)

undefined4 FUN_ram_0009f496(undefined4 param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar1 = eeprom_read(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      iVar1 = FUN_ram_0006a736(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = FUN_ram_0009e864();
        FUN_ram_0009efe6(uVar2);
        uVar2 = FUN_ram_0009e864();
        FUN_ram_0009f3e6(uVar2);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009f496  add -0x4,sp
ram:0009f498  st.w lp,0x0[sp]
ram:0009f49c  mov r6,r10
ram:0009f49e  zxb r7
ram:0009f4a0  zxb r8
ram:0009f4a2  mov r7,r17
ram:0009f4a4  cmp 0x1,r17
ram:0009f4a6  bne 0x0009f4fa
ram:0009f4a8  mov r8,r16
ram:0009f4aa  cmp r0,r16
ram:0009f4ac  be 0x0009f4de
ram:0009f4ae  mov r10,r7
ram:0009f4b0  movea 0x85,r0,r6
ram:0009f4b4  mov 0x1,r8
ram:0009f4b6  jarl 0x0006a736,lp
ram:0009f4ba  mov r10,r11
ram:0009f4bc  cmp r0,r11
ram:0009f4be  be 0x0009f4d8
ram:0009f4c0  jarl 0x0009e864,lp
ram:0009f4c4  mov r10,r6
ram:0009f4c6  jarl 0x0009efe6,lp
ram:0009f4ca  jarl 0x0009e864,lp
ram:0009f4ce  mov r10,r6
ram:0009f4d0  jarl 0x0009f3e6,lp
ram:0009f4d4  mov 0x0,r11
ram:0009f4d6  br 0x0009f4fe
ram:0009f4d8  LAB_ram_0009f4d8: movea 0x22,r0,r11
ram:0009f4dc  br 0x0009f4fe
ram:0009f4de  LAB_ram_0009f4de: mov r10,r7
ram:0009f4e0  movea 0x85,r0,r6
ram:0009f4e4  mov 0x1,r8
ram:0009f4e6  jarl 0x0006aa30,lp
ram:0009f4ea  mov r10,r11
ram:0009f4ec  cmp r0,r11
ram:0009f4ee  bne 0x0009f4f6
ram:0009f4f0  movea 0x22,r0,r11
ram:0009f4f4  br 0x0009f4fe
ram:0009f4f6  LAB_ram_0009f4f6: mov 0x0,r11
ram:0009f4f8  br 0x0009f4fe
ram:0009f4fa  LAB_ram_0009f4fa: movea 0x12,r0,r11
ram:0009f4fe  LAB_ram_0009f4fe: mov r11,r10
ram:0009f500  ld.w 0x0[sp],lp
ram:0009f504  add 0x4,sp
ram:0009f506  jmp [lp]
*/
