// FUN_ram_0001449c @ ram:0001449c  (54 bytes)

undefined1 FUN_ram_0001449c(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*param_1 == 0) {
    uVar1 = FUN_ram_00013dfe(param_1);
  }
  else if (*param_1 == 1) {
    uVar1 = FUN_ram_0000da48(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001449c  add -0x4,sp
ram:0001449e  st.w lp,0x0[sp]
ram:000144a2  mov r6,r10
ram:000144a4  mov 0x0,r11
ram:000144a6  ld.w 0x0[r10],r12
ram:000144aa  cmp 0x1,r12
ram:000144ac  bc 0x000144ba
ram:000144ae  bne 0x000144c2
ram:000144b0  mov r10,r6
ram:000144b2  jarl 0x0000da48,lp
ram:000144b6  mov r10,r11
ram:000144b8  br 0x000144c2
ram:000144ba  LAB_ram_000144ba: mov r10,r6
ram:000144bc  jarl 0x00013dfe,lp
ram:000144c0  mov r10,r11
ram:000144c2  LAB_ram_000144c2: mov r11,r17
ram:000144c4  mov r17,r11
ram:000144c6  zxb r11
ram:000144c8  mov r11,r10
ram:000144ca  ld.w 0x0[sp],lp
ram:000144ce  add 0x4,sp
ram:000144d0  jmp [lp]
*/
