// board_version @ ram:000a3e2e  (180 bytes)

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
    iVar2 = double_cmp((&DAT_ram_000ecb50)[uVar3 * 2],(&DAT_ram_000ecb54)[uVar3 * 2],
                       (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if ((-1 < iVar2) || (0xe < uVar3)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a3e2e  add -0x10,sp
ram:000a3e30  st.w lp,0xc[sp]
ram:000a3e34  st.w r27,0x8[sp]
ram:000a3e38  st.w r28,0x4[sp]
ram:000a3e3c  st.w r29,0x0[sp]
ram:000a3e40  mov 0x0,r29
ram:000a3e42  mov 0x2,r6
ram:000a3e44  jarl 0x000233ce,lp
ram:000a3e48  mov r10,r12
ram:000a3e4a  mov r12,r6
ram:000a3e4c  jarl 0x000ba048,lp
ram:000a3e50  mov r10,r14
ram:000a3e52  mov r11,r15
ram:000a3e54  movhi 0x4014,r0,r13
ram:000a3e58  mov 0x0,r12
ram:000a3e5a  mov r12,r8
ram:000a3e5c  mov r13,r9
ram:000a3e5e  mov r14,r6
ram:000a3e60  mov r15,r7
ram:000a3e62  jarl 0x000ba5c2,lp
ram:000a3e66  mov r10,r12
ram:000a3e68  mov r11,r13
ram:000a3e6a  mov r12,r6
ram:000a3e6c  mov r13,r7
ram:000a3e6e  jarl 0x000b9ef4,lp
ram:000a3e72  mov r10,r12
ram:000a3e74  mov 0x447fc000,r27
ram:000a3e7a  mov r27,r7
ram:000a3e7c  mov r12,r6
ram:000a3e7e  jarl 0x000bab44,lp
ram:000a3e82  mov r10,r27
ram:000a3e84  br 0x000a3e8a
ram:000a3e86  LAB_ram_000a3e86: add 0x1,r29
ram:000a3e88  zxb r29
ram:000a3e8a  LAB_ram_000a3e8a: mov r29,r12
ram:000a3e8c  shl 0x3,r12
ram:000a3e8e  mov 0xecb50,r13
ram:000a3e94  mov r12,r28
ram:000a3e96  add r13,r28
ram:000a3e98  mov r27,r6
ram:000a3e9a  jarl 0x000b9fc8,lp
ram:000a3e9e  mov r10,r14
ram:000a3ea0  mov r11,r15
ram:000a3ea2  ld.w 0x4[r28],r13
ram:000a3ea6  ld.w 0x0[r28],r12
ram:000a3eaa  mov r14,r8
ram:000a3eac  mov r15,r9
ram:000a3eae  mov r12,r6
ram:000a3eb0  mov r13,r7
ram:000a3eb2  jarl 0x000baf00,lp
ram:000a3eb6  mov r10,r12
ram:000a3eb8  cmp r0,r12
ram:000a3eba  blt 0x000a3ebe
ram:000a3ebc  br 0x000a3ec4
ram:000a3ebe  LAB_ram_000a3ebe: mov r29,r16
ram:000a3ec0  cmp 0xf,r16
ram:000a3ec2  bc 0x000a3e86
ram:000a3ec4  LAB_ram_000a3ec4: mov r29,r15
ram:000a3ec6  mov r15,r11
ram:000a3ec8  zxb r11
ram:000a3eca  mov r11,r10
ram:000a3ecc  ld.w 0xc[sp],lp
ram:000a3ed0  ld.w 0x0[sp],r29
ram:000a3ed4  ld.w 0x4[sp],r28
ram:000a3ed8  ld.w 0x8[sp],r27
ram:000a3edc  addi 0x10,sp,sp
ram:000a3ee0  jmp [lp]
*/
