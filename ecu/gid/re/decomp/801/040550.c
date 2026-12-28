// FUN_ram_00040550 @ ram:00040550  (112 bytes)

undefined4 FUN_ram_00040550(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10a,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0001d290();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = FUN_ram_0006a85e(0x10a,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040550  add -0xc,sp
ram:00040552  st.w lp,0x8[sp]
ram:00040556  st.w r28,0x4[sp]
ram:0004055a  st.w r29,0x0[sp]
ram:0004055e  mov r7,r28
ram:00040560  zxb r9
ram:00040562  mov 0x0,r29
ram:00040564  mov r9,r17
ram:00040566  cmp r0,r17
ram:00040568  be 0x00040592
ram:0004056a  jarl 0x0001d290,lp
ram:0004056e  mov r10,r11
ram:00040570  cmp r0,r11
ram:00040572  be 0x0004058c
ram:00040574  mov r28,r7
ram:00040576  movea 0x10a,r0,r6
ram:0004057a  mov 0x4,r8
ram:0004057c  jarl 0x0006a85e,lp
ram:00040580  mov r10,r11
ram:00040582  cmp r0,r11
ram:00040584  bne 0x000405a8
ram:00040586  movea 0x22,r0,r29
ram:0004058a  br 0x000405a8
ram:0004058c  LAB_ram_0004058c: movea 0x22,r0,r29
ram:00040590  br 0x000405a8
ram:00040592  LAB_ram_00040592: mov r28,r7
ram:00040594  movea 0x10a,r0,r6
ram:00040598  mov 0x4,r8
ram:0004059a  jarl 0x0006aab0,lp
ram:0004059e  mov r10,r11
ram:000405a0  cmp r0,r11
ram:000405a2  bne 0x000405a8
ram:000405a4  movea 0x22,r0,r29
ram:000405a8  LAB_ram_000405a8: mov r29,r16
ram:000405aa  mov r16,r11
ram:000405ac  zxb r11
ram:000405ae  mov r11,r10
ram:000405b0  ld.w 0x8[sp],lp
ram:000405b4  ld.w 0x0[sp],r29
ram:000405b8  ld.w 0x4[sp],r28
ram:000405bc  add 0xc,sp
ram:000405be  jmp [lp]
*/
