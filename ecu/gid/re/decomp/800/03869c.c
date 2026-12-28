// FUN_ram_0003869c @ ram:0003869c  (46 bytes)

undefined4 FUN_ram_0003869c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0003853c(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003869c  add -0x8,sp
ram:0003869e  st.w lp,0x4[sp]
ram:000386a2  st.w r29,0x0[sp]
ram:000386a6  mov r6,r29
ram:000386a8  mov r29,r6
ram:000386aa  jarl 0x0003853c,lp
ram:000386ae  mov r10,r11
ram:000386b0  cmp r0,r11
ram:000386b2  be 0x000386b8
ram:000386b4  mov 0x0,r11
ram:000386b6  br 0x000386bc
ram:000386b8  LAB_ram_000386b8: ld.w 0x4[r29],r11
ram:000386bc  LAB_ram_000386bc: mov r11,r10
ram:000386be  ld.w 0x4[sp],lp
ram:000386c2  ld.w 0x0[sp],r29
ram:000386c6  add 0x8,sp
ram:000386c8  jmp [lp]
*/
