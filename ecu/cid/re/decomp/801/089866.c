// CFuCC_ClearAcknowledged @ ram:00089866  (56 bytes)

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
ram:00089866  add -0x8,sp
ram:00089868  st.w lp,0x4[sp]
ram:0008986c  st.w r29,0x0[sp]
ram:00089870  mov 0x0,r29
ram:00089872  LAB_ram_00089872: jarl 0x00086c54,lp
ram:00089876  mulhi 0x18,r29,r11
ram:0008987a  movea 0x5b0,r10,r12
ram:0008987e  mov r11,r10
ram:00089880  add r12,r10
ram:00089882  st.b r0,0x0[r10]
ram:00089886  add 0x1,r29
ram:00089888  zxb r29
ram:0008988a  mov r29,r17
ram:0008988c  addi -0x2e,r17,r0
ram:00089890  bnc 0x00089872
ram:00089892  ld.w 0x4[sp],lp
ram:00089896  ld.w 0x0[sp],r29
ram:0008989a  add 0x8,sp
ram:0008989c  jmp [lp]
*/
