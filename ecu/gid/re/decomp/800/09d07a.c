// FUN_ram_0009d07a @ ram:0009d07a  (136 bytes)

void FUN_ram_0009d07a(int param_1)

{
  FUN_ram_0008b3de(param_1 + 0xd0,0);
  FUN_ram_0008b3de(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x8100);
  FUN_ram_0008e8f4(param_1,6);
  FUN_ram_0008e714(param_1,5,param_1 + 0xd0);
  FUN_ram_0008e714(param_1,6,param_1 + 0xe0);
  FUN_ram_0008e7da(param_1,7);
  FUN_ram_0008e7da(param_1,8);
  *(undefined1 *)(param_1 + 0xc) = 0x54;
  FUN_ram_0008e8f4(param_1,6);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009d07a  add -0x8,sp
ram:0009d07c  st.w lp,0x4[sp]
ram:0009d080  st.w r29,0x0[sp]
ram:0009d084  mov r6,r29
ram:0009d086  movea 0xd0,r29,r6
ram:0009d08a  mov 0x0,r7
ram:0009d08c  jarl 0x0008b3de,lp
ram:0009d090  movea 0xe0,r29,r6
ram:0009d094  ld.hu 0xe6[r29],r17
ram:0009d098  andi 0x3fff,r17,r16
ram:0009d09c  ori 0x8000,r16,r15
ram:0009d0a0  ori 0x100,r15,r14
ram:0009d0a4  mov r14,r13
ram:0009d0a6  zxh r13
ram:0009d0a8  mov r13,r12
ram:0009d0aa  mov r12,r7
ram:0009d0ac  jarl 0x0008b3de,lp
ram:0009d0b0  mov r29,r6
ram:0009d0b2  mov 0x6,r7
ram:0009d0b4  jarl 0x0008e8f4,lp
ram:0009d0b8  mov r29,r6
ram:0009d0ba  movea 0xd0,r29,r8
ram:0009d0be  mov 0x5,r7
ram:0009d0c0  jarl 0x0008e714,lp
ram:0009d0c4  mov r29,r6
ram:0009d0c6  movea 0xe0,r29,r8
ram:0009d0ca  mov 0x6,r7
ram:0009d0cc  jarl 0x0008e714,lp
ram:0009d0d0  mov r29,r6
ram:0009d0d2  mov 0x7,r7
ram:0009d0d4  jarl 0x0008e7da,lp
ram:0009d0d8  mov r29,r6
ram:0009d0da  mov 0x8,r7
ram:0009d0dc  jarl 0x0008e7da,lp
ram:0009d0e0  movea 0x54,r0,r11
ram:0009d0e4  st.b r11,0xc[r29]
ram:0009d0e8  mov r29,r6
ram:0009d0ea  mov 0x6,r7
ram:0009d0ec  jarl 0x0008e8f4,lp
ram:0009d0f0  mov 0x1,r10
ram:0009d0f2  st.b r10,0x8c[r29]
ram:0009d0f6  ld.w 0x4[sp],lp
ram:0009d0fa  ld.w 0x0[sp],r29
ram:0009d0fe  add 0x8,sp
ram:0009d100  jmp [lp]
*/
