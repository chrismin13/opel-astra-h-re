// FUN_ram_00076190 @ ram:00076190  (44 bytes)

undefined4 FUN_ram_00076190(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar1 = FUN_ram_00075942(param_1,0,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00076190  add -0x4,sp
ram:00076192  st.w lp,0x0[sp]
ram:00076196  mov r6,r11
ram:00076198  ld.bu 0xa4[r11],r17
ram:0007619c  cmp r0,r17
ram:0007619e  be 0x000761a4
ram:000761a0  mov 0x2,r10
ram:000761a2  br 0x000761a6
ram:000761a4  LAB_ram_000761a4: mov 0x0,r10
ram:000761a6  LAB_ram_000761a6: mov r11,r6
ram:000761a8  mov r10,r8
ram:000761aa  mov 0x0,r7
ram:000761ac  jarl 0x00075942,lp
ram:000761b0  mov r10,r11
ram:000761b2  mov r11,r10
ram:000761b4  ld.w 0x0[sp],lp
ram:000761b8  add 0x4,sp
ram:000761ba  jmp [lp]
*/
