// FUN_ram_0003faba @ ram:0003faba  (184 bytes)

undefined4 FUN_ram_0003faba(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0x99,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0x98,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a83e(0x9a,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003faba  add -0xc,sp
ram:0003fabc  st.w lp,0x8[sp]
ram:0003fac0  st.w r28,0x4[sp]
ram:0003fac4  st.w r29,0x0[sp]
ram:0003fac8  mov r7,r29
ram:0003faca  zxb r9
ram:0003facc  mov 0x0,r28
ram:0003face  mov r9,r17
ram:0003fad0  cmp r0,r17
ram:0003fad2  be 0x0003fb18
ram:0003fad4  mov r29,r7
ram:0003fad6  movea 0x99,r0,r6
ram:0003fada  mov 0x1,r8
ram:0003fadc  jarl 0x0006a83e,lp
ram:0003fae0  mov r10,r11
ram:0003fae2  cmp r0,r11
ram:0003fae4  be 0x0003fb12
ram:0003fae6  addi 0x1,r29,r16
ram:0003faea  mov r16,r7
ram:0003faec  movea 0x98,r0,r6
ram:0003faf0  mov 0x1,r8
ram:0003faf2  jarl 0x0006a83e,lp
ram:0003faf6  mov r10,r11
ram:0003faf8  cmp r0,r11
ram:0003fafa  be 0x0003fb12
ram:0003fafc  addi 0x2,r29,r15
ram:0003fb00  mov r15,r7
ram:0003fb02  movea 0x9a,r0,r6
ram:0003fb06  mov 0x1,r8
ram:0003fb08  jarl 0x0006a83e,lp
ram:0003fb0c  mov r10,r11
ram:0003fb0e  cmp r0,r11
ram:0003fb10  bne 0x0003fb5a
ram:0003fb12  LAB_ram_0003fb12: movea 0x22,r0,r28
ram:0003fb16  br 0x0003fb5a
ram:0003fb18  LAB_ram_0003fb18: mov r29,r7
ram:0003fb1a  movea 0x99,r0,r6
ram:0003fb1e  mov 0x1,r8
ram:0003fb20  jarl 0x0006aa30,lp
ram:0003fb24  mov r10,r11
ram:0003fb26  cmp r0,r11
ram:0003fb28  be 0x0003fb56
ram:0003fb2a  addi 0x1,r29,r14
ram:0003fb2e  mov r14,r7
ram:0003fb30  movea 0x98,r0,r6
ram:0003fb34  mov 0x1,r8
ram:0003fb36  jarl 0x0006aa30,lp
ram:0003fb3a  mov r10,r11
ram:0003fb3c  cmp r0,r11
ram:0003fb3e  be 0x0003fb56
ram:0003fb40  addi 0x2,r29,r13
ram:0003fb44  mov r13,r7
ram:0003fb46  movea 0x9a,r0,r6
ram:0003fb4a  mov 0x1,r8
ram:0003fb4c  jarl 0x0006aa30,lp
ram:0003fb50  mov r10,r11
ram:0003fb52  cmp r0,r11
ram:0003fb54  bne 0x0003fb5a
ram:0003fb56  LAB_ram_0003fb56: movea 0x22,r0,r28
ram:0003fb5a  LAB_ram_0003fb5a: mov r28,r12
ram:0003fb5c  mov r12,r11
ram:0003fb5e  zxb r11
ram:0003fb60  mov r11,r10
ram:0003fb62  ld.w 0x8[sp],lp
ram:0003fb66  ld.w 0x0[sp],r29
ram:0003fb6a  ld.w 0x4[sp],r28
ram:0003fb6e  add 0xc,sp
ram:0003fb70  jmp [lp]
*/
