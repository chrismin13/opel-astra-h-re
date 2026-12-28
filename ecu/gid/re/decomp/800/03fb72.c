// FUN_ram_0003fb72 @ ram:0003fb72  (184 bytes)

undefined4 FUN_ram_0003fb72(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a83e(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fb72  add -0xc,sp
ram:0003fb74  st.w lp,0x8[sp]
ram:0003fb78  st.w r28,0x4[sp]
ram:0003fb7c  st.w r29,0x0[sp]
ram:0003fb80  mov r7,r29
ram:0003fb82  zxb r9
ram:0003fb84  mov 0x0,r28
ram:0003fb86  mov r9,r17
ram:0003fb88  cmp r0,r17
ram:0003fb8a  be 0x0003fbd0
ram:0003fb8c  mov r29,r7
ram:0003fb8e  movea 0x9c,r0,r6
ram:0003fb92  mov 0x1,r8
ram:0003fb94  jarl 0x0006a83e,lp
ram:0003fb98  mov r10,r11
ram:0003fb9a  cmp r0,r11
ram:0003fb9c  be 0x0003fbca
ram:0003fb9e  addi 0x1,r29,r16
ram:0003fba2  mov r16,r7
ram:0003fba4  movea 0x9b,r0,r6
ram:0003fba8  mov 0x1,r8
ram:0003fbaa  jarl 0x0006a83e,lp
ram:0003fbae  mov r10,r11
ram:0003fbb0  cmp r0,r11
ram:0003fbb2  be 0x0003fbca
ram:0003fbb4  addi 0x2,r29,r15
ram:0003fbb8  mov r15,r7
ram:0003fbba  movea 0x9d,r0,r6
ram:0003fbbe  mov 0x1,r8
ram:0003fbc0  jarl 0x0006a83e,lp
ram:0003fbc4  mov r10,r11
ram:0003fbc6  cmp r0,r11
ram:0003fbc8  bne 0x0003fc12
ram:0003fbca  LAB_ram_0003fbca: movea 0x22,r0,r28
ram:0003fbce  br 0x0003fc12
ram:0003fbd0  LAB_ram_0003fbd0: mov r29,r7
ram:0003fbd2  movea 0x9c,r0,r6
ram:0003fbd6  mov 0x1,r8
ram:0003fbd8  jarl 0x0006aa30,lp
ram:0003fbdc  mov r10,r11
ram:0003fbde  cmp r0,r11
ram:0003fbe0  be 0x0003fc0e
ram:0003fbe2  addi 0x1,r29,r14
ram:0003fbe6  mov r14,r7
ram:0003fbe8  movea 0x9b,r0,r6
ram:0003fbec  mov 0x1,r8
ram:0003fbee  jarl 0x0006aa30,lp
ram:0003fbf2  mov r10,r11
ram:0003fbf4  cmp r0,r11
ram:0003fbf6  be 0x0003fc0e
ram:0003fbf8  addi 0x2,r29,r13
ram:0003fbfc  mov r13,r7
ram:0003fbfe  movea 0x9d,r0,r6
ram:0003fc02  mov 0x1,r8
ram:0003fc04  jarl 0x0006aa30,lp
ram:0003fc08  mov r10,r11
ram:0003fc0a  cmp r0,r11
ram:0003fc0c  bne 0x0003fc12
ram:0003fc0e  LAB_ram_0003fc0e: movea 0x22,r0,r28
ram:0003fc12  LAB_ram_0003fc12: mov r28,r12
ram:0003fc14  mov r12,r11
ram:0003fc16  zxb r11
ram:0003fc18  mov r11,r10
ram:0003fc1a  ld.w 0x8[sp],lp
ram:0003fc1e  ld.w 0x0[sp],r29
ram:0003fc22  ld.w 0x4[sp],r28
ram:0003fc26  add 0xc,sp
ram:0003fc28  jmp [lp]
*/
