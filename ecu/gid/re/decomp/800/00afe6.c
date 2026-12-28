// FUN_ram_0000afe6 @ ram:0000afe6  (428 bytes)

uint FUN_ram_0000afe6(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&DAT_ram_000c1310)[param_1];
  uVar4 = (uint)bVar1;
  if (((&DAT_ram_01044e14)[uVar4 * 4] & 8) == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = FUN_ram_0000a264();
    __disable_irq();
    if (((&DAT_ram_01044e14)[uVar4 * 4] & 8) == 0) {
      if ((uVar2 & 0x20) == 0) {
        __enable_irq();
      }
      uVar4 = 0;
    }
    else {
      if ((&DAT_ram_01003054)[uVar4 * 2] == 0xffff) {
        (&DAT_ram_01003054)[uVar4 * 2] = param_1;
        uVar3 = (uint)(byte)(&DAT_ram_000c1348)[(short)(ushort)bVar1 * 0x98];
      }
      else {
        if ((&DAT_ram_01003058)[uVar4 * 2] != 0xffff) {
          if ((&DAT_ram_01045937)[param_1] == '\0') {
            (&DAT_ram_01045937)[param_1] = 1;
            *(int *)(&DAT_ram_01044e80 + uVar4 * 4) = *(int *)(&DAT_ram_01044e80 + uVar4 * 4) + 1;
          }
          if ((uVar2 & 0x20) == 0) {
            __enable_irq();
          }
          return 1;
        }
        (&DAT_ram_01003058)[uVar4 * 2] = param_1;
        uVar3 = (byte)(&DAT_ram_000c1348)[(short)(ushort)bVar1 * 0x98] + 1;
      }
      if ((uVar2 & 0x20) == 0) {
        __enable_irq();
      }
      uVar4 = FUN_ram_0000b192(uVar4,uVar3,param_1);
      if (uVar4 == 3) {
        uVar4 = 0;
      }
      uVar4 = uVar4 & 0xff;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0000afe6  add -0xc,sp
ram:0000afe8  st.w lp,0x8[sp]
ram:0000afec  st.w r28,0x4[sp]
ram:0000aff0  st.w r29,0x0[sp]
ram:0000aff4  mov r6,r28
ram:0000aff6  zxh r28
ram:0000aff8  mov 0xc1310,r16
ram:0000affe  mov r28,r17
ram:0000b000  add r16,r17
ram:0000b002  ld.bu 0x0[r17],r29
ram:0000b006  mov r29,r14
ram:0000b008  shl 0x2,r14
ram:0000b00a  mov r14,r15
ram:0000b00c  mov 0x1044e14,r12
ram:0000b012  mov r15,r13
ram:0000b014  add r12,r13
ram:0000b016  tst1 0x3,0x0[r13]
ram:0000b01a  bne 0x0000b022
ram:0000b01c  mov 0x0,r11
ram:0000b01e  jr 0x0000b180
ram:0000b022  LAB_ram_0000b022: jarl 0x0000a264,lp
ram:0000b026  mov r10,r11
ram:0000b028  mov r11,r9
ram:0000b02a  di
ram:0000b02e  mov r29,r10
ram:0000b030  shl 0x2,r10
ram:0000b032  mov r10,r11
ram:0000b034  mov 0x1044e14,r16
ram:0000b03a  mov r11,r17
ram:0000b03c  add r16,r17
ram:0000b03e  tst1 0x3,0x0[r17]
ram:0000b042  bne 0x0000b056
ram:0000b044  andi 0x20,r9,r15
ram:0000b048  cmp r0,r15
ram:0000b04a  bne 0x0000b050
ram:0000b04c  ei
ram:0000b050  LAB_ram_0000b050: mov 0x0,r11
ram:0000b052  jr 0x0000b180
ram:0000b056  LAB_ram_0000b056: mov r29,r13
ram:0000b058  shl 0x1,r13
ram:0000b05a  mov r13,r14
ram:0000b05c  mov r14,r11
ram:0000b05e  shl 0x2,r11
ram:0000b060  mov r11,r12
ram:0000b062  mov 0x1003054,r17
ram:0000b068  mov r12,r10
ram:0000b06a  add r17,r10
ram:0000b06c  ld.w 0x0[r10],r16
ram:0000b070  xori 0xffff,r16,r0
ram:0000b074  be 0x0000b122
ram:0000b076  mov 0x1003054,r14
ram:0000b07c  addi 0x4,r14,r15
ram:0000b080  mov r29,r12
ram:0000b082  shl 0x1,r12
ram:0000b084  mov r12,r13
ram:0000b086  mov r13,r10
ram:0000b088  shl 0x2,r10
ram:0000b08a  mov r10,r11
ram:0000b08c  mov r11,r17
ram:0000b08e  add r15,r17
ram:0000b090  ld.w 0x0[r17],r16
ram:0000b094  xori 0xffff,r16,r0
ram:0000b098  be 0x0000b0e6
ram:0000b09a  mov 0x1045937,r14
ram:0000b0a0  mov r28,r15
ram:0000b0a2  add r14,r15
ram:0000b0a4  ld.bu 0x0[r15],r13
ram:0000b0a8  cmp r0,r13
ram:0000b0aa  bne 0x0000b0d6
ram:0000b0ac  mov 0x1045937,r11
ram:0000b0b2  mov r28,r12
ram:0000b0b4  add r11,r12
ram:0000b0b6  mov 0x1,r10
ram:0000b0b8  st.b r10,0x0[r12]
ram:0000b0bc  mov r29,r16
ram:0000b0be  shl 0x2,r16
ram:0000b0c0  mov r16,r17
ram:0000b0c2  mov 0x1044e80,r14
ram:0000b0c8  mov r17,r15
ram:0000b0ca  add r14,r15
ram:0000b0cc  ld.w 0x0[r15],r13
ram:0000b0d0  add 0x1,r13
ram:0000b0d2  st.w r13,0x0[r15]
ram:0000b0d6  LAB_ram_0000b0d6: andi 0x20,r9,r12
ram:0000b0da  cmp r0,r12
ram:0000b0dc  bne 0x0000b0e2
ram:0000b0de  ei
ram:0000b0e2  LAB_ram_0000b0e2: mov 0x1,r11
ram:0000b0e4  br 0x0000b180
ram:0000b0e6  LAB_ram_0000b0e6: mov 0x1003054,r10
ram:0000b0ec  addi 0x4,r10,r11
ram:0000b0f0  mov r29,r16
ram:0000b0f2  shl 0x1,r16
ram:0000b0f4  mov r16,r17
ram:0000b0f6  mov r17,r14
ram:0000b0f8  shl 0x2,r14
ram:0000b0fa  mov r14,r15
ram:0000b0fc  mov r15,r13
ram:0000b0fe  add r11,r13
ram:0000b100  mov r28,r12
ram:0000b102  st.w r12,0x0[r13]
ram:0000b106  mov r29,r11
ram:0000b108  sxh r11
ram:0000b10a  mulhi 0x98,r11,r10
ram:0000b10e  mov 0xc1348,r16
ram:0000b114  mov r10,r17
ram:0000b116  add r16,r17
ram:0000b118  ld.bu 0x0[r17],r15
ram:0000b11c  addi 0x1,r15,r10
ram:0000b120  br 0x0000b154
ram:0000b122  LAB_ram_0000b122: mov r29,r13
ram:0000b124  shl 0x1,r13
ram:0000b126  mov r13,r14
ram:0000b128  mov r14,r11
ram:0000b12a  shl 0x2,r11
ram:0000b12c  mov r11,r12
ram:0000b12e  mov 0x1003054,r17
ram:0000b134  mov r12,r10
ram:0000b136  add r17,r10
ram:0000b138  mov r28,r16
ram:0000b13a  st.w r16,0x0[r10]
ram:0000b13e  mov r29,r15
ram:0000b140  sxh r15
ram:0000b142  mulhi 0x98,r15,r14
ram:0000b146  mov 0xc1348,r12
ram:0000b14c  mov r14,r13
ram:0000b14e  add r12,r13
ram:0000b150  ld.bu 0x0[r13],r10
ram:0000b154  LAB_ram_0000b154: andi 0x20,r9,r11
ram:0000b158  cmp r0,r11
ram:0000b15a  bne 0x0000b160
ram:0000b15c  ei
ram:0000b160  LAB_ram_0000b160: mov r29,r6
ram:0000b162  mov r10,r7
ram:0000b164  mov r28,r10
ram:0000b166  mov r10,r8
ram:0000b168  jarl 0x0000b192,lp
ram:0000b16c  mov r10,r11
ram:0000b16e  mov r11,r17
ram:0000b170  cmp 0x3,r17
ram:0000b172  bne 0x0000b176
ram:0000b174  mov 0x0,r11
ram:0000b176  LAB_ram_0000b176: mov r11,r16
ram:0000b178  zxb r16
ram:0000b17a  mov r16,r15
ram:0000b17c  mov r15,r11
ram:0000b17e  zxb r11
ram:0000b180  LAB_ram_0000b180: mov r11,r10
ram:0000b182  ld.w 0x8[sp],lp
ram:0000b186  ld.w 0x0[sp],r29
ram:0000b18a  ld.w 0x4[sp],r28
ram:0000b18e  add 0xc,sp
ram:0000b190  jmp [lp]
*/
