// FUN_ram_00031f20 @ ram:00031f20  (422 bytes)

bool FUN_ram_00031f20(uint param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  uint uVar4;
  bool bVar5;
  char local_54 [4];
  char acStack_50 [68];
  
  pcVar2 = local_54;
  bVar5 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgSwc: DbgSwc [lu | ll | lwu | lwd | lwp |\r\n");
      shell_print("                ru | rl | rwu | rwd ]\r\n");
      shell_print("Simulate steering wheel button control.\r\n");
      shell_print(" lu  : Left Upper Button\r\n");
      shell_print(" ll  : Left Lower Button\r\n");
      shell_print(" lwu : Left Wheel Up\r\n");
      shell_print(" lwd : Left Wheel Down\r\n");
      shell_print(" lwp : Left Wheel Push\r\n");
      shell_print(" ru  : Right Upper Button\r\n");
      shell_print(" rl  : Right Lower Button\r\n");
      shell_print(" rwu : Right Wheel Up\r\n");
      shell_print(" rwd : Right Wheel Down\r\n");
      bVar5 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c5be4);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"DbgSwc");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"dbgswc");
    bVar5 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    ppuVar3 = &PTR_DAT_ram_000c5db8_ram_000c5d70;
    do {
      *(undefined **)pcVar2 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      pcVar2 = (char *)((int)pcVar2 + 4);
    } while (ppuVar3 != (undefined **)&DAT_ram_000c5db8);
    uVar4 = 0;
    do {
      iVar1 = FUN_ram_000be4c6(*(undefined4 *)(acStack_50 + uVar4 * 8 + -4),&DAT_ram_01046437);
      if (iVar1 == 0) {
        FUN_ram_000a511e(acStack_50[uVar4 * 8],acStack_50[uVar4 * 8 + 1],
                         (int)acStack_50[uVar4 * 8 + 2]);
        FUN_ram_000a511e(0,0,0);
        bVar5 = true;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 9);
  }
  return bVar5;
}


