// FUN_ram_000321c2 @ ram:000321c2  (422 bytes)

bool FUN_ram_000321c2(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4d8c);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"DbgSwc");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"dbgswc");
    bVar5 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    ppuVar3 = &PTR_DAT_ram_000c4f60_ram_000c4f18;
    do {
      *(undefined **)pcVar2 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      pcVar2 = (char *)((int)pcVar2 + 4);
    } while (ppuVar3 != (undefined **)&DAT_ram_000c4f60);
    uVar4 = 0;
    do {
      iVar1 = FUN_ram_000bd606(*(undefined4 *)(acStack_50 + uVar4 * 8 + -4),&DAT_ram_01045b0f);
      if (iVar1 == 0) {
        FUN_ram_000a4354(acStack_50[uVar4 * 8],acStack_50[uVar4 * 8 + 1],
                         (int)acStack_50[uVar4 * 8 + 2]);
        FUN_ram_000a4354(0,0,0);
        bVar5 = true;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 9);
  }
  return bVar5;
}


/* ---- disassembly ----
ram:000321c2  addi -0x54,sp,sp
ram:000321c6  st.w lp,0x50[sp]
ram:000321ca  st.w r28,0x4c[sp]
ram:000321ce  st.w r29,0x48[sp]
ram:000321d2  mov r7,r11
ram:000321d4  mov 0x0,r28
ram:000321d6  mov r6,r10
ram:000321d8  cmp 0x3,r10
ram:000321da  bnc 0x000321e8
ram:000321dc  cmp r0,r10
ram:000321de  be 0x00032234
ram:000321e0  cmp 0x2,r10
ram:000321e2  be 0x00032222
ram:000321e4  jr 0x0003234e
ram:000321e8  LAB_ram_000321e8: cmp 0x4,r10
ram:000321ea  bc 0x000321f6
ram:000321ec  be 0x00032208
ram:000321ee  cmp 0x5,r10
ram:000321f0  be 0x000322b0
ram:000321f2  jr 0x0003234e
ram:000321f6  LAB_ram_000321f6: mov r11,r6
ram:000321f8  mov 0xc4d90,r7
ram:000321fe  jarl 0x000bd5f2,lp
ram:00032202  mov 0x1,r28
ram:00032204  jr 0x0003234e
ram:00032208  LAB_ram_00032208: mov r11,r6
ram:0003220a  mov 0xc4d98,r7
ram:00032210  jarl 0x000bd606,lp
ram:00032214  mov r10,r11
ram:00032216  cmp r0,r11
ram:00032218  setfe r11
ram:0003221c  mov r11,r28
ram:0003221e  jr 0x0003234e
ram:00032222  LAB_ram_00032222: mov r11,r6
ram:00032224  mov 0xc4d8c,r7
ram:0003222a  jarl 0x000bd5f2,lp
ram:0003222e  mov 0x1,r28
ram:00032230  jr 0x0003234e
ram:00032234  LAB_ram_00032234: mov 0xc4e18,r6
ram:0003223a  jarl 0x0002f284,lp
ram:0003223e  mov 0xc4da0,r6
ram:00032244  jarl 0x0002f284,lp
ram:00032248  mov 0xc4e48,r6
ram:0003224e  jarl 0x0002f284,lp
ram:00032252  mov 0xc4e90,r6
ram:00032258  jarl 0x0002f284,lp
ram:0003225c  mov 0xc4eac,r6
ram:00032262  jarl 0x0002f284,lp
ram:00032266  mov 0xc4ec8,r6
ram:0003226c  jarl 0x0002f284,lp
ram:00032270  mov 0xc4ee0,r6
ram:00032276  jarl 0x0002f284,lp
ram:0003227a  mov 0xc4efc,r6
ram:00032280  jarl 0x0002f284,lp
ram:00032284  mov 0xc4de0,r6
ram:0003228a  jarl 0x0002f284,lp
ram:0003228e  mov 0xc4dfc,r6
ram:00032294  jarl 0x0002f284,lp
ram:00032298  mov 0xc4dc8,r6
ram:0003229e  jarl 0x0002f284,lp
ram:000322a2  mov 0xc4e74,r6
ram:000322a8  jarl 0x0002f284,lp
ram:000322ac  mov 0x1,r28
ram:000322ae  br 0x0003234e
ram:000322b0  LAB_ram_000322b0: mov 0xc4f18,r15
ram:000322b6  movea 0x0,sp,r14
ram:000322ba  addi 0x48,r15,r13
ram:000322be  LAB_ram_000322be: ld.w 0x0[r15],r12
ram:000322c2  st.w r12,0x0[r14]
ram:000322c6  add 0x4,r15
ram:000322c8  add 0x4,r14
ram:000322ca  cmp r15,r13
ram:000322cc  bne 0x000322be
ram:000322ce  mov 0x0,r29
ram:000322d0  LAB_ram_000322d0: mov r29,r10
ram:000322d2  shl 0x3,r10
ram:000322d4  mov r10,r11
ram:000322d6  movea 0x0,sp,r16
ram:000322da  mov r11,r17
ram:000322dc  add r16,r17
ram:000322de  ld.w 0x0[r17],r6
ram:000322e2  mov 0x1045abf,r14
ram:000322e8  addi 0x50,r14,r15
ram:000322ec  mov r15,r7
ram:000322ee  jarl 0x000bd606,lp
ram:000322f2  mov r10,r11
ram:000322f4  cmp r0,r11
ram:000322f6  bne 0x00032344
ram:000322f8  mov r29,r12
ram:000322fa  shl 0x3,r12
ram:000322fc  mov r12,r13
ram:000322fe  movea 0x0,sp,r10
ram:00032302  mov r13,r11
ram:00032304  add r10,r11
ram:00032306  ld.bu 0x4[r11],r17
ram:0003230a  mov r17,r6
ram:0003230c  mov r29,r15
ram:0003230e  shl 0x3,r15
ram:00032310  mov r15,r16
ram:00032312  movea 0x0,sp,r13
ram:00032316  mov r16,r14
ram:00032318  add r13,r14
ram:0003231a  ld.bu 0x5[r14],r12
ram:0003231e  mov r12,r7
ram:00032320  mov r29,r10
ram:00032322  shl 0x3,r10
ram:00032324  mov r10,r11
ram:00032326  movea 0x0,sp,r16
ram:0003232a  mov r11,r17
ram:0003232c  add r16,r17
ram:0003232e  ld.b 0x6[r17],r15
ram:00032332  mov r15,r8
ram:00032334  jarl 0x000a4354,lp
ram:00032338  mov 0x0,r6
ram:0003233a  mov 0x0,r7
ram:0003233c  mov 0x0,r8
ram:0003233e  jarl 0x000a4354,lp
ram:00032342  mov 0x1,r28
ram:00032344  LAB_ram_00032344: add 0x1,r29
ram:00032346  zxb r29
ram:00032348  mov r29,r14
ram:0003234a  cmp 0x9,r14
ram:0003234c  bc 0x000322d0
ram:0003234e  LAB_ram_0003234e: mov r28,r13
ram:00032350  mov r13,r11
ram:00032352  zxb r11
ram:00032354  mov r11,r10
ram:00032356  ld.w 0x50[sp],lp
ram:0003235a  ld.w 0x48[sp],r29
ram:0003235e  ld.w 0x4c[sp],r28
ram:00032362  addi 0x54,sp,sp
ram:00032366  jmp [lp]
*/
