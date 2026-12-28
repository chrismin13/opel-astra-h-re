// FUN_ram_0007bfd0 @ ram:0007bfd0  (62 bytes)

undefined4 FUN_ram_0007bfd0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0007bf6a(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007bfd0  add -0xc,sp
ram:0007bfd2  st.w lp,0x8[sp]
ram:0007bfd6  st.w r28,0x4[sp]
ram:0007bfda  st.w r29,0x0[sp]
ram:0007bfde  mov r6,r28
ram:0007bfe0  mov 0x0,r29
ram:0007bfe2  mov r28,r6
ram:0007bfe4  jarl 0x0007bf6a,lp
ram:0007bfe8  mov r10,r11
ram:0007bfea  cmp r0,r11
ram:0007bfec  be 0x0007bff6
ram:0007bfee  tst1 0x1,0x0[r28]
ram:0007bff2  bne 0x0007bff6
ram:0007bff4  mov 0x1,r29
ram:0007bff6  LAB_ram_0007bff6: mov r29,r17
ram:0007bff8  mov r17,r11
ram:0007bffa  zxb r11
ram:0007bffc  mov r11,r10
ram:0007bffe  ld.w 0x8[sp],lp
ram:0007c002  ld.w 0x0[sp],r29
ram:0007c006  ld.w 0x4[sp],r28
ram:0007c00a  add 0xc,sp
ram:0007c00c  jmp [lp]
*/
