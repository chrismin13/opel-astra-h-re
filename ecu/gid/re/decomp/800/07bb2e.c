// FUN_ram_0007bb2e @ ram:0007bb2e  (62 bytes)

undefined4 FUN_ram_0007bb2e(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0007bac8(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007bb2e  add -0xc,sp
ram:0007bb30  st.w lp,0x8[sp]
ram:0007bb34  st.w r28,0x4[sp]
ram:0007bb38  st.w r29,0x0[sp]
ram:0007bb3c  mov r6,r28
ram:0007bb3e  mov 0x0,r29
ram:0007bb40  mov r28,r6
ram:0007bb42  jarl 0x0007bac8,lp
ram:0007bb46  mov r10,r11
ram:0007bb48  cmp r0,r11
ram:0007bb4a  be 0x0007bb54
ram:0007bb4c  tst1 0x1,0x0[r28]
ram:0007bb50  bne 0x0007bb54
ram:0007bb52  mov 0x1,r29
ram:0007bb54  LAB_ram_0007bb54: mov r29,r17
ram:0007bb56  mov r17,r11
ram:0007bb58  zxb r11
ram:0007bb5a  mov r11,r10
ram:0007bb5c  ld.w 0x8[sp],lp
ram:0007bb60  ld.w 0x0[sp],r29
ram:0007bb64  ld.w 0x4[sp],r28
ram:0007bb68  add 0xc,sp
ram:0007bb6a  jmp [lp]
*/
