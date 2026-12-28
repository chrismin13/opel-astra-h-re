// FUN_ram_000405d2 @ ram:000405d2  (70 bytes)

undefined4 FUN_ram_000405d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000405d2  add -0x8,sp
ram:000405d4  st.w lp,0x4[sp]
ram:000405d8  st.w r29,0x0[sp]
ram:000405dc  mov r7,r10
ram:000405de  zxb r9
ram:000405e0  mov 0x0,r29
ram:000405e2  mov r9,r17
ram:000405e4  cmp r0,r17
ram:000405e6  be 0x000405ee
ram:000405e8  movea 0x31,r0,r29
ram:000405ec  br 0x00040604
ram:000405ee  LAB_ram_000405ee: mov r10,r7
ram:000405f0  movea 0x116,r0,r6
ram:000405f4  mov 0x4,r8
ram:000405f6  jarl 0x0006aa30,lp
ram:000405fa  mov r10,r11
ram:000405fc  cmp r0,r11
ram:000405fe  bne 0x00040604
ram:00040600  movea 0x22,r0,r29
ram:00040604  LAB_ram_00040604: mov r29,r16
ram:00040606  mov r16,r11
ram:00040608  zxb r11
ram:0004060a  mov r11,r10
ram:0004060c  ld.w 0x4[sp],lp
ram:00040610  ld.w 0x0[sp],r29
ram:00040614  add 0x8,sp
ram:00040616  jmp [lp]
*/
