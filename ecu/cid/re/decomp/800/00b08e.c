// can_transmit @ ram:0000b08e  (428 bytes)

/* (tx index) Puts a frame into one of two hardware buffers or marks it as queued; 1 = accepted */

uint can_transmit(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&DAT_ram_000bb9a8)[param_1];
  uVar4 = (uint)bVar1;
  if (((&DAT_ram_010d3fe0)[uVar4 * 4] & 8) == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = cpu_get_psw();
    __disable_irq();
    if (((&DAT_ram_010d3fe0)[uVar4 * 4] & 8) == 0) {
      if ((uVar2 & 0x20) == 0) {
        __enable_irq();
      }
      uVar4 = 0;
    }
    else {
      if ((&DAT_ram_01083840)[uVar4 * 2] == 0xffff) {
        (&DAT_ram_01083840)[uVar4 * 2] = param_1;
        uVar3 = (uint)(byte)(&DAT_ram_000bb9e0)[(short)(ushort)bVar1 * 0x98];
      }
      else {
        if ((&DAT_ram_01083844)[uVar4 * 2] != 0xffff) {
          if ((&DAT_ram_010d4b4b)[param_1] == '\0') {
            (&DAT_ram_010d4b4b)[param_1] = 1;
            *(int *)(&DAT_ram_010d404c + uVar4 * 4) = *(int *)(&DAT_ram_010d404c + uVar4 * 4) + 1;
          }
          if ((uVar2 & 0x20) == 0) {
            __enable_irq();
          }
          return 1;
        }
        (&DAT_ram_01083844)[uVar4 * 2] = param_1;
        uVar3 = (byte)(&DAT_ram_000bb9e0)[(short)(ushort)bVar1 * 0x98] + 1;
      }
      if ((uVar2 & 0x20) == 0) {
        __enable_irq();
      }
      uVar4 = can_copy_and_start(uVar4,uVar3,param_1);
      if (uVar4 == 3) {
        uVar4 = 0;
      }
      uVar4 = uVar4 & 0xff;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0000b08e  add -0xc,sp
ram:0000b090  st.w lp,0x8[sp]
ram:0000b094  st.w r28,0x4[sp]
ram:0000b098  st.w r29,0x0[sp]
ram:0000b09c  mov r6,r28
ram:0000b09e  zxh r28
ram:0000b0a0  mov 0xbb9a8,r16
ram:0000b0a6  mov r28,r17
ram:0000b0a8  add r16,r17
ram:0000b0aa  ld.bu 0x0[r17],r29
ram:0000b0ae  mov r29,r14
ram:0000b0b0  shl 0x2,r14
ram:0000b0b2  mov r14,r15
ram:0000b0b4  mov 0x10d3fe0,r12
ram:0000b0ba  mov r15,r13
ram:0000b0bc  add r12,r13
ram:0000b0be  tst1 0x3,0x0[r13]
ram:0000b0c2  bne 0x0000b0ca
ram:0000b0c4  mov 0x0,r11
ram:0000b0c6  jr 0x0000b228
ram:0000b0ca  LAB_ram_0000b0ca: jarl 0x0000a30c,lp
ram:0000b0ce  mov r10,r11
ram:0000b0d0  mov r11,r9
ram:0000b0d2  di
ram:0000b0d6  mov r29,r10
ram:0000b0d8  shl 0x2,r10
ram:0000b0da  mov r10,r11
ram:0000b0dc  mov 0x10d3fe0,r16
ram:0000b0e2  mov r11,r17
ram:0000b0e4  add r16,r17
ram:0000b0e6  tst1 0x3,0x0[r17]
ram:0000b0ea  bne 0x0000b0fe
ram:0000b0ec  andi 0x20,r9,r15
ram:0000b0f0  cmp r0,r15
ram:0000b0f2  bne 0x0000b0f8
ram:0000b0f4  ei
ram:0000b0f8  LAB_ram_0000b0f8: mov 0x0,r11
ram:0000b0fa  jr 0x0000b228
ram:0000b0fe  LAB_ram_0000b0fe: mov r29,r13
ram:0000b100  shl 0x1,r13
ram:0000b102  mov r13,r14
ram:0000b104  mov r14,r11
ram:0000b106  shl 0x2,r11
ram:0000b108  mov r11,r12
ram:0000b10a  mov 0x1083840,r17
ram:0000b110  mov r12,r10
ram:0000b112  add r17,r10
ram:0000b114  ld.w 0x0[r10],r16
ram:0000b118  xori 0xffff,r16,r0
ram:0000b11c  be 0x0000b1ca
ram:0000b11e  mov 0x1083840,r14
ram:0000b124  addi 0x4,r14,r15
ram:0000b128  mov r29,r12
ram:0000b12a  shl 0x1,r12
ram:0000b12c  mov r12,r13
ram:0000b12e  mov r13,r10
ram:0000b130  shl 0x2,r10
ram:0000b132  mov r10,r11
ram:0000b134  mov r11,r17
ram:0000b136  add r15,r17
ram:0000b138  ld.w 0x0[r17],r16
ram:0000b13c  xori 0xffff,r16,r0
ram:0000b140  be 0x0000b18e
ram:0000b142  mov 0x10d4b4b,r14
ram:0000b148  mov r28,r15
ram:0000b14a  add r14,r15
ram:0000b14c  ld.bu 0x0[r15],r13
ram:0000b150  cmp r0,r13
ram:0000b152  bne 0x0000b17e
ram:0000b154  mov 0x10d4b4b,r11
ram:0000b15a  mov r28,r12
ram:0000b15c  add r11,r12
ram:0000b15e  mov 0x1,r10
ram:0000b160  st.b r10,0x0[r12]
ram:0000b164  mov r29,r16
ram:0000b166  shl 0x2,r16
ram:0000b168  mov r16,r17
ram:0000b16a  mov 0x10d404c,r14
ram:0000b170  mov r17,r15
ram:0000b172  add r14,r15
ram:0000b174  ld.w 0x0[r15],r13
ram:0000b178  add 0x1,r13
ram:0000b17a  st.w r13,0x0[r15]
ram:0000b17e  LAB_ram_0000b17e: andi 0x20,r9,r12
ram:0000b182  cmp r0,r12
ram:0000b184  bne 0x0000b18a
ram:0000b186  ei
ram:0000b18a  LAB_ram_0000b18a: mov 0x1,r11
ram:0000b18c  br 0x0000b228
ram:0000b18e  LAB_ram_0000b18e: mov 0x1083840,r10
ram:0000b194  addi 0x4,r10,r11
ram:0000b198  mov r29,r16
ram:0000b19a  shl 0x1,r16
ram:0000b19c  mov r16,r17
ram:0000b19e  mov r17,r14
ram:0000b1a0  shl 0x2,r14
ram:0000b1a2  mov r14,r15
ram:0000b1a4  mov r15,r13
ram:0000b1a6  add r11,r13
ram:0000b1a8  mov r28,r12
ram:0000b1aa  st.w r12,0x0[r13]
ram:0000b1ae  mov r29,r11
ram:0000b1b0  sxh r11
ram:0000b1b2  mulhi 0x98,r11,r10
ram:0000b1b6  mov 0xbb9e0,r16
ram:0000b1bc  mov r10,r17
ram:0000b1be  add r16,r17
ram:0000b1c0  ld.bu 0x0[r17],r15
ram:0000b1c4  addi 0x1,r15,r10
ram:0000b1c8  br 0x0000b1fc
ram:0000b1ca  LAB_ram_0000b1ca: mov r29,r13
ram:0000b1cc  shl 0x1,r13
ram:0000b1ce  mov r13,r14
ram:0000b1d0  mov r14,r11
ram:0000b1d2  shl 0x2,r11
ram:0000b1d4  mov r11,r12
ram:0000b1d6  mov 0x1083840,r17
ram:0000b1dc  mov r12,r10
ram:0000b1de  add r17,r10
ram:0000b1e0  mov r28,r16
ram:0000b1e2  st.w r16,0x0[r10]
ram:0000b1e6  mov r29,r15
ram:0000b1e8  sxh r15
ram:0000b1ea  mulhi 0x98,r15,r14
ram:0000b1ee  mov 0xbb9e0,r12
ram:0000b1f4  mov r14,r13
ram:0000b1f6  add r12,r13
ram:0000b1f8  ld.bu 0x0[r13],r10
ram:0000b1fc  LAB_ram_0000b1fc: andi 0x20,r9,r11
ram:0000b200  cmp r0,r11
ram:0000b202  bne 0x0000b208
ram:0000b204  ei
ram:0000b208  LAB_ram_0000b208: mov r29,r6
ram:0000b20a  mov r10,r7
ram:0000b20c  mov r28,r10
ram:0000b20e  mov r10,r8
ram:0000b210  jarl 0x0000b23a,lp
ram:0000b214  mov r10,r11
ram:0000b216  mov r11,r17
ram:0000b218  cmp 0x3,r17
ram:0000b21a  bne 0x0000b21e
ram:0000b21c  mov 0x0,r11
ram:0000b21e  LAB_ram_0000b21e: mov r11,r16
ram:0000b220  zxb r16
ram:0000b222  mov r16,r15
ram:0000b224  mov r15,r11
ram:0000b226  zxb r11
ram:0000b228  LAB_ram_0000b228: mov r11,r10
ram:0000b22a  ld.w 0x8[sp],lp
ram:0000b22e  ld.w 0x0[sp],r29
ram:0000b232  ld.w 0x4[sp],r28
ram:0000b236  add 0xc,sp
ram:0000b238  jmp [lp]
*/
