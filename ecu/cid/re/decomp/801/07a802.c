// CInputParticleFilter_IsActive @ ram:0007a802  (62 bytes)

/* Flag set and frame received */

undefined4 CInputParticleFilter_IsActive(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CInputParticleFilter_Get(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007a802  add -0xc,sp
ram:0007a804  st.w lp,0x8[sp]
ram:0007a808  st.w r28,0x4[sp]
ram:0007a80c  st.w r29,0x0[sp]
ram:0007a810  mov r6,r28
ram:0007a812  mov 0x0,r29
ram:0007a814  mov r28,r6
ram:0007a816  jarl 0x0007a79c,lp
ram:0007a81a  mov r10,r11
ram:0007a81c  cmp r0,r11
ram:0007a81e  be 0x0007a828
ram:0007a820  tst1 0x1,0x0[r28]
ram:0007a824  bne 0x0007a828
ram:0007a826  mov 0x1,r29
ram:0007a828  LAB_ram_0007a828: mov r29,r17
ram:0007a82a  mov r17,r11
ram:0007a82c  zxb r11
ram:0007a82e  mov r11,r10
ram:0007a830  ld.w 0x8[sp],lp
ram:0007a834  ld.w 0x0[sp],r29
ram:0007a838  ld.w 0x4[sp],r28
ram:0007a83c  add 0xc,sp
ram:0007a83e  jmp [lp]
*/
