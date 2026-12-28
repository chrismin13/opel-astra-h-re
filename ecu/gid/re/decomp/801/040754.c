// FUN_ram_00040754 @ ram:00040754  (150 bytes)

undefined4 FUN_ram_00040754(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = FUN_ram_0006a99c(0x92,2);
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
    iVar1 = FUN_ram_0006a89a(0x92,param_2,2);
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
ram:00040754  add -0x8,sp
ram:00040756  st.w lp,0x4[sp]
ram:0004075a  st.w r29,0x0[sp]
ram:0004075e  zxb r6
ram:00040760  mov r7,r10
ram:00040762  zxb r9
ram:00040764  mov 0x0,r29
ram:00040766  mov r9,r17
ram:00040768  cmp r0,r17
ram:0004076a  be 0x000407c0
ram:0004076c  mov r6,r16
ram:0004076e  cmp r0,r16
ram:00040770  be 0x0004079c
ram:00040772  mov r10,r7
ram:00040774  movea 0x92,r0,r6
ram:00040778  mov 0x2,r8
ram:0004077a  jarl 0x0006a89a,lp
ram:0004077e  mov r10,r11
ram:00040780  cmp r0,r11
ram:00040782  be 0x00040796
ram:00040784  movea 0xeb,r0,r6
ram:00040788  mov 0x0,r7
ram:0004078a  mov 0x0,r8
ram:0004078c  jarl 0x0003a3a2,lp
ram:00040790  movea 0x78,r0,r29
ram:00040794  br 0x000407d6
ram:00040796  LAB_ram_00040796: movea 0x22,r0,r29
ram:0004079a  br 0x000407d6
ram:0004079c  LAB_ram_0004079c: movea 0x92,r0,r6
ram:000407a0  mov 0x2,r7
ram:000407a2  jarl 0x0006a99c,lp
ram:000407a6  mov r10,r11
ram:000407a8  cmp 0x1,r11
ram:000407aa  bne 0x000407b0
ram:000407ac  mov 0x0,r29
ram:000407ae  br 0x000407d6
ram:000407b0  LAB_ram_000407b0: cmp r0,r11
ram:000407b2  bne 0x000407ba
ram:000407b4  movea 0x22,r0,r29
ram:000407b8  br 0x000407d6
ram:000407ba  LAB_ram_000407ba: movea 0x78,r0,r29
ram:000407be  br 0x000407d6
ram:000407c0  LAB_ram_000407c0: mov r10,r7
ram:000407c2  movea 0x92,r0,r6
ram:000407c6  mov 0x2,r8
ram:000407c8  jarl 0x0006aab0,lp
ram:000407cc  mov r10,r11
ram:000407ce  cmp r0,r11
ram:000407d0  bne 0x000407d6
ram:000407d2  movea 0x22,r0,r29
ram:000407d6  LAB_ram_000407d6: mov r29,r15
ram:000407d8  mov r15,r11
ram:000407da  zxb r11
ram:000407dc  mov r11,r10
ram:000407de  ld.w 0x4[sp],lp
ram:000407e2  ld.w 0x0[sp],r29
ram:000407e6  add 0x8,sp
ram:000407e8  jmp [lp]
*/
