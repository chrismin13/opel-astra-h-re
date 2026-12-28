// FUN_ram_0004243a @ ram:0004243a  (150 bytes)

undefined4 FUN_ram_0004243a(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:0004243a  add -0x8,sp
ram:0004243c  st.w lp,0x4[sp]
ram:00042440  st.w r29,0x0[sp]
ram:00042444  zxb r6
ram:00042446  mov r7,r10
ram:00042448  zxb r9
ram:0004244a  mov 0x0,r29
ram:0004244c  mov r9,r17
ram:0004244e  cmp r0,r17
ram:00042450  be 0x000424a6
ram:00042452  mov r6,r16
ram:00042454  cmp r0,r16
ram:00042456  be 0x00042482
ram:00042458  mov r10,r7
ram:0004245a  movea 0x94,r0,r6
ram:0004245e  mov 0x2,r8
ram:00042460  jarl 0x0006a87a,lp
ram:00042464  mov r10,r11
ram:00042466  cmp r0,r11
ram:00042468  be 0x0004247c
ram:0004246a  movea 0xeb,r0,r6
ram:0004246e  mov 0x0,r7
ram:00042470  mov 0x0,r8
ram:00042472  jarl 0x0003a638,lp
ram:00042476  movea 0x78,r0,r29
ram:0004247a  br 0x000424bc
ram:0004247c  LAB_ram_0004247c: movea 0x22,r0,r29
ram:00042480  br 0x000424bc
ram:00042482  LAB_ram_00042482: movea 0x94,r0,r6
ram:00042486  mov 0x2,r7
ram:00042488  jarl 0x0006a91c,lp
ram:0004248c  mov r10,r11
ram:0004248e  cmp 0x1,r11
ram:00042490  bne 0x00042496
ram:00042492  mov 0x0,r29
ram:00042494  br 0x000424bc
ram:00042496  LAB_ram_00042496: cmp r0,r11
ram:00042498  bne 0x000424a0
ram:0004249a  movea 0x22,r0,r29
ram:0004249e  br 0x000424bc
ram:000424a0  LAB_ram_000424a0: movea 0x78,r0,r29
ram:000424a4  br 0x000424bc
ram:000424a6  LAB_ram_000424a6: mov r10,r7
ram:000424a8  movea 0x94,r0,r6
ram:000424ac  mov 0x2,r8
ram:000424ae  jarl 0x0006aa30,lp
ram:000424b2  mov r10,r11
ram:000424b4  cmp r0,r11
ram:000424b6  bne 0x000424bc
ram:000424b8  movea 0x22,r0,r29
ram:000424bc  LAB_ram_000424bc: mov r29,r15
ram:000424be  mov r15,r11
ram:000424c0  zxb r11
ram:000424c2  mov r11,r10
ram:000424c4  ld.w 0x4[sp],lp
ram:000424c8  ld.w 0x0[sp],r29
ram:000424cc  add 0x8,sp
ram:000424ce  jmp [lp]
*/
