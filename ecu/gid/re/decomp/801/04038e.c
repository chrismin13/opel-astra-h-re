// FUN_ram_0004038e @ ram:0004038e  (70 bytes)

undefined4 FUN_ram_0004038e(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:0004038e  add -0x8,sp
ram:00040390  st.w lp,0x4[sp]
ram:00040394  st.w r29,0x0[sp]
ram:00040398  mov r7,r10
ram:0004039a  zxb r9
ram:0004039c  mov 0x0,r29
ram:0004039e  mov r9,r17
ram:000403a0  cmp r0,r17
ram:000403a2  be 0x000403aa
ram:000403a4  movea 0x31,r0,r29
ram:000403a8  br 0x000403c0
ram:000403aa  LAB_ram_000403aa: mov r10,r7
ram:000403ac  movea 0x116,r0,r6
ram:000403b0  mov 0x4,r8
ram:000403b2  jarl 0x0006aab0,lp
ram:000403b6  mov r10,r11
ram:000403b8  cmp r0,r11
ram:000403ba  bne 0x000403c0
ram:000403bc  movea 0x22,r0,r29
ram:000403c0  LAB_ram_000403c0: mov r29,r16
ram:000403c2  mov r16,r11
ram:000403c4  zxb r11
ram:000403c6  mov r11,r10
ram:000403c8  ld.w 0x4[sp],lp
ram:000403cc  ld.w 0x0[sp],r29
ram:000403d0  add 0x8,sp
ram:000403d2  jmp [lp]
*/
