// FUN_ram_000404e0 @ ram:000404e0  (112 bytes)

undefined4 FUN_ram_000404e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,10);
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
      iVar1 = FUN_ram_0006a85e(0x100,param_2,10);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000404e0  add -0xc,sp
ram:000404e2  st.w lp,0x8[sp]
ram:000404e6  st.w r28,0x4[sp]
ram:000404ea  st.w r29,0x0[sp]
ram:000404ee  mov r7,r28
ram:000404f0  zxb r9
ram:000404f2  mov 0x0,r29
ram:000404f4  mov r9,r17
ram:000404f6  cmp r0,r17
ram:000404f8  be 0x00040522
ram:000404fa  jarl 0x0001d290,lp
ram:000404fe  mov r10,r11
ram:00040500  cmp r0,r11
ram:00040502  be 0x0004051c
ram:00040504  mov r28,r7
ram:00040506  movea 0x100,r0,r6
ram:0004050a  mov 0xa,r8
ram:0004050c  jarl 0x0006a85e,lp
ram:00040510  mov r10,r11
ram:00040512  cmp r0,r11
ram:00040514  bne 0x00040538
ram:00040516  movea 0x22,r0,r29
ram:0004051a  br 0x00040538
ram:0004051c  LAB_ram_0004051c: movea 0x22,r0,r29
ram:00040520  br 0x00040538
ram:00040522  LAB_ram_00040522: mov r28,r7
ram:00040524  movea 0x100,r0,r6
ram:00040528  mov 0xa,r8
ram:0004052a  jarl 0x0006aab0,lp
ram:0004052e  mov r10,r11
ram:00040530  cmp r0,r11
ram:00040532  bne 0x00040538
ram:00040534  movea 0x22,r0,r29
ram:00040538  LAB_ram_00040538: mov r29,r16
ram:0004053a  mov r16,r11
ram:0004053c  zxb r11
ram:0004053e  mov r11,r10
ram:00040540  ld.w 0x8[sp],lp
ram:00040544  ld.w 0x0[sp],r29
ram:00040548  ld.w 0x4[sp],r28
ram:0004054c  add 0xc,sp
ram:0004054e  jmp [lp]
*/
