// theft_021df4 @ ram:00021e9c  (292 bytes)

/* Theft protection, not analysed */

void theft_021df4(void)

{
  bool bVar1;
  
  DAT_ram_01080010 = log_get_module(0x15);
  DAT_ram_01083cb1 = 0;
  DAT_ram_01083cb2 = 0;
  DAT_ram_01083cab = 0;
  DAT_ram_01083c98 = 0;
  DAT_ram_01083caf = '\x01';
  if ((DAT_ram_01082be8 == 0) && (DAT_ram_01082be7 != '\0')) {
    DAT_ram_01083caf = '\0';
  }
  DAT_ram_01083ca2 = DAT_ram_01082be8;
  if (DAT_ram_01083caf != '\0') {
    if (DAT_ram_01082be7 == '\0') {
      log_begin_module(DAT_ram_01080010,4);
      log_printf("TP code input is blocked (tries=%d, time=forever)\n",DAT_ram_01082be7);
    }
    else {
      DAT_ram_01083cb0 = 100;
      log_begin_module(DAT_ram_01080010,4);
      log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_01082be7,
                 DAT_ram_01082be8);
    }
  }
  bVar1 = false;
  if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    DAT_ram_01083caa = 0;
  }
  else {
    DAT_ram_01083caa = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00021e9c  add -0x4,sp
ram:00021e9e  st.w lp,0x0[sp]
ram:00021ea2  movea 0x15,r0,r6
ram:00021ea6  jarl 0x0002e140,lp
ram:00021eaa  movhi 0x108,r0,r1
ram:00021eae  st.w r10,0x10[r1]
ram:00021eb2  movhi 0x108,r0,r1
ram:00021eb6  st.b r0,0x3cb1[r1]
ram:00021eba  movhi 0x108,r0,r1
ram:00021ebe  st.b r0,0x3cb2[r1]
ram:00021ec2  movhi 0x108,r0,r1
ram:00021ec6  st.b r0,0x3cab[r1]
ram:00021eca  movhi 0x108,r0,r1
ram:00021ece  st.w r0,0x3c98[r1]
ram:00021ed2  mov 0x1,r10
ram:00021ed4  movhi 0x108,r0,r17
ram:00021ed8  ld.hu 0x2be8[r17],r17
ram:00021edc  cmp r0,r17
ram:00021ede  bh 0x00021eee
ram:00021ee0  movhi 0x108,r0,r16
ram:00021ee4  ld.bu 0x2be7[r16],r16
ram:00021ee8  cmp r0,r16
ram:00021eea  be 0x00021eee
ram:00021eec  mov 0x0,r10
ram:00021eee  LAB_ram_00021eee: mov r10,r15
ram:00021ef0  zxb r15
ram:00021ef2  movhi 0x108,r0,r1
ram:00021ef6  st.b r15,0x3caf[r1]
ram:00021efa  movhi 0x108,r0,r14
ram:00021efe  ld.hu 0x2be8[r14],r14
ram:00021f02  movhi 0x108,r0,r1
ram:00021f06  st.h r14,0x3ca2[r1]
ram:00021f0a  movhi 0x108,r0,r13
ram:00021f0e  ld.bu 0x3caf[r13],r13
ram:00021f12  cmp r0,r13
ram:00021f14  be 0x00021f7e
ram:00021f16  movhi 0x108,r0,r12
ram:00021f1a  ld.bu 0x2be7[r12],r12
ram:00021f1e  cmp r0,r12
ram:00021f20  bne 0x00021f46
ram:00021f22  movhi 0x108,r0,r6
ram:00021f26  ld.w 0x10[r6],r6
ram:00021f2a  mov 0x4,r7
ram:00021f2c  jarl 0x0002e1d4,lp
ram:00021f30  movhi 0x108,r0,r11
ram:00021f34  ld.bu 0x2be7[r11],r11
ram:00021f38  mov r11,r7
ram:00021f3a  mov 0xbd4e5,r6
ram:00021f40  jarl 0x0002e230,lp
ram:00021f44  br 0x00021f7e
ram:00021f46  LAB_ram_00021f46: movea 0x64,r0,r10
ram:00021f4a  movhi 0x108,r0,r1
ram:00021f4e  st.b r10,0x3cb0[r1]
ram:00021f52  movhi 0x108,r0,r6
ram:00021f56  ld.w 0x10[r6],r6
ram:00021f5a  mov 0x4,r7
ram:00021f5c  jarl 0x0002e1d4,lp
ram:00021f60  movhi 0x108,r0,r17
ram:00021f64  ld.bu 0x2be7[r17],r17
ram:00021f68  mov r17,r7
ram:00021f6a  movhi 0x108,r0,r16
ram:00021f6e  ld.hu 0x2be8[r16],r16
ram:00021f72  mov r16,r8
ram:00021f74  mov 0xbd4b5,r6
ram:00021f7a  jarl 0x0002e230,lp
ram:00021f7e  LAB_ram_00021f7e: mov 0x0,r10
ram:00021f80  movhi 0x108,r0,r15
ram:00021f84  ld.w 0x2be0[r15],r15
ram:00021f88  cmp r0,r15
ram:00021f8a  bne 0x00021f9a
ram:00021f8c  movhi 0x108,r0,r14
ram:00021f90  ld.hu 0x2be4[r14],r14
ram:00021f94  cmp r0,r14
ram:00021f96  bne 0x00021f9a
ram:00021f98  mov 0x1,r10
ram:00021f9a  LAB_ram_00021f9a: mov r10,r13
ram:00021f9c  zxb r13
ram:00021f9e  mov r13,r12
ram:00021fa0  cmp r0,r12
ram:00021fa2  be 0x00021fae
ram:00021fa4  movhi 0x108,r0,r1
ram:00021fa8  st.b r0,0x3caa[r1]
ram:00021fac  br 0x00021fb8
ram:00021fae  LAB_ram_00021fae: mov 0x2,r11
ram:00021fb0  movhi 0x108,r0,r1
ram:00021fb4  st.b r11,0x3caa[r1]
ram:00021fb8  LAB_ram_00021fb8: ld.w 0x0[sp],lp
ram:00021fbc  add 0x4,sp
ram:00021fbe  jmp [lp]
*/
