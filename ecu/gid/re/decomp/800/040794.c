// FUN_ram_00040794 @ ram:00040794  (112 bytes)

undefined4 FUN_ram_00040794(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
      iVar1 = FUN_ram_0006a83e(0x10a,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040794  add -0xc,sp
ram:00040796  st.w lp,0x8[sp]
ram:0004079a  st.w r28,0x4[sp]
ram:0004079e  st.w r29,0x0[sp]
ram:000407a2  mov r7,r28
ram:000407a4  zxb r9
ram:000407a6  mov 0x0,r29
ram:000407a8  mov r9,r17
ram:000407aa  cmp r0,r17
ram:000407ac  be 0x000407d6
ram:000407ae  jarl 0x0001d290,lp
ram:000407b2  mov r10,r11
ram:000407b4  cmp r0,r11
ram:000407b6  be 0x000407d0
ram:000407b8  mov r28,r7
ram:000407ba  movea 0x10a,r0,r6
ram:000407be  mov 0x4,r8
ram:000407c0  jarl 0x0006a83e,lp
ram:000407c4  mov r10,r11
ram:000407c6  cmp r0,r11
ram:000407c8  bne 0x000407ec
ram:000407ca  movea 0x22,r0,r29
ram:000407ce  br 0x000407ec
ram:000407d0  LAB_ram_000407d0: movea 0x22,r0,r29
ram:000407d4  br 0x000407ec
ram:000407d6  LAB_ram_000407d6: mov r28,r7
ram:000407d8  movea 0x10a,r0,r6
ram:000407dc  mov 0x4,r8
ram:000407de  jarl 0x0006aa30,lp
ram:000407e2  mov r10,r11
ram:000407e4  cmp r0,r11
ram:000407e6  bne 0x000407ec
ram:000407e8  movea 0x22,r0,r29
ram:000407ec  LAB_ram_000407ec: mov r29,r16
ram:000407ee  mov r16,r11
ram:000407f0  zxb r11
ram:000407f2  mov r11,r10
ram:000407f4  ld.w 0x8[sp],lp
ram:000407f8  ld.w 0x0[sp],r29
ram:000407fc  ld.w 0x4[sp],r28
ram:00040800  add 0xc,sp
ram:00040802  jmp [lp]
*/
