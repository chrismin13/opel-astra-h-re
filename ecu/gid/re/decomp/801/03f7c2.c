// FUN_ram_0003f7c2 @ ram:0003f7c2  (180 bytes)

undefined4 FUN_ram_0003f7c2(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a85e(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a85e(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = FUN_ram_0006a85e(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f7c2  add -0xc,sp
ram:0003f7c4  st.w lp,0x8[sp]
ram:0003f7c8  st.w r28,0x4[sp]
ram:0003f7cc  st.w r29,0x0[sp]
ram:0003f7d0  mov r7,r29
ram:0003f7d2  zxb r9
ram:0003f7d4  mov 0x0,r28
ram:0003f7d6  mov r9,r17
ram:0003f7d8  cmp r0,r17
ram:0003f7da  be 0x0003f81e
ram:0003f7dc  mov r29,r7
ram:0003f7de  movea 0x100,r0,r6
ram:0003f7e2  movea 0x28,r0,r8
ram:0003f7e6  jarl 0x0006a85e,lp
ram:0003f7ea  mov r10,r11
ram:0003f7ec  cmp r0,r11
ram:0003f7ee  be 0x0003f818
ram:0003f7f0  addi 0x28,r29,r16
ram:0003f7f4  mov r16,r7
ram:0003f7f6  mov 0x0,r6
ram:0003f7f8  mov 0x3,r8
ram:0003f7fa  jarl 0x0006a85e,lp
ram:0003f7fe  mov r10,r11
ram:0003f800  cmp r0,r11
ram:0003f802  be 0x0003f818
ram:0003f804  addi 0x2b,r29,r15
ram:0003f808  mov r15,r7
ram:0003f80a  mov 0x3,r6
ram:0003f80c  mov 0x2,r8
ram:0003f80e  jarl 0x0006a85e,lp
ram:0003f812  mov r10,r11
ram:0003f814  cmp r0,r11
ram:0003f816  bne 0x0003f85e
ram:0003f818  LAB_ram_0003f818: movea 0x22,r0,r28
ram:0003f81c  br 0x0003f85e
ram:0003f81e  LAB_ram_0003f81e: mov r29,r7
ram:0003f820  movea 0x100,r0,r6
ram:0003f824  movea 0x28,r0,r8
ram:0003f828  jarl 0x0006aab0,lp
ram:0003f82c  mov r10,r11
ram:0003f82e  cmp r0,r11
ram:0003f830  be 0x0003f85a
ram:0003f832  addi 0x28,r29,r14
ram:0003f836  mov r14,r7
ram:0003f838  mov 0x0,r6
ram:0003f83a  mov 0x3,r8
ram:0003f83c  jarl 0x0006aab0,lp
ram:0003f840  mov r10,r11
ram:0003f842  cmp r0,r11
ram:0003f844  be 0x0003f85a
ram:0003f846  addi 0x2b,r29,r13
ram:0003f84a  mov r13,r7
ram:0003f84c  mov 0x3,r6
ram:0003f84e  mov 0x2,r8
ram:0003f850  jarl 0x0006aab0,lp
ram:0003f854  mov r10,r11
ram:0003f856  cmp r0,r11
ram:0003f858  bne 0x0003f85e
ram:0003f85a  LAB_ram_0003f85a: movea 0x22,r0,r28
ram:0003f85e  LAB_ram_0003f85e: mov r28,r12
ram:0003f860  mov r12,r11
ram:0003f862  zxb r11
ram:0003f864  mov r11,r10
ram:0003f866  ld.w 0x8[sp],lp
ram:0003f86a  ld.w 0x0[sp],r29
ram:0003f86e  ld.w 0x4[sp],r28
ram:0003f872  add 0xc,sp
ram:0003f874  jmp [lp]
*/
