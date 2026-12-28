// FUN_ram_000424cc @ ram:000424cc  (70 bytes)

undefined4 FUN_ram_000424cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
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
ram:000424cc  add -0x8,sp
ram:000424ce  st.w lp,0x4[sp]
ram:000424d2  st.w r29,0x0[sp]
ram:000424d6  mov r7,r10
ram:000424d8  zxb r9
ram:000424da  mov 0x0,r29
ram:000424dc  mov r9,r17
ram:000424de  cmp r0,r17
ram:000424e0  be 0x000424e8
ram:000424e2  movea 0x31,r0,r11
ram:000424e6  br 0x00042504
ram:000424e8  LAB_ram_000424e8: mov r10,r7
ram:000424ea  movea 0x124,r0,r6
ram:000424ee  mov 0x2,r8
ram:000424f0  jarl 0x0006aab0,lp
ram:000424f4  mov r10,r11
ram:000424f6  cmp r0,r11
ram:000424f8  bne 0x000424fe
ram:000424fa  movea 0x22,r0,r29
ram:000424fe  LAB_ram_000424fe: mov r29,r16
ram:00042500  mov r16,r11
ram:00042502  zxb r11
ram:00042504  LAB_ram_00042504: mov r11,r10
ram:00042506  ld.w 0x4[sp],lp
ram:0004250a  ld.w 0x0[sp],r29
ram:0004250e  add 0x8,sp
ram:00042510  jmp [lp]
*/
