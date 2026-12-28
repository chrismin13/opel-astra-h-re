// FUN_ram_0000fb5c @ ram:0000fb5c  (200 bytes)

void FUN_ram_0000fb5c(int param_1)

{
  FUN_ram_0000a558();
  (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xdf;
  FUN_ram_000120b8(param_1);
  FUN_ram_0000c1c2(param_1);
  (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x20;
  if (((&DAT_ram_0100307d)[param_1 * 4] & 0x10) == 0) {
    FUN_ram_0000c754(param_1,(&DAT_ram_000c1478)[param_1]);
  }
  else {
    FUN_ram_0000c754(param_1,(&DAT_ram_000c147a)[param_1]);
  }
  *(undefined4 *)(&DAT_ram_01003084 + param_1 * 4) = 7;
  (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 4;
  FUN_ram_0000a526();
  FUN_ram_00023fd2(param_1);
  return;
}


/* ---- disassembly ----
ram:0000fb5c  add -0x8,sp
ram:0000fb5e  st.w lp,0x4[sp]
ram:0000fb62  st.w r29,0x0[sp]
ram:0000fb66  mov r6,r29
ram:0000fb68  jarl 0x0000a558,lp
ram:0000fb6c  mov r29,r16
ram:0000fb6e  shl 0x2,r16
ram:0000fb70  mov r16,r17
ram:0000fb72  mov 0x100307c,r14
ram:0000fb78  mov r17,r15
ram:0000fb7a  add r14,r15
ram:0000fb7c  clr1 0x5,0x2[r15]
ram:0000fb80  mov r29,r6
ram:0000fb82  jarl 0x000120b8,lp
ram:0000fb86  mov r29,r6
ram:0000fb88  jarl 0x0000c1c2,lp
ram:0000fb8c  mov r29,r12
ram:0000fb8e  shl 0x2,r12
ram:0000fb90  mov r12,r13
ram:0000fb92  mov 0x100307c,r10
ram:0000fb98  mov r13,r11
ram:0000fb9a  add r10,r11
ram:0000fb9c  set1 0x5,0x0[r11]
ram:0000fba0  mov r29,r16
ram:0000fba2  shl 0x2,r16
ram:0000fba4  mov r16,r17
ram:0000fba6  mov 0x100307c,r14
ram:0000fbac  mov r17,r15
ram:0000fbae  add r14,r15
ram:0000fbb0  tst1 0x4,0x1[r15]
ram:0000fbb4  be 0x0000fbce
ram:0000fbb6  mov r29,r6
ram:0000fbb8  mov 0xc147a,r12
ram:0000fbbe  mov r29,r13
ram:0000fbc0  add r12,r13
ram:0000fbc2  ld.bu 0x0[r13],r11
ram:0000fbc6  mov r11,r7
ram:0000fbc8  jarl 0x0000c754,lp
ram:0000fbcc  br 0x0000fbe4
ram:0000fbce  LAB_ram_0000fbce: mov r29,r6
ram:0000fbd0  mov 0xc1478,r17
ram:0000fbd6  mov r29,r10
ram:0000fbd8  add r17,r10
ram:0000fbda  ld.bu 0x0[r10],r16
ram:0000fbde  mov r16,r7
ram:0000fbe0  jarl 0x0000c754,lp
ram:0000fbe4  LAB_ram_0000fbe4: mov r29,r14
ram:0000fbe6  shl 0x2,r14
ram:0000fbe8  mov r14,r15
ram:0000fbea  mov 0x1003084,r12
ram:0000fbf0  mov r15,r13
ram:0000fbf2  add r12,r13
ram:0000fbf4  mov 0x7,r11
ram:0000fbf6  st.w r11,0x0[r13]
ram:0000fbfa  mov r29,r17
ram:0000fbfc  shl 0x2,r17
ram:0000fbfe  mov r17,r10
ram:0000fc00  mov 0x100307c,r15
ram:0000fc06  mov r10,r16
ram:0000fc08  add r15,r16
ram:0000fc0a  set1 0x2,0x0[r16]
ram:0000fc0e  jarl 0x0000a526,lp
ram:0000fc12  mov r29,r6
ram:0000fc14  jarl 0x00023fd2,lp
ram:0000fc18  ld.w 0x4[sp],lp
ram:0000fc1c  ld.w 0x0[sp],r29
ram:0000fc20  add 0x8,sp
ram:0000fc22  jmp [lp]
*/
