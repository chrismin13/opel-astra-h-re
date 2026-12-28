// FUN_ram_00041fae @ ram:00041fae  (180 bytes)

undefined4 FUN_ram_00041fae(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_read(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a83e(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041fae  add -0xc,sp
ram:00041fb0  st.w lp,0x8[sp]
ram:00041fb4  st.w r28,0x4[sp]
ram:00041fb8  st.w r29,0x0[sp]
ram:00041fbc  mov r7,r29
ram:00041fbe  zxb r9
ram:00041fc0  mov 0x0,r28
ram:00041fc2  mov r9,r17
ram:00041fc4  cmp r0,r17
ram:00041fc6  be 0x0004200a
ram:00041fc8  mov r29,r7
ram:00041fca  movea 0x100,r0,r6
ram:00041fce  movea 0x28,r0,r8
ram:00041fd2  jarl 0x0006a83e,lp
ram:00041fd6  mov r10,r11
ram:00041fd8  cmp r0,r11
ram:00041fda  be 0x00042004
ram:00041fdc  addi 0x28,r29,r16
ram:00041fe0  mov r16,r7
ram:00041fe2  mov 0x0,r6
ram:00041fe4  mov 0x3,r8
ram:00041fe6  jarl 0x0006a83e,lp
ram:00041fea  mov r10,r11
ram:00041fec  cmp r0,r11
ram:00041fee  be 0x00042004
ram:00041ff0  addi 0x2b,r29,r15
ram:00041ff4  mov r15,r7
ram:00041ff6  mov 0x3,r6
ram:00041ff8  mov 0x2,r8
ram:00041ffa  jarl 0x0006a83e,lp
ram:00041ffe  mov r10,r11
ram:00042000  cmp r0,r11
ram:00042002  bne 0x0004204a
ram:00042004  LAB_ram_00042004: movea 0x22,r0,r28
ram:00042008  br 0x0004204a
ram:0004200a  LAB_ram_0004200a: mov r29,r7
ram:0004200c  movea 0x100,r0,r6
ram:00042010  movea 0x28,r0,r8
ram:00042014  jarl 0x0006aa30,lp
ram:00042018  mov r10,r11
ram:0004201a  cmp r0,r11
ram:0004201c  be 0x00042046
ram:0004201e  addi 0x28,r29,r14
ram:00042022  mov r14,r7
ram:00042024  mov 0x0,r6
ram:00042026  mov 0x3,r8
ram:00042028  jarl 0x0006aa30,lp
ram:0004202c  mov r10,r11
ram:0004202e  cmp r0,r11
ram:00042030  be 0x00042046
ram:00042032  addi 0x2b,r29,r13
ram:00042036  mov r13,r7
ram:00042038  mov 0x3,r6
ram:0004203a  mov 0x2,r8
ram:0004203c  jarl 0x0006aa30,lp
ram:00042040  mov r10,r11
ram:00042042  cmp r0,r11
ram:00042044  bne 0x0004204a
ram:00042046  LAB_ram_00042046: movea 0x22,r0,r28
ram:0004204a  LAB_ram_0004204a: mov r28,r12
ram:0004204c  mov r12,r11
ram:0004204e  zxb r11
ram:00042050  mov r11,r10
ram:00042052  ld.w 0x8[sp],lp
ram:00042056  ld.w 0x0[sp],r29
ram:0004205a  ld.w 0x4[sp],r28
ram:0004205e  add 0xc,sp
ram:00042060  jmp [lp]
*/
