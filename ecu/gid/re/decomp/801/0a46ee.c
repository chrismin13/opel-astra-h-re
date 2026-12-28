// FUN_ram_000a46ee @ ram:000a46ee  (224 bytes)

int FUN_ram_000a46ee(uint param_1)

{
  ushort uVar1;
  char cVar2;
  
  param_1 = param_1 & 0xff;
  cVar2 = -1;
  if (param_1 < 0x84) {
    if (param_1 == 1) {
      cVar2 = '\0';
    }
    else if (param_1 == 0x6a) {
      cVar2 = '\x10';
    }
    else if (param_1 == 0x6b) {
      cVar2 = '\x11';
    }
    else if (param_1 == 0x83) {
      cVar2 = '\x16';
    }
  }
  else if (param_1 < 0x90) {
    if (param_1 == 0x84) {
      cVar2 = '\x17';
    }
    else if (param_1 == 0x8e) {
      cVar2 = '\x18';
    }
    else if (param_1 == 0x8f) {
      cVar2 = '\x19';
    }
  }
  else if (param_1 == 0x90) {
    cVar2 = '\x1a';
  }
  else if (param_1 == 0xe0) {
    cVar2 = '\x1d';
  }
  else if (param_1 == 0xff) {
    cVar2 = '\x1f';
  }
  if (cVar2 == -1) {
    uVar1 = 0;
    do {
      if (param_1 == *(uint *)(&DAT_ram_01041e1c + (short)uVar1 * 0x14)) {
        cVar2 = (char)uVar1;
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:000a46ee  zxb r6
ram:000a46f0  mov -0x1,r10
ram:000a46f2  mov r6,r11
ram:000a46f4  movea 0x84,r0,r18
ram:000a46f8  cmp r18,r11
ram:000a46fa  bnc 0x000a471a
ram:000a46fc  cmp 0x1,r11
ram:000a46fe  be 0x000a4774
ram:000a4700  movea 0x6a,r0,r18
ram:000a4704  cmp r18,r11
ram:000a4706  be 0x000a4756
ram:000a4708  movea 0x6b,r0,r18
ram:000a470c  cmp r18,r11
ram:000a470e  be 0x000a475c
ram:000a4710  movea 0x83,r0,r18
ram:000a4714  cmp r18,r11
ram:000a4716  be 0x000a4762
ram:000a4718  br 0x000a478e
ram:000a471a  LAB_ram_000a471a: movea 0x90,r0,r18
ram:000a471e  cmp r18,r11
ram:000a4720  bnc 0x000a473c
ram:000a4722  movea 0x84,r0,r18
ram:000a4726  cmp r18,r11
ram:000a4728  be 0x000a4768
ram:000a472a  movea 0x8e,r0,r18
ram:000a472e  cmp r18,r11
ram:000a4730  be 0x000a4778
ram:000a4732  movea 0x8f,r0,r18
ram:000a4736  cmp r18,r11
ram:000a4738  be 0x000a477e
ram:000a473a  br 0x000a478e
ram:000a473c  LAB_ram_000a473c: movea 0x90,r0,r18
ram:000a4740  cmp r18,r11
ram:000a4742  be 0x000a4784
ram:000a4744  movea 0xe0,r0,r18
ram:000a4748  cmp r18,r11
ram:000a474a  be 0x000a476e
ram:000a474c  movea 0xff,r0,r18
ram:000a4750  cmp r18,r11
ram:000a4752  be 0x000a478a
ram:000a4754  br 0x000a478e
ram:000a4756  LAB_ram_000a4756: movea 0x10,r0,r10
ram:000a475a  br 0x000a478e
ram:000a475c  LAB_ram_000a475c: movea 0x11,r0,r10
ram:000a4760  br 0x000a478e
ram:000a4762  LAB_ram_000a4762: movea 0x16,r0,r10
ram:000a4766  br 0x000a478e
ram:000a4768  LAB_ram_000a4768: movea 0x17,r0,r10
ram:000a476c  br 0x000a478e
ram:000a476e  LAB_ram_000a476e: movea 0x1d,r0,r10
ram:000a4772  br 0x000a478e
ram:000a4774  LAB_ram_000a4774: mov 0x0,r10
ram:000a4776  br 0x000a478e
ram:000a4778  LAB_ram_000a4778: movea 0x18,r0,r10
ram:000a477c  br 0x000a478e
ram:000a477e  LAB_ram_000a477e: movea 0x19,r0,r10
ram:000a4782  br 0x000a478e
ram:000a4784  LAB_ram_000a4784: movea 0x1a,r0,r10
ram:000a4788  br 0x000a478e
ram:000a478a  LAB_ram_000a478a: movea 0x1f,r0,r10
ram:000a478e  LAB_ram_000a478e: mov r10,r17
ram:000a4790  cmp -0x1,r17
ram:000a4792  bne 0x000a47c4
ram:000a4794  mov 0x0,r9
ram:000a4796  LAB_ram_000a4796: mov r6,r16
ram:000a4798  mov r9,r15
ram:000a479a  sxh r15
ram:000a479c  mulhi 0x14,r15,r14
ram:000a47a0  mov 0x1041e1c,r12
ram:000a47a6  mov r14,r13
ram:000a47a8  add r12,r13
ram:000a47aa  ld.w 0x0[r13],r11
ram:000a47ae  cmp r11,r16
ram:000a47b0  bne 0x000a47b8
ram:000a47b2  mov r9,r10
ram:000a47b4  sxb r10
ram:000a47b6  br 0x000a47c4
ram:000a47b8  LAB_ram_000a47b8: add 0x1,r9
ram:000a47ba  zxh r9
ram:000a47bc  mov r9,r17
ram:000a47be  addi -0x20,r17,r0
ram:000a47c2  bnc 0x000a4796
ram:000a47c4  LAB_ram_000a47c4: mov r10,r16
ram:000a47c6  mov r16,r11
ram:000a47c8  sxb r11
ram:000a47ca  mov r11,r10
ram:000a47cc  jmp [lp]
*/
