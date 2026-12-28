// Swc_Dispatch @ ram:000a31a8  (84 bytes)

/* Roller or button */

void Swc_Dispatch(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Swc_ButtonIndex(param_1);
  if (iVar1 == 2) {
    Swc_OnRoller(2,swc_left_roller & 0x1f);
  }
  else if (iVar1 == 6) {
    Swc_OnRoller(6,DAT_ram_010d4b1f & 0x1f);
  }
  else {
    Swc_OnButton(iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a31a8  add -0x4,sp
ram:000a31aa  st.w lp,0x0[sp]
ram:000a31ae  mov r6,r10
ram:000a31b0  mov r10,r6
ram:000a31b2  jarl 0x000a3730,lp
ram:000a31b6  cmp 0x2,r10
ram:000a31b8  bne 0x000a31d2
ram:000a31ba  mov r10,r6
ram:000a31bc  movhi 0x10d,r0,r17
ram:000a31c0  ld.bu 0x4b1e[r17],r17
ram:000a31c4  andi 0x1f,r17,r17
ram:000a31c8  mov r17,r16
ram:000a31ca  mov r16,r7
ram:000a31cc  jarl 0x000a3094,lp
ram:000a31d0  br 0x000a31f4
ram:000a31d2  LAB_ram_000a31d2: cmp 0x6,r10
ram:000a31d4  bne 0x000a31ee
ram:000a31d6  mov r10,r6
ram:000a31d8  movhi 0x10d,r0,r15
ram:000a31dc  ld.bu 0x4b1f[r15],r15
ram:000a31e0  andi 0x1f,r15,r15
ram:000a31e4  mov r15,r14
ram:000a31e6  mov r14,r7
ram:000a31e8  jarl 0x000a3094,lp
ram:000a31ec  br 0x000a31f4
ram:000a31ee  LAB_ram_000a31ee: mov r10,r6
ram:000a31f0  jarl 0x000a3122,lp
ram:000a31f4  LAB_ram_000a31f4: ld.w 0x0[sp],lp
ram:000a31f8  add 0x4,sp
ram:000a31fa  jmp [lp]
*/
