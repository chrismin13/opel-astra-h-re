// nm_rx_token @ ram:00013ea6  (144 bytes)

/* Copies a received token frame, event 4 */

undefined4 nm_rx_token(int param_1)

{
  memcpy(&DAT_ram_010d406c,*(undefined4 *)(param_1 + 8),8);
  DAT_ram_010838e4 = DAT_ram_010838e4 | 4;
  DAT_ram_010d4b36 = (ushort)DAT_ram_010d4071 * 0x100 + (ushort)DAT_ram_010d4072;
  if ((((DAT_ram_010d3fb0 & 0x40) != 0) && ((DAT_ram_010d4070 & 0xf) == 1)) &&
     ((DAT_ram_000bb11e & DAT_ram_010d4b36) != 0)) {
    nm_event_app();
  }
  return 0;
}


/* ---- disassembly ----
ram:00013ea6  add -0x4,sp
ram:00013ea8  st.w lp,0x0[sp]
ram:00013eac  mov r6,r10
ram:00013eae  mov 0x10d406c,r6
ram:00013eb4  ld.w 0x8[r10],r7
ram:00013eb8  mov 0x8,r8
ram:00013eba  jarl 0x000a9e48,lp
ram:00013ebe  movhi 0x108,r0,r1
ram:00013ec2  set1 0x2,0x38e4[r1]
ram:00013ec6  movhi 0x10d,r0,r17
ram:00013eca  ld.bu 0x4072[r17],r17
ram:00013ece  mov r17,r16
ram:00013ed0  movhi 0x10d,r0,r15
ram:00013ed4  ld.bu 0x4071[r15],r15
ram:00013ed8  mov r15,r14
ram:00013eda  mov r14,r13
ram:00013edc  shl 0x8,r13
ram:00013ede  mov r13,r12
ram:00013ee0  add r16,r12
ram:00013ee2  mov r12,r11
ram:00013ee4  zxh r11
ram:00013ee6  movhi 0x10d,r0,r1
ram:00013eea  st.h r11,0x4b36[r1]
ram:00013eee  movhi 0x10d,r0,r1
ram:00013ef2  tst1 0x6,0x3fb0[r1]
ram:00013ef6  be 0x00013f2a
ram:00013ef8  movhi 0x10d,r0,r10
ram:00013efc  ld.b 0x4070[r10],r10
ram:00013f00  andi 0xf,r10,r10
ram:00013f04  cmp 0x1,r10
ram:00013f06  bne 0x00013f2a
ram:00013f08  movhi 0x10d,r0,r17
ram:00013f0c  ld.hu 0x4b36[r17],r17
ram:00013f10  mov 0xbb112,r15
ram:00013f16  addi 0xc,r15,r16
ram:00013f1a  ld.hu 0x0[r16],r14
ram:00013f1e  mov r14,r13
ram:00013f20  and r17,r13
ram:00013f22  cmp r0,r13
ram:00013f24  be 0x00013f2a
ram:00013f26  jarl 0x00013e9c,lp
ram:00013f2a  LAB_ram_00013f2a: mov 0x0,r11
ram:00013f2c  mov r11,r10
ram:00013f2e  ld.w 0x0[sp],lp
ram:00013f32  add 0x4,sp
ram:00013f34  jmp [lp]
*/
