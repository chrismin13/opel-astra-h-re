// FUN_ram_00008a18 @ ram:00008a18  (356 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008a18(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ac414();
    FUN_ram_000ad276();
    if (DAT_ram_01002aad != '\0') {
      if (DAT_ram_01002aac == '\0') {
        uVar2 = FUN_ram_000089ce(DAT_ram_01002aa4);
        if (0x13 < (int)uVar2) {
          FUN_ram_00008980(0);
          uVar2 = 0;
        }
        if (uVar2 != _DAT_ram_01045700) {
          if (*(char *)((int)DAT_ram_01045704 + 0xe) == '\x02') {
            FUN_ram_00008980(_DAT_ram_01045700);
          }
          puVar1 = DAT_ram_01045704;
          if ((1 << (_DAT_ram_01045700 & 0x1f) & DAT_ram_010001c0) != 0) {
            DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
            DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
            DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
          }
          DAT_ram_01002aa0 = 1 << (uVar2 & 0x1f);
          DAT_ram_01045704 = &DAT_ram_010455c0 + uVar2 * 4;
          _DAT_ram_01045700 = uVar2;
          (&DAT_ram_010455ce)[uVar2 * 0x10] = 2;
          if ((1 << (_DAT_ram_01045700 & 0x1f) & DAT_ram_010001c0) != 0) {
            DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
            DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
            DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
          }
          FUN_ram_000ad210(*DAT_ram_01045704,puVar1);
        }
      }
      else {
        FUN_ram_00008980(_DAT_ram_01045700);
        *(undefined1 *)((int)DAT_ram_01045704 + 0xe) = 2;
      }
    }
  }
  else {
    FUN_ram_000ad29a();
  }
  return;
}


