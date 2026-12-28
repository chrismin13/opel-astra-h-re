// FUN_ram_00074776 @ ram:00074776  (68 bytes)

undefined4 FUN_ram_00074776(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_ram_00039d08();
  if (((iVar1 == 0) && (iVar1 = FUN_ram_00039d70(), iVar1 == 0)) &&
     (iVar1 = FUN_ram_00039cce(), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074776  add -0x8,sp
ram:00074778  st.w lp,0x4[sp]
ram:0007477c  st.w r29,0x0[sp]
ram:00074780  mov 0x1,r29
ram:00074782  jarl 0x00039d08,lp
ram:00074786  mov r10,r11
ram:00074788  cmp r0,r11
ram:0007478a  bne 0x000747a2
ram:0007478c  jarl 0x00039d70,lp
ram:00074790  mov r10,r11
ram:00074792  cmp r0,r11
ram:00074794  bne 0x000747a2
ram:00074796  jarl 0x00039cce,lp
ram:0007479a  mov r10,r11
ram:0007479c  cmp r0,r11
ram:0007479e  bne 0x000747a2
ram:000747a0  mov 0x0,r29
ram:000747a2  LAB_ram_000747a2: mov r29,r17
ram:000747a4  zxb r17
ram:000747a6  mov r17,r16
ram:000747a8  mov r16,r11
ram:000747aa  zxb r11
ram:000747ac  mov r11,r10
ram:000747ae  ld.w 0x4[sp],lp
ram:000747b2  ld.w 0x0[sp],r29
ram:000747b6  add 0x8,sp
ram:000747b8  jmp [lp]
*/
