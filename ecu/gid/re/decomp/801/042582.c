// FUN_ram_00042582 @ ram:00042582  (50 bytes)

undefined4 FUN_ram_00042582(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,DAT_ram_01000280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00042582  add -0x4,sp
ram:00042584  st.w lp,0x0[sp]
ram:00042588  mov r7,r10
ram:0004258a  zxb r9
ram:0004258c  mov r9,r17
ram:0004258e  cmp r0,r17
ram:00042590  be 0x00042598
ram:00042592  movea 0x31,r0,r11
ram:00042596  br 0x000425aa
ram:00042598  LAB_ram_00042598: mov r10,r6
ram:0004259a  movhi 0x100,r0,r7
ram:0004259e  ld.w 0x280[r7],r7
ram:000425a2  mov 0x2,r8
ram:000425a4  jarl 0x000acbce,lp
ram:000425a8  mov 0x0,r11
ram:000425aa  LAB_ram_000425aa: mov r11,r10
ram:000425ac  ld.w 0x0[sp],lp
ram:000425b0  add 0x4,sp
ram:000425b2  jmp [lp]
*/