/* ---- disassembly ----
ram:00008a18  add -0x8,sp
ram:00008a1a  st.w lp,0x4[sp]
ram:00008a1e  st.w r29,0x0[sp]
ram:00008a22  movhi 0x104,r0,r17
ram:00008a26  ld.bu 0x6262[r17],r17
ram:00008a2a  cmp r0,r17
ram:00008a2c  be 0x00008a32
ram:00008a2e  jr 0x00008b6c
ram:00008a32  LAB_ram_00008a32: jarl 0x000ac414,lp
ram:00008a36  jarl 0x000ad276,lp
ram:00008a3a  movhi 0x100,r0,r16
ram:00008a3e  ld.bu 0x2aad[r16],r16
ram:00008a42  cmp r0,r16
ram:00008a44  bne 0x00008a4a
ram:00008a46  jr 0x00008b70
ram:00008a4a  LAB_ram_00008a4a: movhi 0x100,r0,r15
ram:00008a4e  ld.bu 0x2aac[r15],r15
ram:00008a52  cmp r0,r15
ram:00008a54  be 0x00008a5a
ram:00008a56  jr 0x00008b50
ram:00008a5a  LAB_ram_00008a5a: movhi 0x100,r0,r6
ram:00008a5e  ld.w 0x2aa4[r6],r6
ram:00008a62  jarl 0x000089ce,lp
ram:00008a66  mov r10,r29
ram:00008a68  addi -0x14,r29,r0
ram:00008a6c  blt 0x00008a76
ram:00008a6e  mov 0x0,r6
ram:00008a70  jarl 0x00008980,lp
ram:00008a74  mov 0x0,r29
ram:00008a76  LAB_ram_00008a76: movhi 0x104,r0,r14
ram:00008a7a  ld.w 0x5700[r14],r14
ram:00008a7e  cmp r14,r29
ram:00008a80  be 0x00008b70
ram:00008a82  movhi 0x104,r0,r13
ram:00008a86  ld.w 0x5704[r13],r13
ram:00008a8a  ld.b 0xe[r13],r12
ram:00008a8e  cmp 0x2,r12
ram:00008a90  bne 0x00008a9e
ram:00008a92  movhi 0x104,r0,r6
ram:00008a96  ld.w 0x5700[r6],r6
ram:00008a9a  jarl 0x00008980,lp
ram:00008a9e  LAB_ram_00008a9e: mov 0x1,r10
ram:00008aa0  movhi 0x104,r0,r17
ram:00008aa4  ld.w 0x5700[r17],r17
ram:00008aa8  mov r10,r11
ram:00008aaa  shl r17,r11
ram:00008aae  movhi 0x100,r0,r15
ram:00008ab2  ld.w 0x1c0[r15],r15
ram:00008ab6  mov r11,r16
ram:00008ab8  and r15,r16
ram:00008aba  cmp r0,r16
ram:00008abc  be 0x00008aca
ram:00008abe  clr1 0x5,-0xbde[r0]
ram:00008ac2  clr1 0x5,-0xbbe[r0]
ram:00008ac6  clr1 0x5,-0xbfe[r0]
ram:00008aca  LAB_ram_00008aca: movhi 0x104,r0,r9
ram:00008ace  ld.w 0x5704[r9],r9
ram:00008ad2  movhi 0x104,r0,r1
ram:00008ad6  st.w r29,0x5700[r1]
ram:00008ada  mov 0x1,r13
ram:00008adc  mov r13,r14
ram:00008ade  shl r29,r14
ram:00008ae2  movhi 0x100,r0,r1
ram:00008ae6  st.w r14,0x2aa0[r1]
ram:00008aea  mov r29,r11
ram:00008aec  shl 0x4,r11
ram:00008aee  mov r11,r12
ram:00008af0  mov 0x10455c0,r17
ram:00008af6  mov r12,r10
ram:00008af8  add r17,r10
ram:00008afa  movhi 0x104,r0,r1
ram:00008afe  st.w r10,0x5704[r1]
ram:00008b02  movhi 0x104,r0,r16
ram:00008b06  ld.w 0x5704[r16],r16
ram:00008b0a  mov 0x2,r15
ram:00008b0c  st.b r15,0xe[r16]
ram:00008b10  mov 0x1,r13
ram:00008b12  movhi 0x104,r0,r12
ram:00008b16  ld.w 0x5700[r12],r12
ram:00008b1a  mov r13,r14
ram:00008b1c  shl r12,r14
ram:00008b20  movhi 0x100,r0,r10
ram:00008b24  ld.w 0x1c0[r10],r10
ram:00008b28  mov r14,r11
ram:00008b2a  and r10,r11
ram:00008b2c  cmp r0,r11
ram:00008b2e  be 0x00008b3c
ram:00008b30  clr1 0x5,-0xbde[r0]
ram:00008b34  clr1 0x5,-0xbbe[r0]
ram:00008b38  set1 0x5,-0xbfe[r0]
ram:00008b3c  LAB_ram_00008b3c: movhi 0x104,r0,r17
ram:00008b40  ld.w 0x5704[r17],r17
ram:00008b44  ld.w 0x0[r17],r6
ram:00008b48  mov r9,r7
ram:00008b4a  jarl 0x000ad210,lp
ram:00008b4e  br 0x00008b70
ram:00008b50  LAB_ram_00008b50: movhi 0x104,r0,r6
ram:00008b54  ld.w 0x5700[r6],r6
ram:00008b58  jarl 0x00008980,lp
ram:00008b5c  movhi 0x104,r0,r16
ram:00008b60  ld.w 0x5704[r16],r16
ram:00008b64  mov 0x2,r15
ram:00008b66  st.b r15,0xe[r16]
ram:00008b6a  br 0x00008b70
ram:00008b6c  LAB_ram_00008b6c: jarl 0x000ad29a,lp
ram:00008b70  LAB_ram_00008b70: ld.w 0x4[sp],lp
ram:00008b74  ld.w 0x0[sp],r29
ram:00008b78  add 0x8,sp
ram:00008b7a  jmp [lp]
*/
