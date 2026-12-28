// FUN_ram_00041658 @ ram:00041658  (90 bytes)

uint FUN_ram_00041658(undefined4 param_1)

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
ram:00041658  add -0x8,sp
ram:0004165a  st.w lp,0x4[sp]
ram:0004165e  st.w r29,0x0[sp]
ram:00041662  mov r6,r10
ram:00041664  mov 0x0,r29
ram:00041666  mov r10,r6
ram:00041668  jarl 0x0001e3a4,lp
ram:0004166c  mov r10,r11
ram:0004166e  andi 0x4,r11,r17
ram:00041672  cmp r0,r17
ram:00041674  be 0x0004167a
ram:00041676  ori 0x8,r29,r29
ram:0004167a  LAB_ram_0004167a: andi 0x2,r11,r16
ram:0004167e  cmp r0,r16
ram:00041680  be 0x00041686
ram:00041682  ori 0x4,r29,r29
ram:00041686  LAB_ram_00041686: andi 0x10,r11,r15
ram:0004168a  cmp r0,r15
ram:0004168c  be 0x00041692
ram:0004168e  ori 0x2,r29,r29
ram:00041692  LAB_ram_00041692: andi 0x8,r11,r14
ram:00041696  cmp r0,r14
ram:00041698  be 0x0004169e
ram:0004169a  ori 0x1,r29,r29
ram:0004169e  LAB_ram_0004169e: mov r29,r13
ram:000416a0  mov r13,r11
ram:000416a2  zxb r11
ram:000416a4  mov r11,r10
ram:000416a6  ld.w 0x4[sp],lp
ram:000416aa  ld.w 0x0[sp],r29
ram:000416ae  add 0x8,sp
ram:000416b0  jmp [lp]
*/
