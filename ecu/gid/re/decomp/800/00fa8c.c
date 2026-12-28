// FUN_ram_0000fa8c @ ram:0000fa8c  (208 bytes)

void FUN_ram_0000fa8c(int param_1)

{
  FUN_ram_0000cc38(param_1);
  *(undefined2 *)(&DAT_ram_0100308c + param_1 * 2) =
       *(undefined2 *)(&DAT_ram_000c149c + param_1 * 2);
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 2;
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 1;
  (&DAT_ram_0100309c)[param_1] = (&DAT_ram_000c1afc)[param_1] + '\x01';
  if ((&DAT_ram_010030a2)[param_1] == '\0') {
    (&DAT_ram_010030a2)[param_1] = (&DAT_ram_000c1af0)[param_1 * 2] + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0000fa8c  add -0x8,sp
ram:0000fa8e  st.w lp,0x4[sp]
ram:0000fa92  st.w r29,0x0[sp]
ram:0000fa96  mov r6,r29
ram:0000fa98  mov r29,r6
ram:0000fa9a  jarl 0x0000cc38,lp
ram:0000fa9e  mov r29,r16
ram:0000faa0  shl 0x1,r16
ram:0000faa2  mov r16,r17
ram:0000faa4  mov 0x100308c,r14
ram:0000faaa  mov r17,r15
ram:0000faac  add r14,r15
ram:0000faae  mov r29,r12
ram:0000fab0  shl 0x1,r12
ram:0000fab2  mov r12,r13
ram:0000fab4  mov 0xc149c,r10
ram:0000faba  mov r13,r11
ram:0000fabc  add r10,r11
ram:0000fabe  ld.hu 0x0[r11],r17
ram:0000fac2  st.h r17,0x0[r15]
ram:0000fac6  mov r29,r15
ram:0000fac8  shl 0x2,r15
ram:0000faca  mov r15,r16
ram:0000facc  mov 0x100307c,r13
ram:0000fad2  mov r16,r14
ram:0000fad4  add r13,r14
ram:0000fad6  set1 0x1,0x2[r14]
ram:0000fada  mov r29,r11
ram:0000fadc  shl 0x2,r11
ram:0000fade  mov r11,r12
ram:0000fae0  mov 0x100307c,r17
ram:0000fae6  mov r12,r10
ram:0000fae8  add r17,r10
ram:0000faea  set1 0x0,0x2[r10]
ram:0000faee  mov 0x100309c,r15
ram:0000faf4  mov r29,r16
ram:0000faf6  add r15,r16
ram:0000faf8  mov 0xc1afc,r13
ram:0000fafe  mov r29,r14
ram:0000fb00  add r13,r14
ram:0000fb02  ld.bu 0x0[r14],r12
ram:0000fb06  addi 0x1,r12,r11
ram:0000fb0a  mov r11,r10
ram:0000fb0c  zxb r10
ram:0000fb0e  st.b r10,0x0[r16]
ram:0000fb12  mov 0x10030a2,r16
ram:0000fb18  mov r29,r17
ram:0000fb1a  add r16,r17
ram:0000fb1c  ld.bu 0x0[r17],r15
ram:0000fb20  cmp r0,r15
ram:0000fb22  bne 0x0000fb50
ram:0000fb24  mov 0x10030a2,r13
ram:0000fb2a  mov r29,r14
ram:0000fb2c  add r13,r14
ram:0000fb2e  mov r29,r11
ram:0000fb30  shl 0x1,r11
ram:0000fb32  mov r11,r12
ram:0000fb34  mov 0xc1af0,r17
ram:0000fb3a  mov r12,r10
ram:0000fb3c  add r17,r10
ram:0000fb3e  ld.bu 0x0[r10],r16
ram:0000fb42  mov r16,r15
ram:0000fb44  addi 0x1,r15,r13
ram:0000fb48  mov r13,r12
ram:0000fb4a  zxb r12
ram:0000fb4c  st.b r12,0x0[r14]
ram:0000fb50  LAB_ram_0000fb50: ld.w 0x4[sp],lp
ram:0000fb54  ld.w 0x0[sp],r29
ram:0000fb58  add 0x8,sp
ram:0000fb5a  jmp [lp]
*/
