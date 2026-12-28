// FUN_ram_00042784 @ ram:00042784  (50 bytes)

undefined4 FUN_ram_00042784(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,DAT_ram_01000280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00042784  add -0x4,sp
ram:00042786  st.w lp,0x0[sp]
ram:0004278a  mov r7,r10
ram:0004278c  zxb r9
ram:0004278e  mov r9,r17
ram:00042790  cmp r0,r17
ram:00042792  be 0x0004279a
ram:00042794  movea 0x31,r0,r11
ram:00042798  br 0x000427ac
ram:0004279a  LAB_ram_0004279a: mov r10,r6
ram:0004279c  movhi 0x100,r0,r7
ram:000427a0  ld.w 0x280[r7],r7
ram:000427a4  mov 0x2,r8
ram:000427a6  jarl 0x000abd0e,lp
ram:000427aa  mov 0x0,r11
ram:000427ac  LAB_ram_000427ac: mov r11,r10
ram:000427ae  ld.w 0x0[sp],lp
ram:000427b2  add 0x4,sp
ram:000427b4  jmp [lp]
*/
