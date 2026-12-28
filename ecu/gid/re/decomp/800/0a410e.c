// FUN_ram_000a410e @ ram:000a410e  (254 bytes)

void FUN_ram_000a410e(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_ram_0100248c)[uVar1 * 0x10] == '\0') && ((&DAT_ram_01002488)[uVar1 * 4] == 0)) {
      (&DAT_ram_01002488)[uVar1 * 4] = 2;
      if ((ushort)(&DAT_ram_01002480)[uVar1 * 8] < 0xff) {
        (&DAT_ram_01002480)[uVar1 * 8] = (&DAT_ram_01002480)[uVar1 * 8] + -1;
      }
      FUN_ram_000a3c0c(uVar1);
      FUN_ram_000a3e42(uVar1);
      (&DAT_ram_01002480)[uVar1 * 8] = 0;
    }
    else if ((&DAT_ram_0100248c)[uVar1 * 0x10] == '\x02') {
      (&DAT_ram_01002480)[uVar1 * 8] = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  DAT_ram_010414e9 = 0;
  DAT_ram_010414e4 = 0;
  return;
}


/* ---- disassembly ----
ram:000a410e  add -0x8,sp
ram:000a4110  st.w lp,0x4[sp]
ram:000a4114  st.w r29,0x0[sp]
ram:000a4118  mov 0x0,r29
ram:000a411a  LAB_ram_000a411a: mov r29,r16
ram:000a411c  shl 0x4,r16
ram:000a411e  mov r16,r17
ram:000a4120  mov 0x1002480,r14
ram:000a4126  mov r17,r15
ram:000a4128  add r14,r15
ram:000a412a  ld.bu 0xc[r15],r13
ram:000a412e  cmp r0,r13
ram:000a4130  bne 0x000a41ba
ram:000a4132  mov r29,r11
ram:000a4134  shl 0x4,r11
ram:000a4136  mov r11,r12
ram:000a4138  mov 0x1002480,r17
ram:000a413e  mov r12,r10
ram:000a4140  add r17,r10
ram:000a4142  ld.w 0x8[r10],r16
ram:000a4146  cmp r0,r16
ram:000a4148  bne 0x000a41ba
ram:000a414a  mov r29,r14
ram:000a414c  shl 0x4,r14
ram:000a414e  mov r14,r15
ram:000a4150  mov 0x1002480,r12
ram:000a4156  mov r15,r13
ram:000a4158  add r12,r13
ram:000a415a  mov 0x2,r11
ram:000a415c  st.w r11,0x8[r13]
ram:000a4160  mov r29,r17
ram:000a4162  shl 0x4,r17
ram:000a4164  mov r17,r10
ram:000a4166  mov 0x1002480,r15
ram:000a416c  mov r10,r16
ram:000a416e  add r15,r16
ram:000a4170  ld.hu 0x0[r16],r14
ram:000a4174  addi -0xff,r14,r0
ram:000a4178  bc 0x000a4194
ram:000a417a  mov r29,r12
ram:000a417c  shl 0x4,r12
ram:000a417e  mov r12,r13
ram:000a4180  mov 0x1002480,r10
ram:000a4186  mov r13,r11
ram:000a4188  add r10,r11
ram:000a418a  ld.hu 0x0[r11],r17
ram:000a418e  add -0x1,r17
ram:000a4190  st.h r17,0x0[r11]
ram:000a4194  LAB_ram_000a4194: mov r29,r16
ram:000a4196  mov r16,r6
ram:000a4198  jarl 0x000a3c0c,lp
ram:000a419c  mov r29,r15
ram:000a419e  mov r15,r6
ram:000a41a0  jarl 0x000a3e42,lp
ram:000a41a4  mov r29,r13
ram:000a41a6  shl 0x4,r13
ram:000a41a8  mov r13,r14
ram:000a41aa  mov 0x1002480,r11
ram:000a41b0  mov r14,r12
ram:000a41b2  add r11,r12
ram:000a41b4  st.h r0,0x0[r12]
ram:000a41b8  br 0x000a41e6
ram:000a41ba  LAB_ram_000a41ba: mov r29,r17
ram:000a41bc  shl 0x4,r17
ram:000a41be  mov r17,r10
ram:000a41c0  mov 0x1002480,r15
ram:000a41c6  mov r10,r16
ram:000a41c8  add r15,r16
ram:000a41ca  ld.bu 0xc[r16],r14
ram:000a41ce  cmp 0x2,r14
ram:000a41d0  bne 0x000a41e6
ram:000a41d2  mov r29,r12
ram:000a41d4  shl 0x4,r12
ram:000a41d6  mov r12,r13
ram:000a41d8  mov 0x1002480,r10
ram:000a41de  mov r13,r11
ram:000a41e0  add r10,r11
ram:000a41e2  st.h r0,0x0[r11]
ram:000a41e6  LAB_ram_000a41e6: add 0x1,r29
ram:000a41e8  zxb r29
ram:000a41ea  mov r29,r17
ram:000a41ec  cmp 0x7,r17
ram:000a41ee  bc 0x000a411a
ram:000a41f0  movhi 0x104,r0,r1
ram:000a41f4  st.b r0,0x14e9[r1]
ram:000a41f8  movhi 0x104,r0,r1
ram:000a41fc  st.w r0,0x14e4[r1]
ram:000a4200  ld.w 0x4[sp],lp
ram:000a4204  ld.w 0x0[sp],r29
ram:000a4208  add 0x8,sp
ram:000a420a  jmp [lp]
*/
