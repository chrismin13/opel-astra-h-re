// OAT_DpidRequest @ ram:00075e26  (438 bytes)

/* DPID 0B b0-3 raw / displayed temperature, b4 coolant + 40; DPID 0E b6 ice warning flags */

void OAT_DpidRequest(int param_1,int param_2,char *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  
  log_begin(0xf,0x20);
  log_printf("OAT::DpidRequest()+++\n");
  if (param_2 == 0xb) {
    iVar3 = CInputOutsideTemp_Get(param_1 + 0x90);
    *param_3 = (char)iVar3 + '@';
    param_3[1] = (char)((uint)(iVar3 + 0x140) >> 8);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
       (*(int *)(param_1 + 0x30) == 8)) {
      param_3[2] = '\0';
      param_3[3] = '\0';
    }
    else {
      sVar1 = *(short *)(param_1 + 0x72);
      param_3[2] = '\0';
      param_3[3] = (char)((uint)(sVar1 * 0x100 + 0x5000) >> 8);
    }
    cVar2 = CInputCoolant_Get(param_1 + 0x9c);
    param_3[4] = cVar2 + '(';
  }
  else if (param_2 == 0xe) {
    bVar4 = param_3[6] & 0xfc;
    if (*(char *)(param_1 + 0x68) != '\0') {
      bVar4 = bVar4 | 1;
    }
    if (*(char *)(param_1 + 0x69) != '\0') {
      bVar4 = bVar4 | 2;
    }
    bVar4 = bVar4 & 0xfb;
    iVar3 = CInputCoolant_IsOk(param_1 + 0x9c);
    if ((*(char *)(param_1 + 0x75) == '\0') && (iVar3 != 0)) {
      bVar4 = bVar4 | 4;
    }
    bVar4 = bVar4 & 0xdf;
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x20;
    }
    bVar4 = bVar4 & 0x7f;
    iVar3 = CInputOutsideTemp_IsOk(param_1 + 0x90);
    if (iVar3 != 0) {
      bVar4 = bVar4 | 0x80;
    }
    param_3[6] = bVar4;
  }
  log_begin(0xf,0x20);
  log_printf("OAT::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00075e26  add -0x10,sp
ram:00075e28  st.w lp,0xc[sp]
ram:00075e2c  st.w r27,0x8[sp]
ram:00075e30  st.w r28,0x4[sp]
ram:00075e34  st.w r29,0x0[sp]
ram:00075e38  mov r6,r27
ram:00075e3a  mov r7,r29
ram:00075e3c  mov r8,r28
ram:00075e3e  mov 0xf,r6
ram:00075e40  movea 0x20,r0,r7
ram:00075e44  jarl 0x0002e1e8,lp
ram:00075e48  mov 0xd0e18,r6
ram:00075e4e  jarl 0x0002e230,lp
ram:00075e52  mov r29,r10
ram:00075e54  cmp 0xb,r10
ram:00075e56  be 0x00075e60
ram:00075e58  cmp 0xe,r10
ram:00075e5a  be 0x00075f38
ram:00075e5c  jr 0x00075fb2
ram:00075e60  LAB_ram_00075e60: mov 0x0,r10
ram:00075e62  movea 0x90,r27,r6
ram:00075e66  jarl 0x0007a840,lp
ram:00075e6a  mov r10,r17
ram:00075e6c  addi 0x140,r17,r16
ram:00075e70  mov r16,r15
ram:00075e72  zxh r15
ram:00075e74  mov r15,r14
ram:00075e76  andi 0xff,r14,r13
ram:00075e7a  mov r13,r12
ram:00075e7c  zxb r12
ram:00075e7e  st.b r12,0x0[r28]
ram:00075e82  addi 0x1,r28,r11
ram:00075e86  addi 0x140,r10,r17
ram:00075e8a  mov r17,r16
ram:00075e8c  zxh r16
ram:00075e8e  mov r16,r15
ram:00075e90  mov r15,r14
ram:00075e92  sar 0x8,r14
ram:00075e94  andi 0xff,r14,r13
ram:00075e98  mov r13,r12
ram:00075e9a  zxb r12
ram:00075e9c  st.b r12,0x0[r11]
ram:00075ea0  ld.w 0x30[r27],r11
ram:00075ea4  cmp 0x4,r11
ram:00075ea6  be 0x00075ed0
ram:00075ea8  ld.w 0x30[r27],r10
ram:00075eac  cmp 0x5,r10
ram:00075eae  be 0x00075ed0
ram:00075eb0  ld.w 0x30[r27],r17
ram:00075eb4  cmp 0x7,r17
ram:00075eb6  be 0x00075ed0
ram:00075eb8  ld.w 0x30[r27],r16
ram:00075ebc  cmp r0,r16
ram:00075ebe  be 0x00075ed0
ram:00075ec0  ld.w 0x30[r27],r15
ram:00075ec4  cmp 0x1,r15
ram:00075ec6  be 0x00075ed0
ram:00075ec8  ld.w 0x30[r27],r14
ram:00075ecc  cmp 0x8,r14
ram:00075ece  bne 0x00075ee2
ram:00075ed0  LAB_ram_00075ed0: addi 0x2,r28,r13
ram:00075ed4  st.b r0,0x0[r13]
ram:00075ed8  addi 0x3,r28,r12
ram:00075edc  st.b r0,0x0[r12]
ram:00075ee0  br 0x00075f1c
ram:00075ee2  LAB_ram_00075ee2: ld.h 0x72[r27],r11
ram:00075ee6  mov r11,r17
ram:00075ee8  shl 0x8,r17
ram:00075eea  mov r17,r10
ram:00075eec  addi 0x5000,r10,r16
ram:00075ef0  mov r16,r15
ram:00075ef2  zxh r15
ram:00075ef4  addi 0x2,r28,r14
ram:00075ef8  mov r15,r13
ram:00075efa  andi 0xff,r13,r12
ram:00075efe  mov r12,r11
ram:00075f00  zxb r11
ram:00075f02  st.b r11,0x0[r14]
ram:00075f06  addi 0x3,r28,r10
ram:00075f0a  mov r15,r17
ram:00075f0c  mov r17,r16
ram:00075f0e  sar 0x8,r16
ram:00075f10  andi 0xff,r16,r15
ram:00075f14  mov r15,r14
ram:00075f16  zxb r14
ram:00075f18  st.b r14,0x0[r10]
ram:00075f1c  LAB_ram_00075f1c: movea 0x9c,r27,r6
ram:00075f20  jarl 0x0007a96c,lp
ram:00075f24  addi 0x4,r28,r13
ram:00075f28  mov r10,r12
ram:00075f2a  addi 0x28,r12,r11
ram:00075f2e  mov r11,r10
ram:00075f30  zxb r10
ram:00075f32  st.b r10,0x0[r13]
ram:00075f36  br 0x00075fb2
ram:00075f38  LAB_ram_00075f38: addi 0x6,r28,r17
ram:00075f3c  ld.bu 0x0[r17],r29
ram:00075f40  andi 0xfe,r29,r29
ram:00075f44  zxb r29
ram:00075f46  andi 0xfd,r29,r29
ram:00075f4a  zxb r29
ram:00075f4c  ld.bu 0x68[r27],r16
ram:00075f50  cmp r0,r16
ram:00075f52  be 0x00075f58
ram:00075f54  ori 0x1,r29,r29
ram:00075f58  LAB_ram_00075f58: ld.bu 0x69[r27],r15
ram:00075f5c  cmp r0,r15
ram:00075f5e  be 0x00075f64
ram:00075f60  ori 0x2,r29,r29
ram:00075f64  LAB_ram_00075f64: andi 0xfb,r29,r29
ram:00075f68  zxb r29
ram:00075f6a  movea 0x9c,r27,r6
ram:00075f6e  jarl 0x0007a99e,lp
ram:00075f72  ld.bu 0x75[r27],r14
ram:00075f76  cmp r0,r14
ram:00075f78  bne 0x00075f84
ram:00075f7a  mov r10,r13
ram:00075f7c  cmp r0,r13
ram:00075f7e  be 0x00075f84
ram:00075f80  ori 0x4,r29,r29
ram:00075f84  LAB_ram_00075f84: andi 0xdf,r29,r29
ram:00075f88  zxb r29
ram:00075f8a  mov r10,r12
ram:00075f8c  cmp r0,r12
ram:00075f8e  be 0x00075f94
ram:00075f90  ori 0x20,r29,r29
ram:00075f94  LAB_ram_00075f94: andi 0x7f,r29,r29
ram:00075f98  zxb r29
ram:00075f9a  movea 0x90,r27,r6
ram:00075f9e  jarl 0x0007a872,lp
ram:00075fa2  cmp r0,r10
ram:00075fa4  be 0x00075faa
ram:00075fa6  ori 0x80,r29,r29
ram:00075faa  LAB_ram_00075faa: addi 0x6,r28,r11
ram:00075fae  st.b r29,0x0[r11]
ram:00075fb2  LAB_ram_00075fb2: mov 0xf,r6
ram:00075fb4  movea 0x20,r0,r7
ram:00075fb8  jarl 0x0002e1e8,lp
ram:00075fbc  mov 0xd0e30,r6
ram:00075fc2  jarl 0x0002e230,lp
ram:00075fc6  ld.w 0xc[sp],lp
ram:00075fca  ld.w 0x0[sp],r29
ram:00075fce  ld.w 0x4[sp],r28
ram:00075fd2  ld.w 0x8[sp],r27
ram:00075fd6  addi 0x10,sp,sp
ram:00075fda  jmp [lp]
*/
