// FUN_ram_0008a6ac @ ram:0008a6ac  (56 bytes)

void FUN_ram_0008a6ac(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_00087a9a();
    *(undefined1 *)(uVar2 * 0x18 + iVar1 + 0x5b0) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x2e);
  return;
}


/* ---- disassembly ----
ram:0008a6ac  add -0x8,sp
ram:0008a6ae  st.w lp,0x4[sp]
ram:0008a6b2  st.w r29,0x0[sp]
ram:0008a6b6  mov 0x0,r29
ram:0008a6b8  LAB_ram_0008a6b8: jarl 0x00087a9a,lp
ram:0008a6bc  mulhi 0x18,r29,r11
ram:0008a6c0  movea 0x5b0,r10,r12
ram:0008a6c4  mov r11,r10
ram:0008a6c6  add r12,r10
ram:0008a6c8  st.b r0,0x0[r10]
ram:0008a6cc  add 0x1,r29
ram:0008a6ce  zxb r29
ram:0008a6d0  mov r29,r17
ram:0008a6d2  addi -0x2e,r17,r0
ram:0008a6d6  bnc 0x0008a6b8
ram:0008a6d8  ld.w 0x4[sp],lp
ram:0008a6dc  ld.w 0x0[sp],r29
ram:0008a6e0  add 0x8,sp
ram:0008a6e2  jmp [lp]
*/
