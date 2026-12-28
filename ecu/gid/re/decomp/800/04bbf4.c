// FUN_ram_0004bbf4 @ ram:0004bbf4  (86 bytes)

void FUN_ram_0004bbf4(undefined1 param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01008f30)[uVar1] = 0;
    (&DAT_ram_01008f3c)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  DAT_ram_01008f30 = param_2;
  DAT_ram_01008f3c = FUN_ram_0004b882(param_1);
  DAT_ram_01008f2d = 1;
  return;
}


/* ---- disassembly ----
ram:0004bbf4  add -0x8,sp
ram:0004bbf6  st.w lp,0x4[sp]
ram:0004bbfa  st.w r29,0x0[sp]
ram:0004bbfe  zxb r6
ram:0004bc00  zxh r7
ram:0004bc02  mov 0x0,r10
ram:0004bc04  LAB_ram_0004bc04: mov 0x1008f30,r11
ram:0004bc0a  mov r10,r17
ram:0004bc0c  add r11,r17
ram:0004bc0e  st.b r0,0x0[r17]
ram:0004bc12  mov 0x1008f3c,r29
ram:0004bc18  mov r10,r16
ram:0004bc1a  add r29,r16
ram:0004bc1c  st.b r0,0x0[r16]
ram:0004bc20  add 0x1,r10
ram:0004bc22  zxh r10
ram:0004bc24  cmp 0xa,r10
ram:0004bc26  bc 0x0004bc04
ram:0004bc28  st.b r7,0x0[r11]
ram:0004bc2c  jarl 0x0004b882,lp
ram:0004bc30  st.b r10,0x0[r29]
ram:0004bc34  mov 0x1,r12
ram:0004bc36  movhi 0x101,r0,r1
ram:0004bc3a  st.b r12,-0x70d3[r1]
ram:0004bc3e  ld.w 0x0[sp],r29
ram:0004bc42  ld.w 0x4[sp],lp
ram:0004bc46  add 0x8,sp
ram:0004bc48  jmp [lp]
*/
