// FUN_ram_0009b83a @ ram:0009b83a  (236 bytes)

void FUN_ram_0009b83a(int param_1)

{
  FUN_ram_0008b6f0(param_1 + 0xd0,0xa0);
  FUN_ram_0008b656(param_1 + 0xd0,0x1d);
  FUN_ram_0008b6f0(param_1 + 0x1e0,0xa0);
  FUN_ram_0008b656(param_1 + 0x1e0,0x1e);
  FUN_ram_0008b6f0(param_1 + 0x2f0,0xa0);
  FUN_ram_0008b656(param_1 + 0x2f0,0x1f);
  FUN_ram_0008b6f0(param_1 + 0x400,0xa0);
  FUN_ram_0008b656(param_1 + 0x400,0x20);
  FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  FUN_ram_0008b3de(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009b83a  add -0x8,sp
ram:0009b83c  st.w lp,0x4[sp]
ram:0009b840  st.w r29,0x0[sp]
ram:0009b844  mov r6,r29
ram:0009b846  movea 0xd0,r29,r6
ram:0009b84a  movea 0xa0,r0,r7
ram:0009b84e  jarl 0x0008b6f0,lp
ram:0009b852  movea 0xd0,r29,r6
ram:0009b856  movea 0x1d,r0,r7
ram:0009b85a  jarl 0x0008b656,lp
ram:0009b85e  movea 0x1e0,r29,r6
ram:0009b862  movea 0xa0,r0,r7
ram:0009b866  jarl 0x0008b6f0,lp
ram:0009b86a  movea 0x1e0,r29,r6
ram:0009b86e  movea 0x1e,r0,r7
ram:0009b872  jarl 0x0008b656,lp
ram:0009b876  movea 0x2f0,r29,r6
ram:0009b87a  movea 0xa0,r0,r7
ram:0009b87e  jarl 0x0008b6f0,lp
ram:0009b882  movea 0x2f0,r29,r6
ram:0009b886  movea 0x1f,r0,r7
ram:0009b88a  jarl 0x0008b656,lp
ram:0009b88e  movea 0x400,r29,r6
ram:0009b892  movea 0xa0,r0,r7
ram:0009b896  jarl 0x0008b6f0,lp
ram:0009b89a  movea 0x400,r29,r6
ram:0009b89e  movea 0x20,r0,r7
ram:0009b8a2  jarl 0x0008b656,lp
ram:0009b8a6  movea 0xd0,r29,r6
ram:0009b8aa  ld.hu 0xd6[r29],r17
ram:0009b8ae  andi 0xff,r17,r16
ram:0009b8b2  ori 0x100,r16,r15
ram:0009b8b6  mov r15,r14
ram:0009b8b8  zxh r14
ram:0009b8ba  mov r14,r13
ram:0009b8bc  mov r13,r7
ram:0009b8be  jarl 0x0008b3de,lp
ram:0009b8c2  movea 0x1e0,r29,r6
ram:0009b8c6  ld.hu 0x1e6[r29],r12
ram:0009b8ca  andi 0xff,r12,r11
ram:0009b8ce  ori 0x100,r11,r10
ram:0009b8d2  mov r10,r17
ram:0009b8d4  zxh r17
ram:0009b8d6  mov r17,r16
ram:0009b8d8  mov r16,r7
ram:0009b8da  jarl 0x0008b3de,lp
ram:0009b8de  movea 0x2f0,r29,r6
ram:0009b8e2  ld.hu 0x2f6[r29],r15
ram:0009b8e6  andi 0xff,r15,r14
ram:0009b8ea  ori 0x100,r14,r13
ram:0009b8ee  mov r13,r12
ram:0009b8f0  zxh r12
ram:0009b8f2  mov r12,r11
ram:0009b8f4  mov r11,r7
ram:0009b8f6  jarl 0x0008b3de,lp
ram:0009b8fa  movea 0x400,r29,r6
ram:0009b8fe  ld.hu 0x406[r29],r10
ram:0009b902  andi 0xff,r10,r17
ram:0009b906  ori 0x100,r17,r16
ram:0009b90a  mov r16,r15
ram:0009b90c  zxh r15
ram:0009b90e  mov r15,r14
ram:0009b910  mov r14,r7
ram:0009b912  jarl 0x0008b3de,lp
ram:0009b916  st.b r0,0x8c[r29]
ram:0009b91a  ld.w 0x4[sp],lp
ram:0009b91e  ld.w 0x0[sp],r29
ram:0009b922  add 0x8,sp
ram:0009b924  jmp [lp]
*/
