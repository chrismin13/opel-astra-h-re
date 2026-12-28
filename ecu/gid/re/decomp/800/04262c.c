// FUN_ram_0004262c @ ram:0004262c  (112 bytes)

undefined4 FUN_ram_0004262c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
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
      iVar1 = FUN_ram_0006a83e(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004262c  add -0xc,sp
ram:0004262e  st.w lp,0x8[sp]
ram:00042632  st.w r28,0x4[sp]
ram:00042636  st.w r29,0x0[sp]
ram:0004263a  mov r7,r28
ram:0004263c  zxb r9
ram:0004263e  mov 0x0,r29
ram:00042640  mov r9,r17
ram:00042642  cmp r0,r17
ram:00042644  be 0x0004266e
ram:00042646  jarl 0x0001f9de,lp
ram:0004264a  mov r10,r11
ram:0004264c  cmp r0,r11
ram:0004264e  be 0x00042668
ram:00042650  mov r28,r7
ram:00042652  movea 0x10e,r0,r6
ram:00042656  mov 0x4,r8
ram:00042658  jarl 0x0006a83e,lp
ram:0004265c  mov r10,r11
ram:0004265e  cmp r0,r11
ram:00042660  bne 0x00042684
ram:00042662  movea 0x22,r0,r29
ram:00042666  br 0x00042684
ram:00042668  LAB_ram_00042668: movea 0x22,r0,r29
ram:0004266c  br 0x00042684
ram:0004266e  LAB_ram_0004266e: mov r28,r7
ram:00042670  movea 0x10e,r0,r6
ram:00042674  mov 0x4,r8
ram:00042676  jarl 0x0006aa30,lp
ram:0004267a  mov r10,r11
ram:0004267c  cmp r0,r11
ram:0004267e  bne 0x00042684
ram:00042680  movea 0x22,r0,r29
ram:00042684  LAB_ram_00042684: mov r29,r16
ram:00042686  mov r16,r11
ram:00042688  zxb r11
ram:0004268a  mov r11,r10
ram:0004268c  ld.w 0x8[sp],lp
ram:00042690  ld.w 0x0[sp],r29
ram:00042694  ld.w 0x4[sp],r28
ram:00042698  add 0xc,sp
ram:0004269a  jmp [lp]
*/
