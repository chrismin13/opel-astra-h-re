// FUN_ram_00040628 @ ram:00040628  (150 bytes)

undefined4 FUN_ram_00040628(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x94,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = FUN_ram_0006a99c(0x94,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = FUN_ram_0006a89a(0x94,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a3a2(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040628  add -0x8,sp
ram:0004062a  st.w lp,0x4[sp]
ram:0004062e  st.w r29,0x0[sp]
ram:00040632  zxb r6
ram:00040634  mov r7,r10
ram:00040636  zxb r9
ram:00040638  mov 0x0,r29
ram:0004063a  mov r9,r17
ram:0004063c  cmp r0,r17
ram:0004063e  be 0x00040694
ram:00040640  mov r6,r16
ram:00040642  cmp r0,r16
ram:00040644  be 0x00040670
ram:00040646  mov r10,r7
ram:00040648  movea 0x94,r0,r6
ram:0004064c  mov 0x2,r8
ram:0004064e  jarl 0x0006a89a,lp
ram:00040652  mov r10,r11
ram:00040654  cmp r0,r11
ram:00040656  be 0x0004066a
ram:00040658  movea 0xeb,r0,r6
ram:0004065c  mov 0x0,r7
ram:0004065e  mov 0x0,r8
ram:00040660  jarl 0x0003a3a2,lp
ram:00040664  movea 0x78,r0,r29
ram:00040668  br 0x000406aa
ram:0004066a  LAB_ram_0004066a: movea 0x22,r0,r29
ram:0004066e  br 0x000406aa
ram:00040670  LAB_ram_00040670: movea 0x94,r0,r6
ram:00040674  mov 0x2,r7
ram:00040676  jarl 0x0006a99c,lp
ram:0004067a  mov r10,r11
ram:0004067c  cmp 0x1,r11
ram:0004067e  bne 0x00040684
ram:00040680  mov 0x0,r29
ram:00040682  br 0x000406aa
ram:00040684  LAB_ram_00040684: cmp r0,r11
ram:00040686  bne 0x0004068e
ram:00040688  movea 0x22,r0,r29
ram:0004068c  br 0x000406aa
ram:0004068e  LAB_ram_0004068e: movea 0x78,r0,r29
ram:00040692  br 0x000406aa
ram:00040694  LAB_ram_00040694: mov r10,r7
ram:00040696  movea 0x94,r0,r6
ram:0004069a  mov 0x2,r8
ram:0004069c  jarl 0x0006aab0,lp
ram:000406a0  mov r10,r11
ram:000406a2  cmp r0,r11
ram:000406a4  bne 0x000406aa
ram:000406a6  movea 0x22,r0,r29
ram:000406aa  LAB_ram_000406aa: mov r29,r15
ram:000406ac  mov r15,r11
ram:000406ae  zxb r11
ram:000406b0  mov r11,r10
ram:000406b2  ld.w 0x4[sp],lp
ram:000406b6  ld.w 0x0[sp],r29
ram:000406ba  add 0x8,sp
ram:000406bc  jmp [lp]
*/
