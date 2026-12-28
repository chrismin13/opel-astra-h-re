// FUN_ram_0009e6de @ ram:0009e6de  (244 bytes)

void FUN_ram_0009e6de(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00039c00();
  if ((iVar1 == 0) && ((param_2 & 8) != 0)) {
    uVar2 = FUN_ram_0009e864();
    uVar2 = FUN_ram_0009e940(uVar2);
    FUN_ram_0009c89a(param_1 + 0x5510,uVar2);
    uVar2 = FUN_ram_0009e864();
    iVar1 = FUN_ram_0009e940(uVar2);
    if (iVar1 == 0) {
      FUN_ram_0008b3de(param_1 + 0x470,&DAT_ram_00008012);
    }
    else {
      FUN_ram_0008b3de(param_1 + 0x470,&DAT_ram_0000801a);
    }
  }
  FUN_ram_0009c0e8(param_1 + 0x11a4,param_2);
  FUN_ram_0009b5b8(param_1 + 0x4b10,param_2);
  FUN_ram_0009cf28(param_1 + 0x5020,param_2);
  FUN_ram_0009c32c(param_1 + 0x5a1c,param_2);
  if ((param_2 & 2) != 0) {
    FUN_ram_0008b656(param_1 + 0x10,0x12);
    FUN_ram_0008b656(param_1 + 0x128,0x13);
    FUN_ram_0008b656(param_1 + 0x240,0x14);
    FUN_ram_0008b656(param_1 + 0x358,0x15);
    FUN_ram_0008b656(param_1 + 0x588,0x16);
    FUN_ram_0008b656(param_1 + 0x470,0x17);
  }
  return;
}


/* ---- disassembly ----
ram:0009e6de  add -0xc,sp
ram:0009e6e0  st.w lp,0x8[sp]
ram:0009e6e4  st.w r28,0x4[sp]
ram:0009e6e8  st.w r29,0x0[sp]
ram:0009e6ec  mov r6,r29
ram:0009e6ee  mov r7,r28
ram:0009e6f0  zxh r28
ram:0009e6f2  jarl 0x00039c00,lp
ram:0009e6f6  cmp r0,r10
ram:0009e6f8  bne 0x0009e740
ram:0009e6fa  mov r28,r17
ram:0009e6fc  andi 0x8,r17,r16
ram:0009e700  cmp r0,r16
ram:0009e702  be 0x0009e740
ram:0009e704  jarl 0x0009e864,lp
ram:0009e708  mov r10,r6
ram:0009e70a  jarl 0x0009e940,lp
ram:0009e70e  movea 0x5510,r29,r6
ram:0009e712  mov r10,r7
ram:0009e714  jarl 0x0009c89a,lp
ram:0009e718  jarl 0x0009e864,lp
ram:0009e71c  mov r10,r6
ram:0009e71e  jarl 0x0009e940,lp
ram:0009e722  cmp r0,r10
ram:0009e724  be 0x0009e734
ram:0009e726  movea 0x470,r29,r6
ram:0009e72a  ori 0x801a,r0,r7
ram:0009e72e  jarl 0x0008b3de,lp
ram:0009e732  br 0x0009e740
ram:0009e734  LAB_ram_0009e734: movea 0x470,r29,r6
ram:0009e738  ori 0x8012,r0,r7
ram:0009e73c  jarl 0x0008b3de,lp
ram:0009e740  LAB_ram_0009e740: movea 0x11a4,r29,r6
ram:0009e744  mov r28,r15
ram:0009e746  mov r15,r7
ram:0009e748  jarl 0x0009c0e8,lp
ram:0009e74c  movea 0x4b10,r29,r6
ram:0009e750  mov r28,r14
ram:0009e752  mov r14,r7
ram:0009e754  jarl 0x0009b5b8,lp
ram:0009e758  movea 0x5020,r29,r6
ram:0009e75c  mov r28,r13
ram:0009e75e  mov r13,r7
ram:0009e760  jarl 0x0009cf28,lp
ram:0009e764  movea 0x5a1c,r29,r6
ram:0009e768  mov r28,r12
ram:0009e76a  mov r12,r7
ram:0009e76c  jarl 0x0009c32c,lp
ram:0009e770  mov r28,r11
ram:0009e772  andi 0x2,r11,r10
ram:0009e776  cmp r0,r10
ram:0009e778  be 0x0009e7c2
ram:0009e77a  movea 0x10,r29,r6
ram:0009e77e  movea 0x12,r0,r7
ram:0009e782  jarl 0x0008b656,lp
ram:0009e786  movea 0x128,r29,r6
ram:0009e78a  movea 0x13,r0,r7
ram:0009e78e  jarl 0x0008b656,lp
ram:0009e792  movea 0x240,r29,r6
ram:0009e796  movea 0x14,r0,r7
ram:0009e79a  jarl 0x0008b656,lp
ram:0009e79e  movea 0x358,r29,r6
ram:0009e7a2  movea 0x15,r0,r7
ram:0009e7a6  jarl 0x0008b656,lp
ram:0009e7aa  movea 0x588,r29,r6
ram:0009e7ae  movea 0x16,r0,r7
ram:0009e7b2  jarl 0x0008b656,lp
ram:0009e7b6  movea 0x470,r29,r6
ram:0009e7ba  movea 0x17,r0,r7
ram:0009e7be  jarl 0x0008b656,lp
ram:0009e7c2  LAB_ram_0009e7c2: ld.w 0x8[sp],lp
ram:0009e7c6  ld.w 0x0[sp],r29
ram:0009e7ca  ld.w 0x4[sp],r28
ram:0009e7ce  add 0xc,sp
ram:0009e7d0  jmp [lp]
*/
