// FUN_ram_00021f18 @ ram:00021f18  (278 bytes)

void FUN_ram_00021f18(void)

{
  if (((DAT_ram_010034c7 != '\0') && (DAT_ram_010027ff != '\0')) &&
     (DAT_ram_010034c8 = DAT_ram_010034c8 + -1, DAT_ram_010034c8 == '\0')) {
    DAT_ram_010034ba = DAT_ram_010034ba - 1;
    if (DAT_ram_010034ba == 0) {
      DAT_ram_010034c7 = '\0';
      DAT_ram_01002800 = 0;
      FUN_ram_0002ea64(DAT_ram_01000010,4);
      log_printf("TP code input block released (tries=%d)\n",DAT_ram_010027ff);
      FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
    }
    else {
      DAT_ram_010034c8 = 'd';
      if (((DAT_ram_010034ba < 0x3d) && ((uint)DAT_ram_010034ba % 10 == 0)) ||
         ((uint)DAT_ram_010034ba % 0x3c == 0)) {
        FUN_ram_0002ea64(DAT_ram_01000010,8);
        log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_010027ff,
                   DAT_ram_010034ba);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00021f18  add -0x4,sp
ram:00021f1a  st.w lp,0x0[sp]
ram:00021f1e  movhi 0x100,r0,r17
ram:00021f22  ld.bu 0x34c7[r17],r17
ram:00021f26  cmp r0,r17
ram:00021f28  bne 0x00021f2e
ram:00021f2a  jr 0x00022026
ram:00021f2e  LAB_ram_00021f2e: movhi 0x100,r0,r16
ram:00021f32  ld.bu 0x27ff[r16],r16
ram:00021f36  cmp r0,r16
ram:00021f38  bnh 0x00022026
ram:00021f3a  mov 0x10034c8,r10
ram:00021f40  ld.bu 0x0[r10],r15
ram:00021f44  add -0x1,r15
ram:00021f46  st.b r15,0x0[r10]
ram:00021f4a  movhi 0x100,r0,r14
ram:00021f4e  ld.bu 0x34c8[r14],r14
ram:00021f52  cmp r0,r14
ram:00021f54  bne 0x00022026
ram:00021f56  mov 0x10034ba,r10
ram:00021f5c  ld.hu 0x0[r10],r13
ram:00021f60  add -0x1,r13
ram:00021f62  st.h r13,0x0[r10]
ram:00021f66  movhi 0x100,r0,r12
ram:00021f6a  ld.hu 0x34ba[r12],r12
ram:00021f6e  cmp r0,r12
ram:00021f70  bne 0x00021fb6
ram:00021f72  movhi 0x100,r0,r1
ram:00021f76  st.b r0,0x34c7[r1]
ram:00021f7a  movhi 0x100,r0,r1
ram:00021f7e  st.h r0,0x2800[r1]
ram:00021f82  movhi 0x100,r0,r6
ram:00021f86  ld.w 0x10[r6],r6
ram:00021f8a  mov 0x4,r7
ram:00021f8c  jarl 0x0002ea64,lp
ram:00021f90  movhi 0x100,r0,r11
ram:00021f94  ld.bu 0x27ff[r11],r11
ram:00021f98  mov r11,r7
ram:00021f9a  mov 0xc2ec1,r6
ram:00021fa0  jarl 0x0002eac0,lp
ram:00021fa4  mov 0x10027f8,r7
ram:00021faa  movea 0x2f4,r0,r6
ram:00021fae  mov 0xc,r8
ram:00021fb0  jarl 0x0006a812,lp
ram:00021fb4  br 0x00022026
ram:00021fb6  LAB_ram_00021fb6: movea 0x64,r0,r10
ram:00021fba  movhi 0x100,r0,r1
ram:00021fbe  st.b r10,0x34c8[r1]
ram:00021fc2  movhi 0x100,r0,r17
ram:00021fc6  ld.hu 0x34ba[r17],r17
ram:00021fca  addi -0x3d,r17,r0
ram:00021fce  bc 0x00021fe4
ram:00021fd0  mov 0xa,r15
ram:00021fd2  movhi 0x100,r0,r13
ram:00021fd6  ld.hu 0x34ba[r13],r13
ram:00021fda  mov r13,r14
ram:00021fdc  divh r15,r14,r16
ram:00021fe0  cmp r0,r16
ram:00021fe2  be 0x00021ffa
ram:00021fe4  LAB_ram_00021fe4: movea 0x3c,r0,r11
ram:00021fe8  movhi 0x100,r0,r17
ram:00021fec  ld.hu 0x34ba[r17],r17
ram:00021ff0  mov r17,r10
ram:00021ff2  divh r11,r10,r12
ram:00021ff6  cmp r0,r12
ram:00021ff8  bne 0x00022026
ram:00021ffa  LAB_ram_00021ffa: movhi 0x100,r0,r6
ram:00021ffe  ld.w 0x10[r6],r6
ram:00022002  mov 0x8,r7
ram:00022004  jarl 0x0002ea64,lp
ram:00022008  movhi 0x100,r0,r16
ram:0002200c  ld.bu 0x27ff[r16],r16
ram:00022010  mov r16,r7
ram:00022012  movhi 0x100,r0,r15
ram:00022016  ld.hu 0x34ba[r15],r15
ram:0002201a  mov r15,r8
ram:0002201c  mov 0xc2e91,r6
ram:00022022  jarl 0x0002eac0,lp
ram:00022026  LAB_ram_00022026: ld.w 0x0[sp],lp
ram:0002202a  add 0x4,sp
ram:0002202c  jmp [lp]
*/
