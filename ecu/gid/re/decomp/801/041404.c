// FUN_ram_00041404 @ ram:00041404  (90 bytes)

uint FUN_ram_00041404(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_ram_0001e3a4(param_1);
  if ((uVar1 & 4) != 0) {
    uVar2 = 8;
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((uVar1 & 0x10) != 0) {
    uVar2 = uVar2 | 2;
  }
  if ((uVar1 & 8) != 0) {
    uVar2 = uVar2 | 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041404  add -0x8,sp
ram:00041406  st.w lp,0x4[sp]
ram:0004140a  st.w r29,0x0[sp]
ram:0004140e  mov r6,r10
ram:00041410  mov 0x0,r29
ram:00041412  mov r10,r6
ram:00041414  jarl 0x0001e3a4,lp
ram:00041418  mov r10,r11
ram:0004141a  andi 0x4,r11,r17
ram:0004141e  cmp r0,r17
ram:00041420  be 0x00041426
ram:00041422  ori 0x8,r29,r29
ram:00041426  LAB_ram_00041426: andi 0x2,r11,r16
ram:0004142a  cmp r0,r16
ram:0004142c  be 0x00041432
ram:0004142e  ori 0x4,r29,r29
ram:00041432  LAB_ram_00041432: andi 0x10,r11,r15
ram:00041436  cmp r0,r15
ram:00041438  be 0x0004143e
ram:0004143a  ori 0x2,r29,r29
ram:0004143e  LAB_ram_0004143e: andi 0x8,r11,r14
ram:00041442  cmp r0,r14
ram:00041444  be 0x0004144a
ram:00041446  ori 0x1,r29,r29
ram:0004144a  LAB_ram_0004144a: mov r29,r13
ram:0004144c  mov r13,r11
ram:0004144e  zxb r11
ram:00041450  mov r11,r10
ram:00041452  ld.w 0x4[sp],lp
ram:00041456  ld.w 0x0[sp],r29
ram:0004145a  add 0x8,sp
ram:0004145c  jmp [lp]
*/
