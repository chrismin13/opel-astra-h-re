// board_version @ ram:000a2f7c  (180 bytes)

/* Board version 0-15 from ADC channel 2, limits in table 0xEFF28 */

uint board_version(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = adc_filtered(2);
  uVar4 = uint_to_double(uVar1);
  uVar4 = double_mul((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0,0x40140000);
  uVar1 = double_to_float((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  uVar1 = float_div(uVar1,0x447fc000);
  while( true ) {
    uVar4 = float_to_double(uVar1);
    iVar2 = double_cmp((&DAT_ram_000eb8a0)[uVar3 * 2],(&DAT_ram_000eb8a4)[uVar3 * 2],
                       (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if ((-1 < iVar2) || (0xe < uVar3)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a2f7c  add -0x10,sp
ram:000a2f7e  st.w lp,0xc[sp]
ram:000a2f82  st.w r27,0x8[sp]
ram:000a2f86  st.w r28,0x4[sp]
ram:000a2f8a  st.w r29,0x0[sp]
ram:000a2f8e  mov 0x0,r29
ram:000a2f90  mov 0x2,r6
ram:000a2f92  jarl 0x000233bc,lp
ram:000a2f96  mov r10,r12
ram:000a2f98  mov r12,r6
ram:000a2f9a  jarl 0x000b9198,lp
ram:000a2f9e  mov r10,r14
ram:000a2fa0  mov r11,r15
ram:000a2fa2  movhi 0x4014,r0,r13
ram:000a2fa6  mov 0x0,r12
ram:000a2fa8  mov r12,r8
ram:000a2faa  mov r13,r9
ram:000a2fac  mov r14,r6
ram:000a2fae  mov r15,r7
ram:000a2fb0  jarl 0x000b9712,lp
ram:000a2fb4  mov r10,r12
ram:000a2fb6  mov r11,r13
ram:000a2fb8  mov r12,r6
ram:000a2fba  mov r13,r7
ram:000a2fbc  jarl 0x000b9044,lp
ram:000a2fc0  mov r10,r12
ram:000a2fc2  mov 0x447fc000,r27
ram:000a2fc8  mov r27,r7
ram:000a2fca  mov r12,r6
ram:000a2fcc  jarl 0x000b9c94,lp
ram:000a2fd0  mov r10,r27
ram:000a2fd2  br 0x000a2fd8
ram:000a2fd4  LAB_ram_000a2fd4: add 0x1,r29
ram:000a2fd6  zxb r29
ram:000a2fd8  LAB_ram_000a2fd8: mov r29,r12
ram:000a2fda  shl 0x3,r12
ram:000a2fdc  mov 0xeb8a0,r13
ram:000a2fe2  mov r12,r28
ram:000a2fe4  add r13,r28
ram:000a2fe6  mov r27,r6
ram:000a2fe8  jarl 0x000b9118,lp
ram:000a2fec  mov r10,r14
ram:000a2fee  mov r11,r15
ram:000a2ff0  ld.w 0x4[r28],r13
ram:000a2ff4  ld.w 0x0[r28],r12
ram:000a2ff8  mov r14,r8
ram:000a2ffa  mov r15,r9
ram:000a2ffc  mov r12,r6
ram:000a2ffe  mov r13,r7
ram:000a3000  jarl 0x000ba050,lp
ram:000a3004  mov r10,r12
ram:000a3006  cmp r0,r12
ram:000a3008  blt 0x000a300c
ram:000a300a  br 0x000a3012
ram:000a300c  LAB_ram_000a300c: mov r29,r16
ram:000a300e  cmp 0xf,r16
ram:000a3010  bc 0x000a2fd4
ram:000a3012  LAB_ram_000a3012: mov r29,r15
ram:000a3014  mov r15,r11
ram:000a3016  zxb r11
ram:000a3018  mov r11,r10
ram:000a301a  ld.w 0xc[sp],lp
ram:000a301e  ld.w 0x0[sp],r29
ram:000a3022  ld.w 0x4[sp],r28
ram:000a3026  ld.w 0x8[sp],r27
ram:000a302a  addi 0x10,sp,sp
ram:000a302e  jmp [lp]
*/
