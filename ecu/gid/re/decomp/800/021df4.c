// FUN_ram_00021df4 @ ram:00021df4  (292 bytes)

void FUN_ram_00021df4(void)

{
  bool bVar1;
  
  DAT_ram_01000010 = FUN_ram_0002ec72(0x15);
  DAT_ram_010034c5 = 0;
  DAT_ram_010034c6 = 0;
  DAT_ram_010034bf = 0;
  DAT_ram_010034ac = 0;
  DAT_ram_010034c3 = '\x01';
  if ((DAT_ram_010027fc == 0) && (DAT_ram_010027fb != '\0')) {
    DAT_ram_010034c3 = '\0';
  }
  DAT_ram_010034b6 = DAT_ram_010027fc;
  if (DAT_ram_010034c3 != '\0') {
    if (DAT_ram_010027fb == '\0') {
      FUN_ram_0002ed06(DAT_ram_01000010,4);
      log_printf("TP code input is blocked (tries=%d, time=forever)\n",DAT_ram_010027fb);
    }
    else {
      DAT_ram_010034c4 = 100;
      FUN_ram_0002ed06(DAT_ram_01000010,4);
      log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_010027fb,
                 DAT_ram_010027fc);
    }
  }
  bVar1 = false;
  if ((DAT_ram_010027f4 == 0) && (DAT_ram_010027f8 == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    DAT_ram_010034be = 0;
  }
  else {
    DAT_ram_010034be = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00021df4  add -0x4,sp
ram:00021df6  st.w lp,0x0[sp]
ram:00021dfa  movea 0x15,r0,r6
ram:00021dfe  jarl 0x0002ec72,lp
ram:00021e02  movhi 0x100,r0,r1
ram:00021e06  st.w r10,0x10[r1]
ram:00021e0a  movhi 0x100,r0,r1
ram:00021e0e  st.b r0,0x34c5[r1]
ram:00021e12  movhi 0x100,r0,r1
ram:00021e16  st.b r0,0x34c6[r1]
ram:00021e1a  movhi 0x100,r0,r1
ram:00021e1e  st.b r0,0x34bf[r1]
ram:00021e22  movhi 0x100,r0,r1
ram:00021e26  st.w r0,0x34ac[r1]
ram:00021e2a  mov 0x1,r10
ram:00021e2c  movhi 0x100,r0,r17
ram:00021e30  ld.hu 0x27fc[r17],r17
ram:00021e34  cmp r0,r17
ram:00021e36  bh 0x00021e46
ram:00021e38  movhi 0x100,r0,r16
ram:00021e3c  ld.bu 0x27fb[r16],r16
ram:00021e40  cmp r0,r16
ram:00021e42  be 0x00021e46
ram:00021e44  mov 0x0,r10
ram:00021e46  LAB_ram_00021e46: mov r10,r15
ram:00021e48  zxb r15
ram:00021e4a  movhi 0x100,r0,r1
ram:00021e4e  st.b r15,0x34c3[r1]
ram:00021e52  movhi 0x100,r0,r14
ram:00021e56  ld.hu 0x27fc[r14],r14
ram:00021e5a  movhi 0x100,r0,r1
ram:00021e5e  st.h r14,0x34b6[r1]
ram:00021e62  movhi 0x100,r0,r13
ram:00021e66  ld.bu 0x34c3[r13],r13
ram:00021e6a  cmp r0,r13
ram:00021e6c  be 0x00021ed6
ram:00021e6e  movhi 0x100,r0,r12
ram:00021e72  ld.bu 0x27fb[r12],r12
ram:00021e76  cmp r0,r12
ram:00021e78  bne 0x00021e9e
ram:00021e7a  movhi 0x100,r0,r6
ram:00021e7e  ld.w 0x10[r6],r6
ram:00021e82  mov 0x4,r7
ram:00021e84  jarl 0x0002ed06,lp
ram:00021e88  movhi 0x100,r0,r11
ram:00021e8c  ld.bu 0x27fb[r11],r11
ram:00021e90  mov r11,r7
ram:00021e92  mov 0xc1f9d,r6
ram:00021e98  jarl 0x0002ed62,lp
ram:00021e9c  br 0x00021ed6
ram:00021e9e  LAB_ram_00021e9e: movea 0x64,r0,r10
ram:00021ea2  movhi 0x100,r0,r1
ram:00021ea6  st.b r10,0x34c4[r1]
ram:00021eaa  movhi 0x100,r0,r6
ram:00021eae  ld.w 0x10[r6],r6
ram:00021eb2  mov 0x4,r7
ram:00021eb4  jarl 0x0002ed06,lp
ram:00021eb8  movhi 0x100,r0,r17
ram:00021ebc  ld.bu 0x27fb[r17],r17
ram:00021ec0  mov r17,r7
ram:00021ec2  movhi 0x100,r0,r16
ram:00021ec6  ld.hu 0x27fc[r16],r16
ram:00021eca  mov r16,r8
ram:00021ecc  mov 0xc1f6d,r6
ram:00021ed2  jarl 0x0002ed62,lp
ram:00021ed6  LAB_ram_00021ed6: mov 0x0,r10
ram:00021ed8  movhi 0x100,r0,r15
ram:00021edc  ld.w 0x27f4[r15],r15
ram:00021ee0  cmp r0,r15
ram:00021ee2  bne 0x00021ef2
ram:00021ee4  movhi 0x100,r0,r14
ram:00021ee8  ld.hu 0x27f8[r14],r14
ram:00021eec  cmp r0,r14
ram:00021eee  bne 0x00021ef2
ram:00021ef0  mov 0x1,r10
ram:00021ef2  LAB_ram_00021ef2: mov r10,r13
ram:00021ef4  zxb r13
ram:00021ef6  mov r13,r12
ram:00021ef8  cmp r0,r12
ram:00021efa  be 0x00021f06
ram:00021efc  movhi 0x100,r0,r1
ram:00021f00  st.b r0,0x34be[r1]
ram:00021f04  br 0x00021f10
ram:00021f06  LAB_ram_00021f06: mov 0x2,r11
ram:00021f08  movhi 0x100,r0,r1
ram:00021f0c  st.b r11,0x34be[r1]
ram:00021f10  LAB_ram_00021f10: ld.w 0x0[sp],lp
ram:00021f14  add 0x4,sp
ram:00021f16  jmp [lp]
*/
