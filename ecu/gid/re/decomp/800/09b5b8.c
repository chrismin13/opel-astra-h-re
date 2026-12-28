// FUN_ram_0009b5b8 @ ram:0009b5b8  (270 bytes)

void FUN_ram_0009b5b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_2 & 4) != 0) {
    uVar1 = FUN_ram_0009e864();
    uVar2 = FUN_ram_0009e938(uVar1);
    FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
    FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
    FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
    FUN_ram_0008b3de(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff24);
    if (uVar2 == 0) {
      FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
    }
    else if (uVar2 == 1) {
      FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
    }
    else if (uVar2 < 3) {
      FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
    }
    else if (uVar2 == 3) {
      FUN_ram_0008b3de(param_1 + 0x400,*(ushort *)(param_1 + 0x406) | 8);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009b5b8  add -0xc,sp
ram:0009b5ba  st.w lp,0x8[sp]
ram:0009b5be  st.w r28,0x4[sp]
ram:0009b5c2  st.w r29,0x0[sp]
ram:0009b5c6  mov r6,r29
ram:0009b5c8  zxh r7
ram:0009b5ca  mov r7,r17
ram:0009b5cc  andi 0x4,r17,r16
ram:0009b5d0  cmp r0,r16
ram:0009b5d2  be 0x0009b6b6
ram:0009b5d4  jarl 0x0009e864,lp
ram:0009b5d8  mov r10,r6
ram:0009b5da  jarl 0x0009e938,lp
ram:0009b5de  mov r10,r28
ram:0009b5e0  movea 0xd0,r29,r6
ram:0009b5e4  ld.hu 0xd6[r29],r15
ram:0009b5e8  andi 0xff24,r15,r14
ram:0009b5ec  mov r14,r13
ram:0009b5ee  zxh r13
ram:0009b5f0  mov r13,r12
ram:0009b5f2  mov r12,r7
ram:0009b5f4  jarl 0x0008b3de,lp
ram:0009b5f8  movea 0x1e0,r29,r6
ram:0009b5fc  ld.hu 0x1e6[r29],r11
ram:0009b600  andi 0xff24,r11,r10
ram:0009b604  mov r10,r17
ram:0009b606  zxh r17
ram:0009b608  mov r17,r16
ram:0009b60a  mov r16,r7
ram:0009b60c  jarl 0x0008b3de,lp
ram:0009b610  movea 0x2f0,r29,r6
ram:0009b614  ld.hu 0x2f6[r29],r15
ram:0009b618  andi 0xff24,r15,r14
ram:0009b61c  mov r14,r13
ram:0009b61e  zxh r13
ram:0009b620  mov r13,r12
ram:0009b622  mov r12,r7
ram:0009b624  jarl 0x0008b3de,lp
ram:0009b628  movea 0x400,r29,r6
ram:0009b62c  ld.hu 0x406[r29],r11
ram:0009b630  andi 0xff24,r11,r10
ram:0009b634  mov r10,r17
ram:0009b636  zxh r17
ram:0009b638  mov r17,r16
ram:0009b63a  mov r16,r7
ram:0009b63c  jarl 0x0008b3de,lp
ram:0009b640  mov r28,r10
ram:0009b642  cmp 0x1,r10
ram:0009b644  bc 0x0009b650
ram:0009b646  be 0x0009b66a
ram:0009b648  cmp 0x3,r10
ram:0009b64a  bc 0x0009b684
ram:0009b64c  be 0x0009b69e
ram:0009b64e  br 0x0009b6b6
ram:0009b650  LAB_ram_0009b650: movea 0xd0,r29,r6
ram:0009b654  ld.hu 0xd6[r29],r15
ram:0009b658  ori 0x8,r15,r14
ram:0009b65c  mov r14,r13
ram:0009b65e  zxh r13
ram:0009b660  mov r13,r12
ram:0009b662  mov r12,r7
ram:0009b664  jarl 0x0008b3de,lp
ram:0009b668  br 0x0009b6b6
ram:0009b66a  LAB_ram_0009b66a: movea 0x1e0,r29,r6
ram:0009b66e  ld.hu 0x1e6[r29],r11
ram:0009b672  ori 0x8,r11,r10
ram:0009b676  mov r10,r17
ram:0009b678  zxh r17
ram:0009b67a  mov r17,r16
ram:0009b67c  mov r16,r7
ram:0009b67e  jarl 0x0008b3de,lp
ram:0009b682  br 0x0009b6b6
ram:0009b684  LAB_ram_0009b684: movea 0x2f0,r29,r6
ram:0009b688  ld.hu 0x2f6[r29],r15
ram:0009b68c  ori 0x8,r15,r14
ram:0009b690  mov r14,r13
ram:0009b692  zxh r13
ram:0009b694  mov r13,r12
ram:0009b696  mov r12,r7
ram:0009b698  jarl 0x0008b3de,lp
ram:0009b69c  br 0x0009b6b6
ram:0009b69e  LAB_ram_0009b69e: movea 0x400,r29,r6
ram:0009b6a2  ld.hu 0x406[r29],r11
ram:0009b6a6  ori 0x8,r11,r10
ram:0009b6aa  mov r10,r17
ram:0009b6ac  zxh r17
ram:0009b6ae  mov r17,r16
ram:0009b6b0  mov r16,r7
ram:0009b6b2  jarl 0x0008b3de,lp
ram:0009b6b6  LAB_ram_0009b6b6: ld.w 0x8[sp],lp
ram:0009b6ba  ld.w 0x0[sp],r29
ram:0009b6be  ld.w 0x4[sp],r28
ram:0009b6c2  add 0xc,sp
ram:0009b6c4  jmp [lp]
*/
