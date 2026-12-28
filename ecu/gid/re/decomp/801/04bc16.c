// FUN_ram_0004bc16 @ ram:0004bc16  (86 bytes)

void FUN_ram_0004bc16(undefined1 param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01008f34)[uVar1] = 0;
    (&DAT_ram_01008f40)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  DAT_ram_01008f34 = param_2;
  DAT_ram_01008f40 = FUN_ram_0004b8a4(param_1);
  DAT_ram_01008f31 = 1;
  return;
}


/* ---- disassembly ----
ram:0004bc16  add -0x8,sp
ram:0004bc18  st.w lp,0x4[sp]
ram:0004bc1c  st.w r29,0x0[sp]
ram:0004bc20  zxb r6
ram:0004bc22  zxh r7
ram:0004bc24  mov 0x0,r10
ram:0004bc26  LAB_ram_0004bc26: mov 0x1008f34,r11
ram:0004bc2c  mov r10,r17
ram:0004bc2e  add r11,r17
ram:0004bc30  st.b r0,0x0[r17]
ram:0004bc34  mov 0x1008f40,r29
ram:0004bc3a  mov r10,r16
ram:0004bc3c  add r29,r16
ram:0004bc3e  st.b r0,0x0[r16]
ram:0004bc42  add 0x1,r10
ram:0004bc44  zxh r10
ram:0004bc46  cmp 0xa,r10
ram:0004bc48  bc 0x0004bc26
ram:0004bc4a  st.b r7,0x0[r11]
ram:0004bc4e  jarl 0x0004b8a4,lp
ram:0004bc52  st.b r10,0x0[r29]
ram:0004bc56  mov 0x1,r12
ram:0004bc58  movhi 0x101,r0,r1
ram:0004bc5c  st.b r12,-0x70cf[r1]
ram:0004bc60  ld.w 0x0[sp],r29
ram:0004bc64  ld.w 0x4[sp],lp
ram:0004bc68  add 0x8,sp
ram:0004bc6a  jmp [lp]
*/
