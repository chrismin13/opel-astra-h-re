// FUN_ram_0004007c @ ram:0004007c  (88 bytes)

undefined4 FUN_ram_0004007c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xaa,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0xaa,param_2,1);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004007c  add -0x8,sp
ram:0004007e  st.w lp,0x4[sp]
ram:00040082  st.w r29,0x0[sp]
ram:00040086  mov r7,r10
ram:00040088  zxb r9
ram:0004008a  mov 0x0,r29
ram:0004008c  mov r9,r17
ram:0004008e  cmp r0,r17
ram:00040090  be 0x000400aa
ram:00040092  mov r10,r7
ram:00040094  movea 0xaa,r0,r6
ram:00040098  mov 0x1,r8
ram:0004009a  jarl 0x0006a83e,lp
ram:0004009e  mov r10,r11
ram:000400a0  cmp r0,r11
ram:000400a2  bne 0x000400c0
ram:000400a4  movea 0x22,r0,r29
ram:000400a8  br 0x000400c0
ram:000400aa  LAB_ram_000400aa: mov r10,r7
ram:000400ac  movea 0xaa,r0,r6
ram:000400b0  mov 0x1,r8
ram:000400b2  jarl 0x0006aa30,lp
ram:000400b6  mov r10,r11
ram:000400b8  cmp r0,r11
ram:000400ba  bne 0x000400c0
ram:000400bc  movea 0x22,r0,r29
ram:000400c0  LAB_ram_000400c0: mov r29,r16
ram:000400c2  mov r16,r11
ram:000400c4  zxb r11
ram:000400c6  mov r11,r10
ram:000400c8  ld.w 0x4[sp],lp
ram:000400cc  ld.w 0x0[sp],r29
ram:000400d0  add 0x8,sp
ram:000400d2  jmp [lp]
*/