/* ---- disassembly ----
ram:00031f20  addi -0x54,sp,sp
ram:00031f24  st.w lp,0x50[sp]
ram:00031f28  st.w r28,0x4c[sp]
ram:00031f2c  st.w r29,0x48[sp]
ram:00031f30  mov r7,r11
ram:00031f32  mov 0x0,r28
ram:00031f34  mov r6,r10
ram:00031f36  cmp 0x3,r10
ram:00031f38  bnc 0x00031f46
ram:00031f3a  cmp r0,r10
ram:00031f3c  be 0x00031f92
ram:00031f3e  cmp 0x2,r10
ram:00031f40  be 0x00031f80
ram:00031f42  jr 0x000320ac
ram:00031f46  LAB_ram_00031f46: cmp 0x4,r10
ram:00031f48  bc 0x00031f54
ram:00031f4a  be 0x00031f66
ram:00031f4c  cmp 0x5,r10
ram:00031f4e  be 0x0003200e
ram:00031f50  jr 0x000320ac
ram:00031f54  LAB_ram_00031f54: mov r11,r6
ram:00031f56  mov 0xc5be8,r7
ram:00031f5c  jarl 0x000be4b2,lp
ram:00031f60  mov 0x1,r28
ram:00031f62  jr 0x000320ac
ram:00031f66  LAB_ram_00031f66: mov r11,r6
ram:00031f68  mov 0xc5bf0,r7
ram:00031f6e  jarl 0x000be4c6,lp
ram:00031f72  mov r10,r11
ram:00031f74  cmp r0,r11
ram:00031f76  setfe r11
ram:00031f7a  mov r11,r28
ram:00031f7c  jr 0x000320ac
ram:00031f80  LAB_ram_00031f80: mov r11,r6
ram:00031f82  mov 0xc5be4,r7
ram:00031f88  jarl 0x000be4b2,lp
ram:00031f8c  mov 0x1,r28
ram:00031f8e  jr 0x000320ac
ram:00031f92  LAB_ram_00031f92: mov 0xc5c70,r6
ram:00031f98  jarl 0x0002efe2,lp
ram:00031f9c  mov 0xc5bf8,r6
ram:00031fa2  jarl 0x0002efe2,lp
ram:00031fa6  mov 0xc5ca0,r6
ram:00031fac  jarl 0x0002efe2,lp
ram:00031fb0  mov 0xc5ce8,r6
ram:00031fb6  jarl 0x0002efe2,lp
ram:00031fba  mov 0xc5d04,r6
ram:00031fc0  jarl 0x0002efe2,lp
ram:00031fc4  mov 0xc5d20,r6
ram:00031fca  jarl 0x0002efe2,lp
ram:00031fce  mov 0xc5d38,r6
ram:00031fd4  jarl 0x0002efe2,lp
ram:00031fd8  mov 0xc5d54,r6
ram:00031fde  jarl 0x0002efe2,lp
ram:00031fe2  mov 0xc5c38,r6
ram:00031fe8  jarl 0x0002efe2,lp
ram:00031fec  mov 0xc5c54,r6
ram:00031ff2  jarl 0x0002efe2,lp
ram:00031ff6  mov 0xc5c20,r6
ram:00031ffc  jarl 0x0002efe2,lp
ram:00032000  mov 0xc5ccc,r6
ram:00032006  jarl 0x0002efe2,lp
ram:0003200a  mov 0x1,r28
ram:0003200c  br 0x000320ac
ram:0003200e  LAB_ram_0003200e: mov 0xc5d70,r15
ram:00032014  movea 0x0,sp,r14
ram:00032018  addi 0x48,r15,r13
ram:0003201c  LAB_ram_0003201c: ld.w 0x0[r15],r12
ram:00032020  st.w r12,0x0[r14]
ram:00032024  add 0x4,r15
ram:00032026  add 0x4,r14
ram:00032028  cmp r15,r13
ram:0003202a  bne 0x0003201c
ram:0003202c  mov 0x0,r29
ram:0003202e  LAB_ram_0003202e: mov r29,r10
ram:00032030  shl 0x3,r10
ram:00032032  mov r10,r11
ram:00032034  movea 0x0,sp,r16
ram:00032038  mov r11,r17
ram:0003203a  add r16,r17
ram:0003203c  ld.w 0x0[r17],r6
ram:00032040  mov 0x10463e7,r14
ram:00032046  addi 0x50,r14,r15
ram:0003204a  mov r15,r7
ram:0003204c  jarl 0x000be4c6,lp
ram:00032050  mov r10,r11
ram:00032052  cmp r0,r11
ram:00032054  bne 0x000320a2
ram:00032056  mov r29,r12
ram:00032058  shl 0x3,r12
ram:0003205a  mov r12,r13
ram:0003205c  movea 0x0,sp,r10
ram:00032060  mov r13,r11
ram:00032062  add r10,r11
ram:00032064  ld.bu 0x4[r11],r17
ram:00032068  mov r17,r6
ram:0003206a  mov r29,r15
ram:0003206c  shl 0x3,r15
ram:0003206e  mov r15,r16
ram:00032070  movea 0x0,sp,r13
ram:00032074  mov r16,r14
ram:00032076  add r13,r14
ram:00032078  ld.bu 0x5[r14],r12
ram:0003207c  mov r12,r7
ram:0003207e  mov r29,r10
ram:00032080  shl 0x3,r10
ram:00032082  mov r10,r11
ram:00032084  movea 0x0,sp,r16
ram:00032088  mov r11,r17
ram:0003208a  add r16,r17
ram:0003208c  ld.b 0x6[r17],r15
ram:00032090  mov r15,r8
ram:00032092  jarl 0x000a511e,lp
ram:00032096  mov 0x0,r6
ram:00032098  mov 0x0,r7
ram:0003209a  mov 0x0,r8
ram:0003209c  jarl 0x000a511e,lp
ram:000320a0  mov 0x1,r28
ram:000320a2  LAB_ram_000320a2: add 0x1,r29
ram:000320a4  zxb r29
ram:000320a6  mov r29,r14
ram:000320a8  cmp 0x9,r14
ram:000320aa  bc 0x0003202e
ram:000320ac  LAB_ram_000320ac: mov r28,r13
ram:000320ae  mov r13,r11
ram:000320b0  zxb r11
ram:000320b2  mov r11,r10
ram:000320b4  ld.w 0x50[sp],lp
ram:000320b8  ld.w 0x48[sp],r29
ram:000320bc  ld.w 0x4c[sp],r28
ram:000320c0  addi 0x54,sp,sp
ram:000320c4  jmp [lp]
*/
