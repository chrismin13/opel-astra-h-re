// FUN_ram_0009f4a8 @ ram:0009f4a8  (244 bytes)

void FUN_ram_0009f4a8(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0003995e();
  if ((iVar1 == 0) && ((param_2 & 8) != 0)) {
    uVar2 = FUN_ram_0009f62e();
    uVar2 = FUN_ram_0009f70a(uVar2);
    FUN_ram_0009d664(param_1 + 0x5510,uVar2);
    uVar2 = FUN_ram_0009f62e();
    iVar1 = FUN_ram_0009f70a(uVar2);
    if (iVar1 == 0) {
      FUN_ram_0008bda4(param_1 + 0x470,&DAT_ram_00008012);
    }
    else {
      FUN_ram_0008bda4(param_1 + 0x470,&DAT_ram_0000801a);
    }
  }
  FUN_ram_0009ceb2(param_1 + 0x11a4,param_2);
  FUN_ram_0009c382(param_1 + 0x4b10,param_2);
  FUN_ram_0009dcf2(param_1 + 0x5020,param_2);
  FUN_ram_0009d0f6(param_1 + 0x5a1c,param_2);
  if ((param_2 & 2) != 0) {
    FUN_ram_0008c01c(param_1 + 0x10,0x12);
    FUN_ram_0008c01c(param_1 + 0x128,0x13);
    FUN_ram_0008c01c(param_1 + 0x240,0x14);
    FUN_ram_0008c01c(param_1 + 0x358,0x15);
    FUN_ram_0008c01c(param_1 + 0x588,0x16);
    FUN_ram_0008c01c(param_1 + 0x470,0x17);
  }
  return;
}


/* ---- disassembly ----
ram:0009f4a8  add -0xc,sp
ram:0009f4aa  st.w lp,0x8[sp]
ram:0009f4ae  st.w r28,0x4[sp]
ram:0009f4b2  st.w r29,0x0[sp]
ram:0009f4b6  mov r6,r29
ram:0009f4b8  mov r7,r28
ram:0009f4ba  zxh r28
ram:0009f4bc  jarl 0x0003995e,lp
ram:0009f4c0  cmp r0,r10
ram:0009f4c2  bne 0x0009f50a
ram:0009f4c4  mov r28,r17
ram:0009f4c6  andi 0x8,r17,r16
ram:0009f4ca  cmp r0,r16
ram:0009f4cc  be 0x0009f50a
ram:0009f4ce  jarl 0x0009f62e,lp
ram:0009f4d2  mov r10,r6
ram:0009f4d4  jarl 0x0009f70a,lp
ram:0009f4d8  movea 0x5510,r29,r6
ram:0009f4dc  mov r10,r7
ram:0009f4de  jarl 0x0009d664,lp
ram:0009f4e2  jarl 0x0009f62e,lp
ram:0009f4e6  mov r10,r6
ram:0009f4e8  jarl 0x0009f70a,lp
ram:0009f4ec  cmp r0,r10
ram:0009f4ee  be 0x0009f4fe
ram:0009f4f0  movea 0x470,r29,r6
ram:0009f4f4  ori 0x801a,r0,r7
ram:0009f4f8  jarl 0x0008bda4,lp
ram:0009f4fc  br 0x0009f50a
ram:0009f4fe  LAB_ram_0009f4fe: movea 0x470,r29,r6
ram:0009f502  ori 0x8012,r0,r7
ram:0009f506  jarl 0x0008bda4,lp
ram:0009f50a  LAB_ram_0009f50a: movea 0x11a4,r29,r6
ram:0009f50e  mov r28,r15
ram:0009f510  mov r15,r7
ram:0009f512  jarl 0x0009ceb2,lp
ram:0009f516  movea 0x4b10,r29,r6
ram:0009f51a  mov r28,r14
ram:0009f51c  mov r14,r7
ram:0009f51e  jarl 0x0009c382,lp
ram:0009f522  movea 0x5020,r29,r6
ram:0009f526  mov r28,r13
ram:0009f528  mov r13,r7
ram:0009f52a  jarl 0x0009dcf2,lp
ram:0009f52e  movea 0x5a1c,r29,r6
ram:0009f532  mov r28,r12
ram:0009f534  mov r12,r7
ram:0009f536  jarl 0x0009d0f6,lp
ram:0009f53a  mov r28,r11
ram:0009f53c  andi 0x2,r11,r10
ram:0009f540  cmp r0,r10
ram:0009f542  be 0x0009f58c
ram:0009f544  movea 0x10,r29,r6
ram:0009f548  movea 0x12,r0,r7
ram:0009f54c  jarl 0x0008c01c,lp
ram:0009f550  movea 0x128,r29,r6
ram:0009f554  movea 0x13,r0,r7
ram:0009f558  jarl 0x0008c01c,lp
ram:0009f55c  movea 0x240,r29,r6
ram:0009f560  movea 0x14,r0,r7
ram:0009f564  jarl 0x0008c01c,lp
ram:0009f568  movea 0x358,r29,r6
ram:0009f56c  movea 0x15,r0,r7
ram:0009f570  jarl 0x0008c01c,lp
ram:0009f574  movea 0x588,r29,r6
ram:0009f578  movea 0x16,r0,r7
ram:0009f57c  jarl 0x0008c01c,lp
ram:0009f580  movea 0x470,r29,r6
ram:0009f584  movea 0x17,r0,r7
ram:0009f588  jarl 0x0008c01c,lp
ram:0009f58c  LAB_ram_0009f58c: ld.w 0x8[sp],lp
ram:0009f590  ld.w 0x0[sp],r29
ram:0009f594  ld.w 0x4[sp],r28
ram:0009f598  add 0xc,sp
ram:0009f59a  jmp [lp]
*/
