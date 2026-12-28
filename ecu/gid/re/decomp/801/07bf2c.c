// FUN_ram_0007bf2c @ ram:0007bf2c  (62 bytes)

undefined4 FUN_ram_0007bf2c(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0007bec6(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007bf2c  add -0xc,sp
ram:0007bf2e  st.w lp,0x8[sp]
ram:0007bf32  st.w r28,0x4[sp]
ram:0007bf36  st.w r29,0x0[sp]
ram:0007bf3a  mov r6,r28
ram:0007bf3c  mov 0x0,r29
ram:0007bf3e  mov r28,r6
ram:0007bf40  jarl 0x0007bec6,lp
ram:0007bf44  mov r10,r11
ram:0007bf46  cmp r0,r11
ram:0007bf48  be 0x0007bf52
ram:0007bf4a  tst1 0x1,0x0[r28]
ram:0007bf4e  bne 0x0007bf52
ram:0007bf50  mov 0x1,r29
ram:0007bf52  LAB_ram_0007bf52: mov r29,r17
ram:0007bf54  mov r17,r11
ram:0007bf56  zxb r11
ram:0007bf58  mov r11,r10
ram:0007bf5a  ld.w 0x8[sp],lp
ram:0007bf5e  ld.w 0x0[sp],r29
ram:0007bf62  ld.w 0x4[sp],r28
ram:0007bf66  add 0xc,sp
ram:0007bf68  jmp [lp]
*/
