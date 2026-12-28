// did_CC_part_number_rom @ ram:000400c2  (50 bytes)

/* DID CC: 4 bytes at pointer 100027C */

undefined4
did_CC_part_number_rom(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_0108027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000400c2  add -0x4,sp
ram:000400c4  st.w lp,0x0[sp]
ram:000400c8  mov r7,r10
ram:000400ca  zxb r9
ram:000400cc  mov r9,r17
ram:000400ce  cmp r0,r17
ram:000400d0  be 0x000400d8
ram:000400d2  movea 0x31,r0,r11
ram:000400d6  br 0x000400ea
ram:000400d8  LAB_ram_000400d8: mov r10,r6
ram:000400da  movhi 0x108,r0,r7
ram:000400de  ld.w 0x27c[r7],r7
ram:000400e2  mov 0x4,r8
ram:000400e4  jarl 0x000a9e48,lp
ram:000400e8  mov 0x0,r11
ram:000400ea  LAB_ram_000400ea: mov r11,r10
ram:000400ec  ld.w 0x0[sp],lp
ram:000400f0  add 0x4,sp
ram:000400f2  jmp [lp]
*/
