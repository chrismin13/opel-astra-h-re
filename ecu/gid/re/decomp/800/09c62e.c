// FUN_ram_0009c62e @ ram:0009c62e  (206 bytes)

void FUN_ram_0009c62e(int param_1)

{
  FUN_ram_0008b6f0(param_1 + 0xd0,0x80);
  FUN_ram_0008b656(param_1 + 0xd0,0x25);
  FUN_ram_0008b6f0(param_1 + 0x1e0,0x80);
  FUN_ram_0008b656(param_1 + 0x1e0,0x26);
  FUN_ram_0008b6f0(param_1 + 0x2f0,0x80);
  FUN_ram_0008b656(param_1 + 0x2f0,0x27);
  FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  FUN_ram_0008e8f4(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0009c62e  add -0x8,sp
ram:0009c630  st.w lp,0x4[sp]
ram:0009c634  st.w r29,0x0[sp]
ram:0009c638  mov r6,r29
ram:0009c63a  movea 0xd0,r29,r6
ram:0009c63e  movea 0x80,r0,r7
ram:0009c642  jarl 0x0008b6f0,lp
ram:0009c646  movea 0xd0,r29,r6
ram:0009c64a  movea 0x25,r0,r7
ram:0009c64e  jarl 0x0008b656,lp
ram:0009c652  movea 0x1e0,r29,r6
ram:0009c656  movea 0x80,r0,r7
ram:0009c65a  jarl 0x0008b6f0,lp
ram:0009c65e  movea 0x1e0,r29,r6
ram:0009c662  movea 0x26,r0,r7
ram:0009c666  jarl 0x0008b656,lp
ram:0009c66a  movea 0x2f0,r29,r6
ram:0009c66e  movea 0x80,r0,r7
ram:0009c672  jarl 0x0008b6f0,lp
ram:0009c676  movea 0x2f0,r29,r6
ram:0009c67a  movea 0x27,r0,r7
ram:0009c67e  jarl 0x0008b656,lp
ram:0009c682  movea 0xd0,r29,r6
ram:0009c686  ld.hu 0xd6[r29],r17
ram:0009c68a  andi 0xff,r17,r16
ram:0009c68e  ori 0x8000,r16,r15
ram:0009c692  ori 0x100,r15,r14
ram:0009c696  mov r14,r13
ram:0009c698  zxh r13
ram:0009c69a  mov r13,r12
ram:0009c69c  mov r12,r7
ram:0009c69e  jarl 0x0008b3de,lp
ram:0009c6a2  movea 0x1e0,r29,r6
ram:0009c6a6  ld.hu 0x1e6[r29],r11
ram:0009c6aa  andi 0xff,r11,r10
ram:0009c6ae  ori 0x8000,r10,r17
ram:0009c6b2  ori 0x100,r17,r16
ram:0009c6b6  mov r16,r15
ram:0009c6b8  zxh r15
ram:0009c6ba  mov r15,r14
ram:0009c6bc  mov r14,r7
ram:0009c6be  jarl 0x0008b3de,lp
ram:0009c6c2  movea 0x2f0,r29,r6
ram:0009c6c6  ld.hu 0x2f6[r29],r13
ram:0009c6ca  andi 0xff,r13,r12
ram:0009c6ce  ori 0x8000,r12,r11
ram:0009c6d2  ori 0x100,r11,r10
ram:0009c6d6  mov r10,r17
ram:0009c6d8  zxh r17
ram:0009c6da  mov r17,r16
ram:0009c6dc  mov r16,r7
ram:0009c6de  jarl 0x0008b3de,lp
ram:0009c6e2  mov 0x1,r15
ram:0009c6e4  st.b r15,0x8c[r29]
ram:0009c6e8  mov r29,r6
ram:0009c6ea  mov 0x6,r7
ram:0009c6ec  jarl 0x0008e8f4,lp
ram:0009c6f0  ld.w 0x4[sp],lp
ram:0009c6f4  ld.w 0x0[sp],r29
ram:0009c6f8  add 0x8,sp
ram:0009c6fa  jmp [lp]
*/
