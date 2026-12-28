// FUN_ram_000385d8 @ ram:000385d8  (62 bytes)

undefined4 FUN_ram_000385d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0003853c(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    FUN_ram_00038654(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000385d8  add -0xc,sp
ram:000385da  st.w lp,0x8[sp]
ram:000385de  st.w r28,0x4[sp]
ram:000385e2  st.w r29,0x0[sp]
ram:000385e6  mov r6,r28
ram:000385e8  mov 0x0,r29
ram:000385ea  mov r28,r6
ram:000385ec  jarl 0x0003853c,lp
ram:000385f0  mov r10,r11
ram:000385f2  cmp r0,r11
ram:000385f4  bne 0x00038602
ram:000385f6  ld.w 0x0[r28],r29
ram:000385fa  mov r28,r6
ram:000385fc  mov r29,r7
ram:000385fe  jarl 0x00038654,lp
ram:00038602  LAB_ram_00038602: mov r29,r11
ram:00038604  mov r11,r10
ram:00038606  ld.w 0x8[sp],lp
ram:0003860a  ld.w 0x0[sp],r29
ram:0003860e  ld.w 0x4[sp],r28
ram:00038612  add 0xc,sp
ram:00038614  jmp [lp]
*/
