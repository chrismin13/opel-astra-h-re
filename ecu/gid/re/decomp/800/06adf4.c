// FUN_ram_0006adf4 @ ram:0006adf4  (94 bytes)

int FUN_ram_0006adf4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 1;
  while ((uVar3 < 0x20 && (iVar2 == 0))) {
    iVar1 = FUN_ram_0006b876(uVar3);
    if (iVar1 == 0) {
      iVar2 = uVar3 * 0x20 + 0x1e;
    }
    uVar3 = uVar3 + 1 & 0xff;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:0006adf4  add -0xc,sp
ram:0006adf6  st.w lp,0x8[sp]
ram:0006adfa  st.w r28,0x4[sp]
ram:0006adfe  st.w r29,0x0[sp]
ram:0006ae02  mov 0x0,r28
ram:0006ae04  mov 0x1,r29
ram:0006ae06  br 0x0006ae2a
ram:0006ae08  LAB_ram_0006ae08: mov r29,r17
ram:0006ae0a  mov r17,r6
ram:0006ae0c  jarl 0x0006b876,lp
ram:0006ae10  mov r10,r11
ram:0006ae12  cmp r0,r11
ram:0006ae14  bne 0x0006ae26
ram:0006ae16  mov r29,r15
ram:0006ae18  shl 0x5,r15
ram:0006ae1a  mov r15,r16
ram:0006ae1c  addi 0x1e,r16,r14
ram:0006ae20  mov r14,r13
ram:0006ae22  zxh r13
ram:0006ae24  mov r13,r28
ram:0006ae26  LAB_ram_0006ae26: add 0x1,r29
ram:0006ae28  zxb r29
ram:0006ae2a  LAB_ram_0006ae2a: mov r29,r12
ram:0006ae2c  addi -0x20,r12,r0
ram:0006ae30  bnc 0x0006ae34
ram:0006ae32  br 0x0006ae3a
ram:0006ae34  LAB_ram_0006ae34: mov r28,r11
ram:0006ae36  cmp r0,r11
ram:0006ae38  be 0x0006ae08
ram:0006ae3a  LAB_ram_0006ae3a: mov r28,r10
ram:0006ae3c  mov r10,r11
ram:0006ae3e  zxh r11
ram:0006ae40  mov r11,r10
ram:0006ae42  ld.w 0x8[sp],lp
ram:0006ae46  ld.w 0x0[sp],r29
ram:0006ae4a  ld.w 0x4[sp],r28
ram:0006ae4e  add 0xc,sp
ram:0006ae50  jmp [lp]
*/
