// FUN_ram_0002fd98 @ ram:0002fd98  (432 bytes)

undefined4 FUN_ram_0002fd98(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Memory: Memory cmd addr [length|byte]\r\n");
      shell_print("alias: mem\r\n");
      shell_print(" cmd:    read(r), write(w).\r\n");
      shell_print(" addr:   memory address\r\n");
      shell_print(" length: 1-255 (when reading)\r\n");
      shell_print(" byte  : 0-255 (when writing)\r\n");
      uVar4 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c424e);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"Memory");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = FUN_ram_000be4c6(param_2,"memory");
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000be4c6(param_2,&DAT_ram_000c423c), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    puVar2 = (undefined1 *)FUN_ram_00032ca2(&DAT_ram_01046487);
    uVar1 = FUN_ram_00032ca2(&DAT_ram_010464d7);
    iVar3 = FUN_ram_000be4c6(&DAT_ram_000c4260,&DAT_ram_01046437);
    if ((iVar3 == 0) || (iVar3 = FUN_ram_000be4c6(&DAT_ram_000c4240,&DAT_ram_01046437), iVar3 == 0))
    {
      FUN_ram_00032ac4(puVar2,uVar1,puVar2);
      uVar4 = 1;
    }
    else {
      iVar3 = FUN_ram_000be4c6("write",&DAT_ram_01046437);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_ram_000be4c6(&DAT_ram_000c424c,&DAT_ram_01046437), iVar3 == 0)) {
        *puVar2 = uVar1;
        FUN_ram_000bd96e(&DAT_ram_0104692f,"0x%02x written to address 0x%08x.\r\n",uVar1,puVar2);
        shell_print(&DAT_ram_0104692f);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0002fd98  add -0x10,sp
ram:0002fd9a  st.w lp,0xc[sp]
ram:0002fd9e  st.w r27,0x8[sp]
ram:0002fda2  st.w r28,0x4[sp]
ram:0002fda6  st.w r29,0x0[sp]
ram:0002fdaa  mov r7,r28
ram:0002fdac  mov 0x0,r29
ram:0002fdae  mov r6,r10
ram:0002fdb0  cmp 0x3,r10
ram:0002fdb2  bnc 0x0002fdc0
ram:0002fdb4  cmp r0,r10
ram:0002fdb6  be 0x0002fe24
ram:0002fdb8  cmp 0x2,r10
ram:0002fdba  be 0x0002fe12
ram:0002fdbc  jr 0x0002ff2a
ram:0002fdc0  LAB_ram_0002fdc0: cmp 0x4,r10
ram:0002fdc2  bc 0x0002fdce
ram:0002fdc4  be 0x0002fde0
ram:0002fdc6  cmp 0x5,r10
ram:0002fdc8  be 0x0002fe64
ram:0002fdca  jr 0x0002ff2a
ram:0002fdce  LAB_ram_0002fdce: mov r28,r6
ram:0002fdd0  mov 0xc4250,r7
ram:0002fdd6  jarl 0x000be4b2,lp
ram:0002fdda  mov 0x1,r29
ram:0002fddc  jr 0x0002ff2a
ram:0002fde0  LAB_ram_0002fde0: mov 0x1,r29
ram:0002fde2  mov r28,r6
ram:0002fde4  mov 0xc4258,r7
ram:0002fdea  jarl 0x000be4c6,lp
ram:0002fdee  mov r10,r11
ram:0002fdf0  cmp r0,r11
ram:0002fdf2  be 0x0002fe08
ram:0002fdf4  mov r28,r6
ram:0002fdf6  mov 0xc423c,r7
ram:0002fdfc  jarl 0x000be4c6,lp
ram:0002fe00  mov r10,r11
ram:0002fe02  cmp r0,r11
ram:0002fe04  be 0x0002fe08
ram:0002fe06  mov 0x0,r29
ram:0002fe08  LAB_ram_0002fe08: mov r29,r17
ram:0002fe0a  zxb r17
ram:0002fe0c  mov r17,r29
ram:0002fe0e  jr 0x0002ff2a
ram:0002fe12  LAB_ram_0002fe12: mov r28,r6
ram:0002fe14  mov 0xc424e,r7
ram:0002fe1a  jarl 0x000be4b2,lp
ram:0002fe1e  mov 0x1,r29
ram:0002fe20  jr 0x0002ff2a
ram:0002fe24  LAB_ram_0002fe24: mov 0xc4268,r6
ram:0002fe2a  jarl 0x0002efe2,lp
ram:0002fe2e  mov 0xc4330,r6
ram:0002fe34  jarl 0x0002efe2,lp
ram:0002fe38  mov 0xc42f4,r6
ram:0002fe3e  jarl 0x0002efe2,lp
ram:0002fe42  mov 0xc4314,r6
ram:0002fe48  jarl 0x0002efe2,lp
ram:0002fe4c  mov 0xc4290,r6
ram:0002fe52  jarl 0x0002efe2,lp
ram:0002fe56  mov 0xc42b0,r6
ram:0002fe5c  jarl 0x0002efe2,lp
ram:0002fe60  mov 0x1,r29
ram:0002fe62  br 0x0002ff2a
ram:0002fe64  LAB_ram_0002fe64: mov 0x10463e7,r15
ram:0002fe6a  addi 0xa0,r15,r16
ram:0002fe6e  mov r16,r6
ram:0002fe70  jarl 0x00032ca2,lp
ram:0002fe74  mov r10,r28
ram:0002fe76  mov 0x10463e7,r13
ram:0002fe7c  addi 0xf0,r13,r14
ram:0002fe80  mov r14,r6
ram:0002fe82  jarl 0x00032ca2,lp
ram:0002fe86  zxb r10
ram:0002fe88  mov r10,r27
ram:0002fe8a  mov 0x10463e7,r11
ram:0002fe90  addi 0x50,r11,r12
ram:0002fe94  mov r12,r7
ram:0002fe96  mov 0xc4260,r6
ram:0002fe9c  jarl 0x000be4c6,lp
ram:0002fea0  cmp r0,r10
ram:0002fea2  be 0x0002febe
ram:0002fea4  mov 0x10463e7,r17
ram:0002feaa  addi 0x50,r17,r10
ram:0002feae  mov r10,r7
ram:0002feb0  mov 0xc4240,r6
ram:0002feb6  jarl 0x000be4c6,lp
ram:0002feba  cmp r0,r10
ram:0002febc  bne 0x0002fece
ram:0002febe  LAB_ram_0002febe: mov r28,r6
ram:0002fec0  mov r27,r16
ram:0002fec2  mov r16,r7
ram:0002fec4  mov r28,r8
ram:0002fec6  jarl 0x00032ac4,lp
ram:0002feca  mov 0x1,r29
ram:0002fecc  br 0x0002ff2a
ram:0002fece  LAB_ram_0002fece: mov 0x10463e7,r14
ram:0002fed4  addi 0x50,r14,r15
ram:0002fed8  mov r15,r7
ram:0002feda  mov 0xc4244,r6
ram:0002fee0  jarl 0x000be4c6,lp
ram:0002fee4  cmp r0,r10
ram:0002fee6  be 0x0002ff04
ram:0002fee8  mov 0x10463e7,r12
ram:0002feee  addi 0x50,r12,r13
ram:0002fef2  mov r13,r7
ram:0002fef4  mov 0xc424c,r6
ram:0002fefa  jarl 0x000be4c6,lp
ram:0002fefe  mov r10,r11
ram:0002ff00  cmp r0,r11
ram:0002ff02  bne 0x0002ff2a
ram:0002ff04  LAB_ram_0002ff04: st.b r27,0x0[r28]
ram:0002ff08  mov r27,r11
ram:0002ff0a  mov r11,r8
ram:0002ff0c  mov r28,r9
ram:0002ff0e  mov 0x104692f,r6
ram:0002ff14  mov 0xc42d0,r7
ram:0002ff1a  jarl 0x000bd96e,lp
ram:0002ff1e  mov 0x104692f,r6
ram:0002ff24  jarl 0x0002efe2,lp
ram:0002ff28  mov 0x1,r29
ram:0002ff2a  LAB_ram_0002ff2a: mov r29,r10
ram:0002ff2c  mov r10,r11
ram:0002ff2e  zxb r11
ram:0002ff30  mov r11,r10
ram:0002ff32  ld.w 0xc[sp],lp
ram:0002ff36  ld.w 0x0[sp],r29
ram:0002ff3a  ld.w 0x4[sp],r28
ram:0002ff3e  ld.w 0x8[sp],r27
ram:0002ff42  addi 0x10,sp,sp
ram:0002ff46  jmp [lp]
*/
