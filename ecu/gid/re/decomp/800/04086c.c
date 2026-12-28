// FUN_ram_0004086c @ ram:0004086c  (150 bytes)

undefined4 FUN_ram_0004086c(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a91c(0x94,2);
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
    iVar1 = FUN_ram_0006a87a(0x94,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a638(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004086c  add -0x8,sp
ram:0004086e  st.w lp,0x4[sp]
ram:00040872  st.w r29,0x0[sp]
ram:00040876  zxb r6
ram:00040878  mov r7,r10
ram:0004087a  zxb r9
ram:0004087c  mov 0x0,r29
ram:0004087e  mov r9,r17
ram:00040880  cmp r0,r17
ram:00040882  be 0x000408d8
ram:00040884  mov r6,r16
ram:00040886  cmp r0,r16
ram:00040888  be 0x000408b4
ram:0004088a  mov r10,r7
ram:0004088c  movea 0x94,r0,r6
ram:00040890  mov 0x2,r8
ram:00040892  jarl 0x0006a87a,lp
ram:00040896  mov r10,r11
ram:00040898  cmp r0,r11
ram:0004089a  be 0x000408ae
ram:0004089c  movea 0xeb,r0,r6
ram:000408a0  mov 0x0,r7
ram:000408a2  mov 0x0,r8
ram:000408a4  jarl 0x0003a638,lp
ram:000408a8  movea 0x78,r0,r29
ram:000408ac  br 0x000408ee
ram:000408ae  LAB_ram_000408ae: movea 0x22,r0,r29
ram:000408b2  br 0x000408ee
ram:000408b4  LAB_ram_000408b4: movea 0x94,r0,r6
ram:000408b8  mov 0x2,r7
ram:000408ba  jarl 0x0006a91c,lp
ram:000408be  mov r10,r11
ram:000408c0  cmp 0x1,r11
ram:000408c2  bne 0x000408c8
ram:000408c4  mov 0x0,r29
ram:000408c6  br 0x000408ee
ram:000408c8  LAB_ram_000408c8: cmp r0,r11
ram:000408ca  bne 0x000408d2
ram:000408cc  movea 0x22,r0,r29
ram:000408d0  br 0x000408ee
ram:000408d2  LAB_ram_000408d2: movea 0x78,r0,r29
ram:000408d6  br 0x000408ee
ram:000408d8  LAB_ram_000408d8: mov r10,r7
ram:000408da  movea 0x94,r0,r6
ram:000408de  mov 0x2,r8
ram:000408e0  jarl 0x0006aa30,lp
ram:000408e4  mov r10,r11
ram:000408e6  cmp r0,r11
ram:000408e8  bne 0x000408ee
ram:000408ea  movea 0x22,r0,r29
ram:000408ee  LAB_ram_000408ee: mov r29,r15
ram:000408f0  mov r15,r11
ram:000408f2  zxb r11
ram:000408f4  mov r11,r10
ram:000408f6  ld.w 0x4[sp],lp
ram:000408fa  ld.w 0x0[sp],r29
ram:000408fe  add 0x8,sp
ram:00040900  jmp [lp]
*/
