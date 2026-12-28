// FUN_ram_0006fe76 @ ram:0006fe76  (316 bytes)

void FUN_ram_0006fe76(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022d8)[DAT_ram_01002304] != 0) {
    FUN_ram_0006ea0e((&DAT_ram_010022d8)[DAT_ram_01002304]);
    (&DAT_ram_010022d8)[DAT_ram_01002304] = 0;
    *(undefined4 *)(&DAT_ram_010022f0 + (uint)DAT_ram_01002304 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022d8)[uVar1] != 0) {
      DAT_ram_01002304 = (byte)uVar1;
      DAT_ram_0100231c = *(undefined4 *)(&DAT_ram_010022d8)[uVar1];
      DAT_ram_01002320 = *(undefined2 *)((&DAT_ram_010022d8)[uVar1] + 4);
      DAT_ram_01002318 = *(undefined2 *)((&DAT_ram_010022d8)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_0107146c,&DAT_ram_01002318);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006fe76  add -0x4,sp
ram:0006fe78  st.w lp,0x0[sp]
ram:0006fe7c  movhi 0x100,r0,r15
ram:0006fe80  ld.bu 0x2304[r15],r15
ram:0006fe84  mov r15,r16
ram:0006fe86  shl 0x2,r16
ram:0006fe88  mov r16,r17
ram:0006fe8a  mov 0x10022d8,r13
ram:0006fe90  mov r17,r14
ram:0006fe92  add r13,r14
ram:0006fe94  ld.w 0x0[r14],r12
ram:0006fe98  cmp r0,r12
ram:0006fe9a  be 0x0006fef4
ram:0006fe9c  movhi 0x100,r0,r17
ram:0006fea0  ld.bu 0x2304[r17],r17
ram:0006fea4  mov r17,r10
ram:0006fea6  shl 0x2,r10
ram:0006fea8  mov r10,r11
ram:0006feaa  mov 0x10022d8,r15
ram:0006feb0  mov r11,r16
ram:0006feb2  add r15,r16
ram:0006feb4  ld.w 0x0[r16],r6
ram:0006feb8  jarl 0x0006ea0e,lp
ram:0006febc  movhi 0x100,r0,r12
ram:0006fec0  ld.bu 0x2304[r12],r12
ram:0006fec4  mov r12,r13
ram:0006fec6  shl 0x2,r13
ram:0006fec8  mov r13,r14
ram:0006feca  mov 0x10022d8,r10
ram:0006fed0  mov r14,r11
ram:0006fed2  add r10,r11
ram:0006fed4  st.w r0,0x0[r11]
ram:0006fed8  movhi 0x100,r0,r15
ram:0006fedc  ld.bu 0x2304[r15],r15
ram:0006fee0  mov r15,r16
ram:0006fee2  shl 0x2,r16
ram:0006fee4  mov r16,r17
ram:0006fee6  mov 0x10022f0,r13
ram:0006feec  mov r17,r14
ram:0006feee  add r13,r14
ram:0006fef0  st.w r0,0x0[r14]
ram:0006fef4  LAB_ram_0006fef4: mov 0x0,r13
ram:0006fef6  LAB_ram_0006fef6: mov r13,r11
ram:0006fef8  shl 0x2,r11
ram:0006fefa  mov r11,r12
ram:0006fefc  mov 0x10022d8,r17
ram:0006ff02  mov r12,r10
ram:0006ff04  add r17,r10
ram:0006ff06  ld.w 0x0[r10],r16
ram:0006ff0a  cmp r0,r16
ram:0006ff0c  be 0x0006ffa0
ram:0006ff0e  movhi 0x100,r0,r1
ram:0006ff12  st.b r13,0x2304[r1]
ram:0006ff16  movhi 0x100,r0,r13
ram:0006ff1a  ld.bu 0x2304[r13],r13
ram:0006ff1e  mov r13,r14
ram:0006ff20  shl 0x2,r14
ram:0006ff22  mov r14,r15
ram:0006ff24  mov 0x10022d8,r11
ram:0006ff2a  mov r15,r12
ram:0006ff2c  add r11,r12
ram:0006ff2e  ld.w 0x0[r12],r10
ram:0006ff32  ld.w 0x0[r10],r17
ram:0006ff36  movhi 0x100,r0,r1
ram:0006ff3a  st.w r17,0x231c[r1]
ram:0006ff3e  movhi 0x100,r0,r14
ram:0006ff42  ld.bu 0x2304[r14],r14
ram:0006ff46  mov r14,r15
ram:0006ff48  shl 0x2,r15
ram:0006ff4a  mov r15,r16
ram:0006ff4c  mov 0x10022d8,r12
ram:0006ff52  mov r16,r13
ram:0006ff54  add r12,r13
ram:0006ff56  ld.w 0x0[r13],r11
ram:0006ff5a  ld.hu 0x4[r11],r10
ram:0006ff5e  movhi 0x100,r0,r1
ram:0006ff62  st.h r10,0x2320[r1]
ram:0006ff66  movhi 0x100,r0,r15
ram:0006ff6a  ld.bu 0x2304[r15],r15
ram:0006ff6e  mov r15,r16
ram:0006ff70  shl 0x2,r16
ram:0006ff72  mov r16,r17
ram:0006ff74  mov 0x10022d8,r13
ram:0006ff7a  mov r17,r14
ram:0006ff7c  add r13,r14
ram:0006ff7e  ld.w 0x0[r14],r12
ram:0006ff82  ld.hu 0x4[r12],r11
ram:0006ff86  movhi 0x100,r0,r1
ram:0006ff8a  st.h r11,0x2318[r1]
ram:0006ff8e  mov 0x107146c,r6
ram:0006ff94  mov 0x1002318,r7
ram:0006ff9a  jarl 0x00022a5e,lp
ram:0006ff9e  br 0x0006ffaa
ram:0006ffa0  LAB_ram_0006ffa0: add 0x1,r13
ram:0006ffa2  zxb r13
ram:0006ffa4  mov r13,r10
ram:0006ffa6  cmp 0x2,r10
ram:0006ffa8  bc 0x0006fef6
ram:0006ffaa  LAB_ram_0006ffaa: ld.w 0x0[sp],lp
ram:0006ffae  add 0x4,sp
ram:0006ffb0  jmp [lp]
*/
