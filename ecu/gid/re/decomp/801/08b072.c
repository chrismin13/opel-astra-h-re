// FUN_ram_0008b072 @ ram:0008b072  (56 bytes)

void FUN_ram_0008b072(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_00088460();
    *(undefined1 *)(uVar2 * 0x18 + iVar1 + 0x5b0) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x2e);
  return;
}


/* ---- disassembly ----
ram:0008b072  add -0x8,sp
ram:0008b074  st.w lp,0x4[sp]
ram:0008b078  st.w r29,0x0[sp]
ram:0008b07c  mov 0x0,r29
ram:0008b07e  LAB_ram_0008b07e: jarl 0x00088460,lp
ram:0008b082  mulhi 0x18,r29,r11
ram:0008b086  movea 0x5b0,r10,r12
ram:0008b08a  mov r11,r10
ram:0008b08c  add r12,r10
ram:0008b08e  st.b r0,0x0[r10]
ram:0008b092  add 0x1,r29
ram:0008b094  zxb r29
ram:0008b096  mov r29,r17
ram:0008b098  addi -0x2e,r17,r0
ram:0008b09c  bnc 0x0008b07e
ram:0008b09e  ld.w 0x4[sp],lp
ram:0008b0a2  ld.w 0x0[sp],r29
ram:0008b0a6  add 0x8,sp
ram:0008b0a8  jmp [lp]
*/
