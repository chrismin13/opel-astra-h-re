// FUN_ram_000a3924 @ ram:000a3924  (224 bytes)

int FUN_ram_000a3924(uint param_1)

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
      if (param_1 == *(uint *)(&DAT_ram_010414f4 + (short)uVar1 * 0x14)) {
        cVar2 = (char)uVar1;
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:000a3924  zxb r6
ram:000a3926  mov -0x1,r10
ram:000a3928  mov r6,r11
ram:000a392a  movea 0x84,r0,r18
ram:000a392e  cmp r18,r11
ram:000a3930  bnc 0x000a3950
ram:000a3932  cmp 0x1,r11
ram:000a3934  be 0x000a39aa
ram:000a3936  movea 0x6a,r0,r18
ram:000a393a  cmp r18,r11
ram:000a393c  be 0x000a398c
ram:000a393e  movea 0x6b,r0,r18
ram:000a3942  cmp r18,r11
ram:000a3944  be 0x000a3992
ram:000a3946  movea 0x83,r0,r18
ram:000a394a  cmp r18,r11
ram:000a394c  be 0x000a3998
ram:000a394e  br 0x000a39c4
ram:000a3950  LAB_ram_000a3950: movea 0x90,r0,r18
ram:000a3954  cmp r18,r11
ram:000a3956  bnc 0x000a3972
ram:000a3958  movea 0x84,r0,r18
ram:000a395c  cmp r18,r11
ram:000a395e  be 0x000a399e
ram:000a3960  movea 0x8e,r0,r18
ram:000a3964  cmp r18,r11
ram:000a3966  be 0x000a39ae
ram:000a3968  movea 0x8f,r0,r18
ram:000a396c  cmp r18,r11
ram:000a396e  be 0x000a39b4
ram:000a3970  br 0x000a39c4
ram:000a3972  LAB_ram_000a3972: movea 0x90,r0,r18
ram:000a3976  cmp r18,r11
ram:000a3978  be 0x000a39ba
ram:000a397a  movea 0xe0,r0,r18
ram:000a397e  cmp r18,r11
ram:000a3980  be 0x000a39a4
ram:000a3982  movea 0xff,r0,r18
ram:000a3986  cmp r18,r11
ram:000a3988  be 0x000a39c0
ram:000a398a  br 0x000a39c4
ram:000a398c  LAB_ram_000a398c: movea 0x10,r0,r10
ram:000a3990  br 0x000a39c4
ram:000a3992  LAB_ram_000a3992: movea 0x11,r0,r10
ram:000a3996  br 0x000a39c4
ram:000a3998  LAB_ram_000a3998: movea 0x16,r0,r10
ram:000a399c  br 0x000a39c4
ram:000a399e  LAB_ram_000a399e: movea 0x17,r0,r10
ram:000a39a2  br 0x000a39c4
ram:000a39a4  LAB_ram_000a39a4: movea 0x1d,r0,r10
ram:000a39a8  br 0x000a39c4
ram:000a39aa  LAB_ram_000a39aa: mov 0x0,r10
ram:000a39ac  br 0x000a39c4
ram:000a39ae  LAB_ram_000a39ae: movea 0x18,r0,r10
ram:000a39b2  br 0x000a39c4
ram:000a39b4  LAB_ram_000a39b4: movea 0x19,r0,r10
ram:000a39b8  br 0x000a39c4
ram:000a39ba  LAB_ram_000a39ba: movea 0x1a,r0,r10
ram:000a39be  br 0x000a39c4
ram:000a39c0  LAB_ram_000a39c0: movea 0x1f,r0,r10
ram:000a39c4  LAB_ram_000a39c4: mov r10,r17
ram:000a39c6  cmp -0x1,r17
ram:000a39c8  bne 0x000a39fa
ram:000a39ca  mov 0x0,r9
ram:000a39cc  LAB_ram_000a39cc: mov r6,r16
ram:000a39ce  mov r9,r15
ram:000a39d0  sxh r15
ram:000a39d2  mulhi 0x14,r15,r14
ram:000a39d6  mov 0x10414f4,r12
ram:000a39dc  mov r14,r13
ram:000a39de  add r12,r13
ram:000a39e0  ld.w 0x0[r13],r11
ram:000a39e4  cmp r11,r16
ram:000a39e6  bne 0x000a39ee
ram:000a39e8  mov r9,r10
ram:000a39ea  sxb r10
ram:000a39ec  br 0x000a39fa
ram:000a39ee  LAB_ram_000a39ee: add 0x1,r9
ram:000a39f0  zxh r9
ram:000a39f2  mov r9,r17
ram:000a39f4  addi -0x20,r17,r0
ram:000a39f8  bnc 0x000a39cc
ram:000a39fa  LAB_ram_000a39fa: mov r10,r16
ram:000a39fc  mov r16,r11
ram:000a39fe  sxb r11
ram:000a3a00  mov r11,r10
ram:000a3a02  jmp [lp]
*/
