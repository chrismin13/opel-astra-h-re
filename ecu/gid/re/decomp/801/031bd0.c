// FUN_ram_00031bd0 @ ram:00031bd0  (364 bytes)

bool FUN_ram_00031bd0(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c5a18);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"TheftCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"theftctrl");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6("disable",&DAT_ram_01046437);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5a14,&DAT_ram_01046437), iVar1 == 0))
    {
      uVar2 = dpid_5E_theft();
      if ((uVar2 & 0xe) == 0) {
        DAT_ram_010027fe = 1;
        FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
      }
      shell_print("Theft Protection is now disabled (in development mode).\r\n");
      bVar3 = true;
    }
    else {
      iVar1 = FUN_ram_000be4c6("enable",&DAT_ram_01046437);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5a16,&DAT_ram_01046437), iVar1 == 0)) {
        DAT_ram_010027fe = 0;
        FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
        shell_print("Theft Protection is now enabled.\r\n");
        bVar3 = true;
      }
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00031bd0  add -0x8,sp
ram:00031bd2  st.w lp,0x4[sp]
ram:00031bd6  st.w r29,0x0[sp]
ram:00031bda  mov r7,r11
ram:00031bdc  mov 0x0,r29
ram:00031bde  mov r6,r10
ram:00031be0  cmp 0x3,r10
ram:00031be2  bnc 0x00031bf0
ram:00031be4  cmp r0,r10
ram:00031be6  be 0x00031c3a
ram:00031be8  cmp 0x2,r10
ram:00031bea  be 0x00031c2a
ram:00031bec  jr 0x00031d28
ram:00031bf0  LAB_ram_00031bf0: cmp 0x4,r10
ram:00031bf2  bc 0x00031bfe
ram:00031bf4  be 0x00031c10
ram:00031bf6  cmp 0x5,r10
ram:00031bf8  be 0x00031c66
ram:00031bfa  jr 0x00031d28
ram:00031bfe  LAB_ram_00031bfe: mov r11,r6
ram:00031c00  mov 0xc5a70,r7
ram:00031c06  jarl 0x000be4b2,lp
ram:00031c0a  mov 0x1,r29
ram:00031c0c  jr 0x00031d28
ram:00031c10  LAB_ram_00031c10: mov r11,r6
ram:00031c12  mov 0xc5a7c,r7
ram:00031c18  jarl 0x000be4c6,lp
ram:00031c1c  mov r10,r11
ram:00031c1e  cmp r0,r11
ram:00031c20  setfe r11
ram:00031c24  mov r11,r29
ram:00031c26  jr 0x00031d28
ram:00031c2a  LAB_ram_00031c2a: mov r11,r6
ram:00031c2c  mov 0xc5a18,r7
ram:00031c32  jarl 0x000be4b2,lp
ram:00031c36  mov 0x1,r29
ram:00031c38  br 0x00031d28
ram:00031c3a  LAB_ram_00031c3a: mov 0xc5a4c,r6
ram:00031c40  jarl 0x0002efe2,lp
ram:00031c44  mov 0xc5ac4,r6
ram:00031c4a  jarl 0x0002efe2,lp
ram:00031c4e  mov 0xc5ae8,r6
ram:00031c54  jarl 0x0002efe2,lp
ram:00031c58  mov 0xc5a24,r6
ram:00031c5e  jarl 0x0002efe2,lp
ram:00031c62  mov 0x1,r29
ram:00031c64  br 0x00031d28
ram:00031c66  LAB_ram_00031c66: mov 0x10463e7,r16
ram:00031c6c  addi 0x50,r16,r17
ram:00031c70  mov r17,r7
ram:00031c72  mov 0xc5a0c,r6
ram:00031c78  jarl 0x000be4c6,lp
ram:00031c7c  cmp r0,r10
ram:00031c7e  be 0x00031c9a
ram:00031c80  mov 0x10463e7,r14
ram:00031c86  addi 0x50,r14,r15
ram:00031c8a  mov r15,r7
ram:00031c8c  mov 0xc5a14,r6
ram:00031c92  jarl 0x000be4c6,lp
ram:00031c96  cmp r0,r10
ram:00031c98  bne 0x00031cce
ram:00031c9a  LAB_ram_00031c9a: jarl 0x00021148,lp
ram:00031c9e  andi 0xe,r10,r10
ram:00031ca2  cmp r0,r10
ram:00031ca4  bne 0x00031cc0
ram:00031ca6  mov 0x1,r13
ram:00031ca8  movhi 0x100,r0,r1
ram:00031cac  st.b r13,0x27fe[r1]
ram:00031cb0  mov 0x10027f8,r7
ram:00031cb6  movea 0x2f4,r0,r6
ram:00031cba  mov 0xc,r8
ram:00031cbc  jarl 0x0006a812,lp
ram:00031cc0  LAB_ram_00031cc0: mov 0xc5a88,r6
ram:00031cc6  jarl 0x0002efe2,lp
ram:00031cca  mov 0x1,r29
ram:00031ccc  br 0x00031d28
ram:00031cce  LAB_ram_00031cce: mov 0x10463e7,r11
ram:00031cd4  addi 0x50,r11,r12
ram:00031cd8  mov r12,r7
ram:00031cda  mov 0xc5a1c,r6
ram:00031ce0  jarl 0x000be4c6,lp
ram:00031ce4  cmp r0,r10
ram:00031ce6  be 0x00031d04
ram:00031ce8  mov 0x10463e7,r17
ram:00031cee  addi 0x50,r17,r10
ram:00031cf2  mov r10,r7
ram:00031cf4  mov 0xc5a16,r6
ram:00031cfa  jarl 0x000be4c6,lp
ram:00031cfe  mov r10,r11
ram:00031d00  cmp r0,r11
ram:00031d02  bne 0x00031d28
ram:00031d04  LAB_ram_00031d04: movhi 0x100,r0,r1
ram:00031d08  st.b r0,0x27fe[r1]
ram:00031d0c  mov 0x10027f8,r7
ram:00031d12  movea 0x2f4,r0,r6
ram:00031d16  mov 0xc,r8
ram:00031d18  jarl 0x0006a812,lp
ram:00031d1c  mov 0xc5b14,r6
ram:00031d22  jarl 0x0002efe2,lp
ram:00031d26  mov 0x1,r29
ram:00031d28  LAB_ram_00031d28: mov r29,r16
ram:00031d2a  mov r16,r11
ram:00031d2c  zxb r11
ram:00031d2e  mov r11,r10
ram:00031d30  ld.w 0x4[sp],lp
ram:00031d34  ld.w 0x0[sp],r29
ram:00031d38  add 0x8,sp
ram:00031d3a  jmp [lp]
*/
