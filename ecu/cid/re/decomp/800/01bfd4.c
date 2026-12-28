// diag_34 @ ram:0001bfd4  (336 bytes)

/* Service 34: request download; only in programming mode and unlocked */

uint diag_34(char param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == '\0') {
    uVar2 = diag_enter_bootloader
                      (*(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 1),DAT_ram_01083af8);
    if (uVar2 == 0) {
      DAT_ram_0108396e = 1;
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      DAT_ram_01083984 = 1;
      DAT_ram_0108398b = 1;
      uVar2 = 0x300;
    }
    else if (uVar2 == 0x78) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = uVar2 & 0xffff | 0x200;
    }
  }
  else if (*(short *)(DAT_ram_01083938 + 8) == 5) {
    if (((DAT_ram_01083961 == '\0') || (DAT_ram_0108395d == '\0')) ||
       (iVar1 = diag_return_0e(), iVar1 != 0)) {
      uVar2 = 0x222;
    }
    else {
      DAT_ram_01083af8 = 0;
      uVar2 = 0;
      do {
        DAT_ram_01083af8 =
             DAT_ram_01083af8 * 0x100 + (uint)*(byte *)(uVar2 + 2 + *(int *)(DAT_ram_01083938 + 4));
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 3);
      uVar2 = 0x400;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001bfd4  add -0x4,sp
ram:0001bfd6  st.w lp,0x0[sp]
ram:0001bfda  zxb r6
ram:0001bfdc  mov r6,r17
ram:0001bfde  cmp r0,r17
ram:0001bfe0  be 0x0001c08c
ram:0001bfe2  movhi 0x108,r0,r16
ram:0001bfe6  ld.w 0x3938[r16],r16
ram:0001bfea  ld.hu 0x8[r16],r15
ram:0001bfee  cmp 0x5,r15
ram:0001bff0  be 0x0001bffa
ram:0001bff2  movea 0x212,r0,r11
ram:0001bff6  jr 0x0001c11a
ram:0001bffa  LAB_ram_0001bffa: movhi 0x108,r0,r14
ram:0001bffe  ld.bu 0x3961[r14],r14
ram:0001c002  cmp r0,r14
ram:0001c004  be 0x0001c01c
ram:0001c006  movhi 0x108,r0,r13
ram:0001c00a  ld.bu 0x395d[r13],r13
ram:0001c00e  cmp r0,r13
ram:0001c010  be 0x0001c01c
ram:0001c012  jarl 0x0003e7ea,lp
ram:0001c016  mov r10,r11
ram:0001c018  cmp r0,r11
ram:0001c01a  be 0x0001c022
ram:0001c01c  LAB_ram_0001c01c: movea 0x222,r0,r11
ram:0001c020  br 0x0001c11a
ram:0001c022  LAB_ram_0001c022: mov 0x0,r19
ram:0001c024  movhi 0x108,r0,r1
ram:0001c028  st.w r19,0x3af8[r1]
ram:0001c02c  mov 0x0,r13
ram:0001c02e  LAB_ram_0001c02e: movhi 0x108,r0,r19
ram:0001c032  ld.w 0x3af8[r19],r19
ram:0001c036  shl 0x8,r19
ram:0001c038  movhi 0x108,r0,r1
ram:0001c03c  st.w r19,0x3af8[r1]
ram:0001c040  movhi 0x108,r0,r11
ram:0001c044  ld.w 0x3af8[r11],r11
ram:0001c048  movhi 0x108,r0,r12
ram:0001c04c  ld.w 0x3938[r12],r12
ram:0001c050  mov r13,r11
ram:0001c052  addi 0x2,r11,r10
ram:0001c056  ld.w 0x4[r12],r16
ram:0001c05a  mov r10,r17
ram:0001c05c  add r16,r17
ram:0001c05e  ld.bu 0x0[r17],r15
ram:0001c062  movhi 0x108,r0,r19
ram:0001c066  ld.w 0x3af8[r19],r19
ram:0001c06a  add r15,r19
ram:0001c06c  movhi 0x108,r0,r1
ram:0001c070  st.w r19,0x3af8[r1]
ram:0001c074  movhi 0x108,r0,r11
ram:0001c078  ld.w 0x3af8[r11],r11
ram:0001c07c  add 0x1,r13
ram:0001c07e  zxb r13
ram:0001c080  mov r13,r14
ram:0001c082  cmp 0x3,r14
ram:0001c084  bc 0x0001c02e
ram:0001c086  movea 0x400,r0,r11
ram:0001c08a  br 0x0001c11a
ram:0001c08c  LAB_ram_0001c08c: movhi 0x108,r0,r12
ram:0001c090  ld.w 0x3938[r12],r12
ram:0001c094  ld.w 0x4[r12],r13
ram:0001c098  add 0x1,r13
ram:0001c09a  ld.bu 0x0[r13],r11
ram:0001c09e  mov r11,r6
ram:0001c0a0  movhi 0x108,r0,r7
ram:0001c0a4  ld.w 0x3af8[r7],r7
ram:0001c0a8  jarl 0x0003e688,lp
ram:0001c0ac  mov r10,r11
ram:0001c0ae  mov r11,r10
ram:0001c0b0  cmp r0,r10
ram:0001c0b2  bne 0x0001c0fc
ram:0001c0b4  mov 0x1,r17
ram:0001c0b6  movhi 0x108,r0,r1
ram:0001c0ba  st.b r17,0x396e[r1]
ram:0001c0be  movhi 0x108,r0,r16
ram:0001c0c2  ld.w 0x3980[r16],r16
ram:0001c0c6  movhi 0x108,r0,r15
ram:0001c0ca  ld.w 0x3938[r15],r15
ram:0001c0ce  ld.w 0x4[r15],r14
ram:0001c0d2  ld.bu 0x0[r14],r13
ram:0001c0d6  ori 0x40,r13,r12
ram:0001c0da  mov r12,r11
ram:0001c0dc  zxb r11
ram:0001c0de  st.b r11,0x0[r16]
ram:0001c0e2  mov 0x1,r10
ram:0001c0e4  movhi 0x108,r0,r1
ram:0001c0e8  st.h r10,0x3984[r1]
ram:0001c0ec  mov 0x1,r17
ram:0001c0ee  movhi 0x108,r0,r1
ram:0001c0f2  st.b r17,0x398b[r1]
ram:0001c0f6  movea 0x300,r0,r11
ram:0001c0fa  br 0x0001c11a
ram:0001c0fc  LAB_ram_0001c0fc: mov r11,r16
ram:0001c0fe  addi -0x78,r16,r0
ram:0001c102  bne 0x0001c10a
ram:0001c104  movea 0x400,r0,r11
ram:0001c108  br 0x0001c11a
ram:0001c10a  LAB_ram_0001c10a: mov r11,r15
ram:0001c10c  ori 0x200,r15,r14
ram:0001c110  mov r14,r13
ram:0001c112  zxh r13
ram:0001c114  mov r13,r12
ram:0001c116  mov r12,r11
ram:0001c118  zxh r11
ram:0001c11a  LAB_ram_0001c11a: mov r11,r10
ram:0001c11c  ld.w 0x0[sp],lp
ram:0001c120  add 0x4,sp
ram:0001c122  jmp [lp]
*/
