// FUN_ram_00031e72 @ ram:00031e72  (364 bytes)

bool FUN_ram_00031e72(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Theft Protection: TheftCtrl [arg]\r\n");
      shell_print("arg can be any of the following:\r\n");
      shell_print("  disable(d) Disable Theft Protection.\r\n");
      shell_print("  enable(e)  Enable Theft Protection.\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4bc0);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"TheftCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"theftctrl");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606("disable",&DAT_ram_01045b0f);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000bd606(&DAT_ram_000c4bbc,&DAT_ram_01045b0f), iVar1 == 0))
    {
      uVar2 = dpid_5E_theft();
      if ((uVar2 & 0xe) == 0) {
        DAT_ram_010027fa = 1;
        FUN_ram_0006a7f2(0x2f4,&DAT_ram_010027f4,0xc);
      }
      shell_print("Theft Protection is now disabled (in development mode).\r\n");
      bVar3 = true;
    }
    else {
      iVar1 = FUN_ram_000bd606("enable",&DAT_ram_01045b0f);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_ram_000bd606(&DAT_ram_000c4bbe,&DAT_ram_01045b0f), iVar1 == 0)) {
        DAT_ram_010027fa = 0;
        FUN_ram_0006a7f2(0x2f4,&DAT_ram_010027f4,0xc);
        shell_print("Theft Protection is now enabled.\r\n");
        bVar3 = true;
      }
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00031e72  add -0x8,sp
ram:00031e74  st.w lp,0x4[sp]
ram:00031e78  st.w r29,0x0[sp]
ram:00031e7c  mov r7,r11
ram:00031e7e  mov 0x0,r29
ram:00031e80  mov r6,r10
ram:00031e82  cmp 0x3,r10
ram:00031e84  bnc 0x00031e92
ram:00031e86  cmp r0,r10
ram:00031e88  be 0x00031edc
ram:00031e8a  cmp 0x2,r10
ram:00031e8c  be 0x00031ecc
ram:00031e8e  jr 0x00031fca
ram:00031e92  LAB_ram_00031e92: cmp 0x4,r10
ram:00031e94  bc 0x00031ea0
ram:00031e96  be 0x00031eb2
ram:00031e98  cmp 0x5,r10
ram:00031e9a  be 0x00031f08
ram:00031e9c  jr 0x00031fca
ram:00031ea0  LAB_ram_00031ea0: mov r11,r6
ram:00031ea2  mov 0xc4c18,r7
ram:00031ea8  jarl 0x000bd5f2,lp
ram:00031eac  mov 0x1,r29
ram:00031eae  jr 0x00031fca
ram:00031eb2  LAB_ram_00031eb2: mov r11,r6
ram:00031eb4  mov 0xc4c24,r7
ram:00031eba  jarl 0x000bd606,lp
ram:00031ebe  mov r10,r11
ram:00031ec0  cmp r0,r11
ram:00031ec2  setfe r11
ram:00031ec6  mov r11,r29
ram:00031ec8  jr 0x00031fca
ram:00031ecc  LAB_ram_00031ecc: mov r11,r6
ram:00031ece  mov 0xc4bc0,r7
ram:00031ed4  jarl 0x000bd5f2,lp
ram:00031ed8  mov 0x1,r29
ram:00031eda  br 0x00031fca
ram:00031edc  LAB_ram_00031edc: mov 0xc4bf4,r6
ram:00031ee2  jarl 0x0002f284,lp
ram:00031ee6  mov 0xc4c6c,r6
ram:00031eec  jarl 0x0002f284,lp
ram:00031ef0  mov 0xc4c90,r6
ram:00031ef6  jarl 0x0002f284,lp
ram:00031efa  mov 0xc4bcc,r6
ram:00031f00  jarl 0x0002f284,lp
ram:00031f04  mov 0x1,r29
ram:00031f06  br 0x00031fca
ram:00031f08  LAB_ram_00031f08: mov 0x1045abf,r16
ram:00031f0e  addi 0x50,r16,r17
ram:00031f12  mov r17,r7
ram:00031f14  mov 0xc4bb4,r6
ram:00031f1a  jarl 0x000bd606,lp
ram:00031f1e  cmp r0,r10
ram:00031f20  be 0x00031f3c
ram:00031f22  mov 0x1045abf,r14
ram:00031f28  addi 0x50,r14,r15
ram:00031f2c  mov r15,r7
ram:00031f2e  mov 0xc4bbc,r6
ram:00031f34  jarl 0x000bd606,lp
ram:00031f38  cmp r0,r10
ram:00031f3a  bne 0x00031f70
ram:00031f3c  LAB_ram_00031f3c: jarl 0x00021148,lp
ram:00031f40  andi 0xe,r10,r10
ram:00031f44  cmp r0,r10
ram:00031f46  bne 0x00031f62
ram:00031f48  mov 0x1,r13
ram:00031f4a  movhi 0x100,r0,r1
ram:00031f4e  st.b r13,0x27fa[r1]
ram:00031f52  mov 0x10027f4,r7
ram:00031f58  movea 0x2f4,r0,r6
ram:00031f5c  mov 0xc,r8
ram:00031f5e  jarl 0x0006a7f2,lp
ram:00031f62  LAB_ram_00031f62: mov 0xc4c30,r6
ram:00031f68  jarl 0x0002f284,lp
ram:00031f6c  mov 0x1,r29
ram:00031f6e  br 0x00031fca
ram:00031f70  LAB_ram_00031f70: mov 0x1045abf,r11
ram:00031f76  addi 0x50,r11,r12
ram:00031f7a  mov r12,r7
ram:00031f7c  mov 0xc4bc4,r6
ram:00031f82  jarl 0x000bd606,lp
ram:00031f86  cmp r0,r10
ram:00031f88  be 0x00031fa6
ram:00031f8a  mov 0x1045abf,r17
ram:00031f90  addi 0x50,r17,r10
ram:00031f94  mov r10,r7
ram:00031f96  mov 0xc4bbe,r6
ram:00031f9c  jarl 0x000bd606,lp
ram:00031fa0  mov r10,r11
ram:00031fa2  cmp r0,r11
ram:00031fa4  bne 0x00031fca
ram:00031fa6  LAB_ram_00031fa6: movhi 0x100,r0,r1
ram:00031faa  st.b r0,0x27fa[r1]
ram:00031fae  mov 0x10027f4,r7
ram:00031fb4  movea 0x2f4,r0,r6
ram:00031fb8  mov 0xc,r8
ram:00031fba  jarl 0x0006a7f2,lp
ram:00031fbe  mov 0xc4cbc,r6
ram:00031fc4  jarl 0x0002f284,lp
ram:00031fc8  mov 0x1,r29
ram:00031fca  LAB_ram_00031fca: mov r29,r16
ram:00031fcc  mov r16,r11
ram:00031fce  zxb r11
ram:00031fd0  mov r11,r10
ram:00031fd2  ld.w 0x4[sp],lp
ram:00031fd6  ld.w 0x0[sp],r29
ram:00031fda  add 0x8,sp
ram:00031fdc  jmp [lp]
*/
