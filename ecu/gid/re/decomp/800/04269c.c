// FUN_ram_0004269c @ ram:0004269c  (50 bytes)

undefined4 FUN_ram_0004269c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,DAT_ram_0100027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004269c  add -0x4,sp
ram:0004269e  st.w lp,0x0[sp]
ram:000426a2  mov r7,r10
ram:000426a4  zxb r9
ram:000426a6  mov r9,r17
ram:000426a8  cmp r0,r17
ram:000426aa  be 0x000426b2
ram:000426ac  movea 0x31,r0,r11
ram:000426b0  br 0x000426c4
ram:000426b2  LAB_ram_000426b2: mov r10,r6
ram:000426b4  movhi 0x100,r0,r7
ram:000426b8  ld.w 0x27c[r7],r7
ram:000426bc  mov 0x4,r8
ram:000426be  jarl 0x000abd0e,lp
ram:000426c2  mov 0x0,r11
ram:000426c4  LAB_ram_000426c4: mov r11,r10
ram:000426c6  ld.w 0x0[sp],lp
ram:000426ca  add 0x4,sp
ram:000426cc  jmp [lp]
*/
