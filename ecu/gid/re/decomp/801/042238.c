// FUN_ram_00042238 @ ram:00042238  (150 bytes)

undefined4 FUN_ram_00042238(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00042238  add -0x8,sp
ram:0004223a  st.w lp,0x4[sp]
ram:0004223e  st.w r29,0x0[sp]
ram:00042242  zxb r6
ram:00042244  mov r7,r10
ram:00042246  zxb r9
ram:00042248  mov 0x0,r29
ram:0004224a  mov r9,r17
ram:0004224c  cmp r0,r17
ram:0004224e  be 0x000422a4
ram:00042250  mov r6,r16
ram:00042252  cmp r0,r16
ram:00042254  be 0x00042280
ram:00042256  mov r10,r7
ram:00042258  movea 0x94,r0,r6
ram:0004225c  mov 0x2,r8
ram:0004225e  jarl 0x0006a89a,lp
ram:00042262  mov r10,r11
ram:00042264  cmp r0,r11
ram:00042266  be 0x0004227a
ram:00042268  movea 0xeb,r0,r6
ram:0004226c  mov 0x0,r7
ram:0004226e  mov 0x0,r8
ram:00042270  jarl 0x0003a3a2,lp
ram:00042274  movea 0x78,r0,r29
ram:00042278  br 0x000422ba
ram:0004227a  LAB_ram_0004227a: movea 0x22,r0,r29
ram:0004227e  br 0x000422ba
ram:00042280  LAB_ram_00042280: movea 0x94,r0,r6
ram:00042284  mov 0x2,r7
ram:00042286  jarl 0x0006a99c,lp
ram:0004228a  mov r10,r11
ram:0004228c  cmp 0x1,r11
ram:0004228e  bne 0x00042294
ram:00042290  mov 0x0,r29
ram:00042292  br 0x000422ba
ram:00042294  LAB_ram_00042294: cmp r0,r11
ram:00042296  bne 0x0004229e
ram:00042298  movea 0x22,r0,r29
ram:0004229c  br 0x000422ba
ram:0004229e  LAB_ram_0004229e: movea 0x78,r0,r29
ram:000422a2  br 0x000422ba
ram:000422a4  LAB_ram_000422a4: mov r10,r7
ram:000422a6  movea 0x94,r0,r6
ram:000422aa  mov 0x2,r8
ram:000422ac  jarl 0x0006aab0,lp
ram:000422b0  mov r10,r11
ram:000422b2  cmp r0,r11
ram:000422b4  bne 0x000422ba
ram:000422b6  movea 0x22,r0,r29
ram:000422ba  LAB_ram_000422ba: mov r29,r15
ram:000422bc  mov r15,r11
ram:000422be  zxb r11
ram:000422c0  mov r11,r10
ram:000422c2  ld.w 0x4[sp],lp
ram:000422c6  ld.w 0x0[sp],r29
ram:000422ca  add 0x8,sp
ram:000422cc  jmp [lp]
*/
