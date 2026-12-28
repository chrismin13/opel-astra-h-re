// FUN_ram_00040564 @ ram:00040564  (62 bytes)

undefined4 FUN_ram_00040564(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = FUN_ram_000416b2(param_2);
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
ram:00040564  add -0x8,sp
ram:00040566  st.w lp,0x4[sp]
ram:0004056a  st.w r29,0x0[sp]
ram:0004056e  zxb r9
ram:00040570  mov 0x0,r29
ram:00040572  mov r9,r17
ram:00040574  cmp r0,r17
ram:00040576  be 0x0004057e
ram:00040578  movea 0x31,r0,r29
ram:0004057c  br 0x0004058e
ram:0004057e  LAB_ram_0004057e: mov r7,r6
ram:00040580  jarl 0x000416b2,lp
ram:00040584  mov r10,r11
ram:00040586  cmp r0,r11
ram:00040588  bne 0x0004058e
ram:0004058a  movea 0x22,r0,r29
ram:0004058e  LAB_ram_0004058e: mov r29,r16
ram:00040590  mov r16,r11
ram:00040592  zxb r11
ram:00040594  mov r11,r10
ram:00040596  ld.w 0x4[sp],lp
ram:0004059a  ld.w 0x0[sp],r29
ram:0004059e  add 0x8,sp
ram:000405a0  jmp [lp]
*/
