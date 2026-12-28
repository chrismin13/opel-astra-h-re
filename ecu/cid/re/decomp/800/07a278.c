// CInputParticleFilter_IsActive @ ram:0007a278  (62 bytes)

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
ram:0007a278  add -0xc,sp
ram:0007a27a  st.w lp,0x8[sp]
ram:0007a27e  st.w r28,0x4[sp]
ram:0007a282  st.w r29,0x0[sp]
ram:0007a286  mov r6,r28
ram:0007a288  mov 0x0,r29
ram:0007a28a  mov r28,r6
ram:0007a28c  jarl 0x0007a212,lp
ram:0007a290  mov r10,r11
ram:0007a292  cmp r0,r11
ram:0007a294  be 0x0007a29e
ram:0007a296  tst1 0x1,0x0[r28]
ram:0007a29a  bne 0x0007a29e
ram:0007a29c  mov 0x1,r29
ram:0007a29e  LAB_ram_0007a29e: mov r29,r17
ram:0007a2a0  mov r17,r11
ram:0007a2a2  zxb r11
ram:0007a2a4  mov r11,r10
ram:0007a2a6  ld.w 0x8[sp],lp
ram:0007a2aa  ld.w 0x0[sp],r29
ram:0007a2ae  ld.w 0x4[sp],r28
ram:0007a2b2  add 0xc,sp
ram:0007a2b4  jmp [lp]
*/
