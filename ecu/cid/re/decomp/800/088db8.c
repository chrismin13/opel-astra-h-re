// CFuCC_ClearAcknowledged @ ram:00088db8  (56 bytes)

/* Clears all acknowledged flags */

void CFuCC_ClearAcknowledged(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = CFuCC_Instance();
    *(undefined1 *)(uVar2 * 0x18 + iVar1 + 0x5b0) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x2e);
  return;
}


/* ---- disassembly ----
ram:00088db8  add -0x8,sp
ram:00088dba  st.w lp,0x4[sp]
ram:00088dbe  st.w r29,0x0[sp]
ram:00088dc2  mov 0x0,r29
ram:00088dc4  LAB_ram_00088dc4: jarl 0x000861a6,lp
ram:00088dc8  mulhi 0x18,r29,r11
ram:00088dcc  movea 0x5b0,r10,r12
ram:00088dd0  mov r11,r10
ram:00088dd2  add r12,r10
ram:00088dd4  st.b r0,0x0[r10]
ram:00088dd8  add 0x1,r29
ram:00088dda  zxb r29
ram:00088ddc  mov r29,r17
ram:00088dde  addi -0x2e,r17,r0
ram:00088de2  bnc 0x00088dc4
ram:00088de4  ld.w 0x4[sp],lp
ram:00088de8  ld.w 0x0[sp],r29
ram:00088dec  add 0x8,sp
ram:00088dee  jmp [lp]
*/
