// IC_Store @ ram:000749bc  (280 bytes)

/* Puts a sample in the ring, or in all four places */

void IC_Store(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  log_begin(0xf,0x20);
  log_printf("IC::Store()+++\n");
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  uVar2 = CConsumptionBase_GetFuel(param_1,1,uVar2);
  uVar3 = CCounterInput_GetDelta(param_1 + 0xb0);
  if (param_2 == '\0') {
    uVar1 = 3;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xcc);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xd0);
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
  }
  else {
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = uVar2;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = uVar3;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  log_begin(0xf,0x20);
  log_printf("IC::Store()---\n");
  return;
}


/* ---- disassembly ----
ram:000749bc  add -0x10,sp
ram:000749be  st.w lp,0xc[sp]
ram:000749c2  st.w r27,0x8[sp]
ram:000749c6  st.w r28,0x4[sp]
ram:000749ca  st.w r29,0x0[sp]
ram:000749ce  mov r6,r29
ram:000749d0  mov r7,r27
ram:000749d2  zxb r27
ram:000749d4  mov 0xf,r6
ram:000749d6  movea 0x20,r0,r7
ram:000749da  jarl 0x0002e1d6,lp
ram:000749de  mov 0xcf840,r6
ram:000749e4  jarl 0x0002e21e,lp
ram:000749e8  mov 0x0,r28
ram:000749ea  ld.bu 0xa4[r29],r17
ram:000749ee  cmp r0,r17
ram:000749f0  be 0x000749f6
ram:000749f2  mov 0x2,r10
ram:000749f4  br 0x000749f8
ram:000749f6  LAB_ram_000749f6: mov 0x0,r10
ram:000749f8  LAB_ram_000749f8: mov r29,r6
ram:000749fa  mov r10,r8
ram:000749fc  mov 0x1,r7
ram:000749fe  jarl 0x0007408c,lp
ram:00074a02  mov r10,r28
ram:00074a04  movea 0xb0,r29,r6
ram:00074a08  jarl 0x0007a4c8,lp
ram:00074a0c  mov r10,r8
ram:00074a0e  mov r27,r16
ram:00074a10  cmp r0,r16
ram:00074a12  be 0x00074a46
ram:00074a14  mov 0x0,r9
ram:00074a16  LAB_ram_00074a16: mov r9,r14
ram:00074a18  shl 0x3,r14
ram:00074a1a  mov r14,r15
ram:00074a1c  movea 0xd4,r29,r12
ram:00074a20  mov r15,r13
ram:00074a22  add r12,r13
ram:00074a24  st.w r28,0x0[r13]
ram:00074a28  mov r9,r10
ram:00074a2a  shl 0x3,r10
ram:00074a2c  mov r10,r11
ram:00074a2e  movea 0xd4,r29,r16
ram:00074a32  mov r11,r17
ram:00074a34  add r16,r17
ram:00074a36  st.w r8,0x4[r17]
ram:00074a3a  add 0x1,r9
ram:00074a3c  zxb r9
ram:00074a3e  mov r9,r15
ram:00074a40  cmp 0x4,r15
ram:00074a42  bc 0x00074a16
ram:00074a44  br 0x00074aaa
ram:00074a46  LAB_ram_00074a46: mov 0x3,r9
ram:00074a48  LAB_ram_00074a48: mov r9,r13
ram:00074a4a  shl 0x3,r13
ram:00074a4c  mov r13,r14
ram:00074a4e  movea 0xd4,r29,r11
ram:00074a52  mov r14,r12
ram:00074a54  add r11,r12
ram:00074a56  movea 0xd4,r29,r17
ram:00074a5a  addi -0x8,r17,r10
ram:00074a5e  mov r9,r15
ram:00074a60  shl 0x3,r15
ram:00074a62  mov r15,r16
ram:00074a64  mov r16,r14
ram:00074a66  add r10,r14
ram:00074a68  ld.w 0x0[r14],r13
ram:00074a6c  st.w r13,0x0[r12]
ram:00074a70  mov r9,r11
ram:00074a72  shl 0x3,r11
ram:00074a74  mov r11,r12
ram:00074a76  movea 0xd4,r29,r17
ram:00074a7a  mov r12,r10
ram:00074a7c  add r17,r10
ram:00074a7e  movea 0xd4,r29,r15
ram:00074a82  addi -0x8,r15,r16
ram:00074a86  mov r9,r13
ram:00074a88  shl 0x3,r13
ram:00074a8a  mov r13,r14
ram:00074a8c  mov r14,r12
ram:00074a8e  add r16,r12
ram:00074a90  ld.w 0x4[r12],r11
ram:00074a94  st.w r11,0x4[r10]
ram:00074a98  add -0x1,r9
ram:00074a9a  zxb r9
ram:00074a9c  mov r9,r10
ram:00074a9e  cmp r0,r10
ram:00074aa0  bh 0x00074a48
ram:00074aa2  st.w r28,0xd4[r29]
ram:00074aa6  st.w r8,0xd8[r29]
ram:00074aaa  LAB_ram_00074aaa: mov 0xf,r6
ram:00074aac  movea 0x20,r0,r7
ram:00074ab0  jarl 0x0002e1d6,lp
ram:00074ab4  mov 0xcf850,r6
ram:00074aba  jarl 0x0002e21e,lp
ram:00074abe  ld.w 0xc[sp],lp
ram:00074ac2  ld.w 0x0[sp],r29
ram:00074ac6  ld.w 0x4[sp],r28
ram:00074aca  ld.w 0x8[sp],r27
ram:00074ace  addi 0x10,sp,sp
ram:00074ad2  jmp [lp]
*/
