// FUN_ram_0009b926 @ ram:0009b926  (262 bytes)

void FUN_ram_0009b926(int param_1)

{
  FUN_ram_0008b6f0(param_1 + 0xd0,0xa0);
  FUN_ram_0008b656(param_1 + 0xd0,0x1d);
  FUN_ram_0008b6f0(param_1 + 0x1e0,0xa0);
  FUN_ram_0008b656(param_1 + 0x1e0,0x1e);
  FUN_ram_0008b6f0(param_1 + 0x2f0,0xa0);
  FUN_ram_0008b656(param_1 + 0x2f0,0x1f);
  FUN_ram_0008b6f0(param_1 + 0x400,0xa0);
  FUN_ram_0008b656(param_1 + 0x400,0x20);
  FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  FUN_ram_0008b3de(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  FUN_ram_0008e8f4(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0009b926  add -0x8,sp
ram:0009b928  st.w lp,0x4[sp]
ram:0009b92c  st.w r29,0x0[sp]
ram:0009b930  mov r6,r29
ram:0009b932  movea 0xd0,r29,r6
ram:0009b936  movea 0xa0,r0,r7
ram:0009b93a  jarl 0x0008b6f0,lp
ram:0009b93e  movea 0xd0,r29,r6
ram:0009b942  movea 0x1d,r0,r7
ram:0009b946  jarl 0x0008b656,lp
ram:0009b94a  movea 0x1e0,r29,r6
ram:0009b94e  movea 0xa0,r0,r7
ram:0009b952  jarl 0x0008b6f0,lp
ram:0009b956  movea 0x1e0,r29,r6
ram:0009b95a  movea 0x1e,r0,r7
ram:0009b95e  jarl 0x0008b656,lp
ram:0009b962  movea 0x2f0,r29,r6
ram:0009b966  movea 0xa0,r0,r7
ram:0009b96a  jarl 0x0008b6f0,lp
ram:0009b96e  movea 0x2f0,r29,r6
ram:0009b972  movea 0x1f,r0,r7
ram:0009b976  jarl 0x0008b656,lp
ram:0009b97a  movea 0x400,r29,r6
ram:0009b97e  movea 0xa0,r0,r7
ram:0009b982  jarl 0x0008b6f0,lp
ram:0009b986  movea 0x400,r29,r6
ram:0009b98a  movea 0x20,r0,r7
ram:0009b98e  jarl 0x0008b656,lp
ram:0009b992  movea 0xd0,r29,r6
ram:0009b996  ld.hu 0xd6[r29],r17
ram:0009b99a  andi 0xff,r17,r16
ram:0009b99e  ori 0x8000,r16,r15
ram:0009b9a2  ori 0x100,r15,r14
ram:0009b9a6  mov r14,r13
ram:0009b9a8  zxh r13
ram:0009b9aa  mov r13,r12
ram:0009b9ac  mov r12,r7
ram:0009b9ae  jarl 0x0008b3de,lp
ram:0009b9b2  movea 0x1e0,r29,r6
ram:0009b9b6  ld.hu 0x1e6[r29],r11
ram:0009b9ba  andi 0xff,r11,r10
ram:0009b9be  ori 0x8000,r10,r17
ram:0009b9c2  ori 0x100,r17,r16
ram:0009b9c6  mov r16,r15
ram:0009b9c8  zxh r15
ram:0009b9ca  mov r15,r14
ram:0009b9cc  mov r14,r7
ram:0009b9ce  jarl 0x0008b3de,lp
ram:0009b9d2  movea 0x2f0,r29,r6
ram:0009b9d6  ld.hu 0x2f6[r29],r13
ram:0009b9da  andi 0xff,r13,r12
ram:0009b9de  ori 0x8000,r12,r11
ram:0009b9e2  ori 0x100,r11,r10
ram:0009b9e6  mov r10,r17
ram:0009b9e8  zxh r17
ram:0009b9ea  mov r17,r16
ram:0009b9ec  mov r16,r7
ram:0009b9ee  jarl 0x0008b3de,lp
ram:0009b9f2  movea 0x400,r29,r6
ram:0009b9f6  ld.hu 0x406[r29],r15
ram:0009b9fa  andi 0xff,r15,r14
ram:0009b9fe  ori 0x8000,r14,r13
ram:0009ba02  ori 0x100,r13,r12
ram:0009ba06  mov r12,r11
ram:0009ba08  zxh r11
ram:0009ba0a  mov r11,r10
ram:0009ba0c  mov r10,r7
ram:0009ba0e  jarl 0x0008b3de,lp
ram:0009ba12  mov 0x1,r17
ram:0009ba14  st.b r17,0x8c[r29]
ram:0009ba18  mov r29,r6
ram:0009ba1a  mov 0x6,r7
ram:0009ba1c  jarl 0x0008e8f4,lp
ram:0009ba20  ld.w 0x4[sp],lp
ram:0009ba24  ld.w 0x0[sp],r29
ram:0009ba28  add 0x8,sp
ram:0009ba2a  jmp [lp]
*/
