// FUN_ram_00042126 @ ram:00042126  (70 bytes)

undefined4 FUN_ram_00042126(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x116,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00042126  add -0x8,sp
ram:00042128  st.w lp,0x4[sp]
ram:0004212c  st.w r29,0x0[sp]
ram:00042130  mov r7,r10
ram:00042132  zxb r9
ram:00042134  mov 0x0,r29
ram:00042136  mov r9,r17
ram:00042138  cmp r0,r17
ram:0004213a  be 0x00042142
ram:0004213c  movea 0x31,r0,r29
ram:00042140  br 0x00042158
ram:00042142  LAB_ram_00042142: mov r10,r7
ram:00042144  movea 0x116,r0,r6
ram:00042148  mov 0x4,r8
ram:0004214a  jarl 0x0006aab0,lp
ram:0004214e  mov r10,r11
ram:00042150  cmp r0,r11
ram:00042152  bne 0x00042158
ram:00042154  movea 0x22,r0,r29
ram:00042158  LAB_ram_00042158: mov r29,r16
ram:0004215a  mov r16,r11
ram:0004215c  zxb r11
ram:0004215e  mov r11,r10
ram:00042160  ld.w 0x4[sp],lp
ram:00042164  ld.w 0x0[sp],r29
ram:00042168  add 0x8,sp
ram:0004216a  jmp [lp]
*/
