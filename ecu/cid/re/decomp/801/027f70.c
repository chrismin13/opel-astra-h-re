// sig_ls_450_b1_0 @ ram:00027f70  (160 bytes)

/* Reads LS 450 b1.0-7; status 0 = good */

byte * sig_ls_450_b1_0(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d5556 & 0x40;
  bVar3 = vn_rx_active & 0x28;
  bVar1 = DAT_ram_010d54fd >> 6;
  *param_2 = DAT_ram_010d4ae9;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027f70  mov 0x0,r9
ram:00027f72  mov 0x10d554b,r16
ram:00027f78  addi 0xb,r16,r17
ram:00027f7c  ld.bu 0x0[r17],r14
ram:00027f80  andi 0x40,r14,r15
ram:00027f84  cmp r0,r15
ram:00027f86  be 0x00027f8c
ram:00027f88  mov 0x1,r10
ram:00027f8a  br 0x00027f8e
ram:00027f8c  LAB_ram_00027f8c: mov 0x0,r10
ram:00027f8e  LAB_ram_00027f8e: mov r9,r13
ram:00027f90  movea 0xfd,r0,r18
ram:00027f94  and r18,r13
ram:00027f96  andi 0x1,r10,r12
ram:00027f9a  shl 0x1,r12
ram:00027f9c  or r12,r13
ram:00027f9e  mov r13,r9
ram:00027fa0  zxb r9
ram:00027fa2  movhi 0x10d,r0,r10
ram:00027fa6  ld.bu 0x5544[r10],r10
ram:00027faa  andi 0x28,r10,r11
ram:00027fae  cmp r0,r11
ram:00027fb0  setfe r10
ram:00027fb4  mov r9,r17
ram:00027fb6  movea 0xdf,r0,r18
ram:00027fba  and r18,r17
ram:00027fbc  andi 0x1,r10,r16
ram:00027fc0  shl 0x5,r16
ram:00027fc2  or r16,r17
ram:00027fc4  mov r17,r9
ram:00027fc6  zxb r9
ram:00027fc8  mov 0x10d54f2,r14
ram:00027fce  addi 0xb,r14,r15
ram:00027fd2  ld.bu 0x0[r15],r12
ram:00027fd6  mov r12,r13
ram:00027fd8  shr 0x6,r13
ram:00027fda  mov r13,r11
ram:00027fdc  zxb r11
ram:00027fde  andi 0x1,r11,r10
ram:00027fe2  cmp r0,r10
ram:00027fe4  setfe r10
ram:00027fe8  mov r9,r17
ram:00027fea  movea 0xfe,r0,r18
ram:00027fee  and r18,r17
ram:00027ff0  andi 0x1,r10,r16
ram:00027ff4  or r16,r17
ram:00027ff6  mov r17,r9
ram:00027ff8  zxb r9
ram:00027ffa  movhi 0x10d,r0,r15
ram:00027ffe  ld.bu 0x4ae9[r15],r15
ram:00028002  st.b r15,0x0[r7]
ram:00028006  st.b r9,0x0[r6]
ram:0002800a  mov r6,r11
ram:0002800c  mov r11,r10
ram:0002800e  jmp [lp]
*/
