// FUN_ram_0009de44 @ ram:0009de44  (136 bytes)

void FUN_ram_0009de44(int param_1)

{
  FUN_ram_0008bda4(param_1 + 0xd0,0);
  FUN_ram_0008bda4(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x8100);
  FUN_ram_0008f2ba(param_1,6);
  FUN_ram_0008f0da(param_1,5,param_1 + 0xd0);
  FUN_ram_0008f0da(param_1,6,param_1 + 0xe0);
  FUN_ram_0008f1a0(param_1,7);
  FUN_ram_0008f1a0(param_1,8);
  *(undefined1 *)(param_1 + 0xc) = 0x54;
  FUN_ram_0008f2ba(param_1,6);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009de44  add -0x8,sp
ram:0009de46  st.w lp,0x4[sp]
ram:0009de4a  st.w r29,0x0[sp]
ram:0009de4e  mov r6,r29
ram:0009de50  movea 0xd0,r29,r6
ram:0009de54  mov 0x0,r7
ram:0009de56  jarl 0x0008bda4,lp
ram:0009de5a  movea 0xe0,r29,r6
ram:0009de5e  ld.hu 0xe6[r29],r17
ram:0009de62  andi 0x3fff,r17,r16
ram:0009de66  ori 0x8000,r16,r15
ram:0009de6a  ori 0x100,r15,r14
ram:0009de6e  mov r14,r13
ram:0009de70  zxh r13
ram:0009de72  mov r13,r12
ram:0009de74  mov r12,r7
ram:0009de76  jarl 0x0008bda4,lp
ram:0009de7a  mov r29,r6
ram:0009de7c  mov 0x6,r7
ram:0009de7e  jarl 0x0008f2ba,lp
ram:0009de82  mov r29,r6
ram:0009de84  movea 0xd0,r29,r8
ram:0009de88  mov 0x5,r7
ram:0009de8a  jarl 0x0008f0da,lp
ram:0009de8e  mov r29,r6
ram:0009de90  movea 0xe0,r29,r8
ram:0009de94  mov 0x6,r7
ram:0009de96  jarl 0x0008f0da,lp
ram:0009de9a  mov r29,r6
ram:0009de9c  mov 0x7,r7
ram:0009de9e  jarl 0x0008f1a0,lp
ram:0009dea2  mov r29,r6
ram:0009dea4  mov 0x8,r7
ram:0009dea6  jarl 0x0008f1a0,lp
ram:0009deaa  movea 0x54,r0,r11
ram:0009deae  st.b r11,0xc[r29]
ram:0009deb2  mov r29,r6
ram:0009deb4  mov 0x6,r7
ram:0009deb6  jarl 0x0008f2ba,lp
ram:0009deba  mov 0x1,r10
ram:0009debc  st.b r10,0x8c[r29]
ram:0009dec0  ld.w 0x4[sp],lp
ram:0009dec4  ld.w 0x0[sp],r29
ram:0009dec8  add 0x8,sp
ram:0009deca  jmp [lp]
*/
