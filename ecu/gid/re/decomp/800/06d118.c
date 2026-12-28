// FUN_ram_0006d118 @ ram:0006d118  (806 bytes)

void FUN_ram_0006d118(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_19;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  local_10 = DAT_ram_000d2b1d;
  local_f = DAT_ram_000d2b1e;
  local_e = DAT_ram_000d2b1f;
  uStack_d = DAT_ram_000d2b20;
  uStack_c = DAT_ram_000d2b21;
  uStack_b = DAT_ram_000d2b22;
  local_18 = DAT_ram_000d2b25;
  uStack_17 = DAT_ram_000d2b26;
  local_16 = DAT_ram_000d2b27;
  local_15 = DAT_ram_000d2b28;
  local_14 = DAT_ram_000d2b29;
  local_13 = DAT_ram_000d2b2a;
  uVar2 = (int)(uint)param_1[1] >> 4;
  bStack_19 = param_1[1] & 0xf;
  if ((uVar2 < 2) || (0xe < uVar2)) {
    if (3 < bStack_19) {
      bStack_19 = 4;
    }
    if (uVar2 == 1) {
      DAT_ram_01029da8 = DAT_ram_01029da8 + bStack_19;
    }
    else if (uVar2 == 0xf) {
      DAT_ram_01029da8 = DAT_ram_01029da8 - bStack_19;
    }
    if ((uint)bStack_19 + (uint)DAT_ram_01029da8 < 0x401) {
      iVar1 = FUN_ram_0006ac90(DAT_ram_01029da8,param_1 + 2,bStack_19);
      if (iVar1 == 0) {
        FUN_ram_0002ed06(DAT_ram_010454f8,1);
        log_printf("REQUEST_DATA write FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_01029da8,bStack_19,local_16,local_15,local_14,
                   local_13);
        local_10 = *param_1 & 0xf | 0x10;
        local_f = param_1[1];
        local_e = 4;
        cs_post_message(0xd0,&local_10,6);
      }
      else {
        iVar1 = FUN_ram_0003a638(0xf3,&bStack_19,1);
        if (iVar1 == 0) {
          FUN_ram_0002ed06(DAT_ram_010454f8,1);
          log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
        }
      }
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010454f8,1);
      log_printf("WRITE_DATA: %d %d\n",DAT_ram_01029da8,bStack_19);
      DAT_ram_01029da8 = 0;
      local_10 = *param_1 & 0xf | 0x10;
      local_f = param_1[1];
      local_e = 3;
      cs_post_message(0xd0,&local_10,6);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010454f8,1);
    log_printf("WRITE_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_10 = *param_1 & 0xf | 0x10;
    local_f = param_1[1];
    local_e = 2;
    cs_post_message(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006d118  addi -0x2c,sp,sp
ram:0006d11c  st.w lp,0x28[sp]
ram:0006d120  st.w r29,0x24[sp]
ram:0006d124  mov r6,r29
ram:0006d126  mov 0xd2b1d,r17
ram:0006d12c  movea 0x1c,sp,r16
ram:0006d130  ld.b 0x0[r17],r15
ram:0006d134  st.b r15,0x0[r16]
ram:0006d138  ld.b 0x1[r17],r14
ram:0006d13c  st.b r14,0x1[r16]
ram:0006d140  ld.b 0x2[r17],r13
ram:0006d144  st.b r13,0x2[r16]
ram:0006d148  ld.b 0x3[r17],r12
ram:0006d14c  st.b r12,0x3[r16]
ram:0006d150  ld.b 0x4[r17],r11
ram:0006d154  st.b r11,0x4[r16]
ram:0006d158  ld.b 0x5[r17],r10
ram:0006d15c  st.b r10,0x5[r16]
ram:0006d160  mov 0xd2b25,r17
ram:0006d166  movea 0x14,sp,r16
ram:0006d16a  ld.b 0x0[r17],r15
ram:0006d16e  st.b r15,0x0[r16]
ram:0006d172  ld.b 0x1[r17],r14
ram:0006d176  st.b r14,0x1[r16]
ram:0006d17a  ld.b 0x2[r17],r13
ram:0006d17e  st.b r13,0x2[r16]
ram:0006d182  ld.b 0x3[r17],r12
ram:0006d186  st.b r12,0x3[r16]
ram:0006d18a  ld.b 0x4[r17],r11
ram:0006d18e  st.b r11,0x4[r16]
ram:0006d192  ld.b 0x5[r17],r10
ram:0006d196  st.b r10,0x5[r16]
ram:0006d19a  addi 0x1,r29,r17
ram:0006d19e  ld.bu 0x0[r17],r16
ram:0006d1a2  mov r16,r15
ram:0006d1a4  sar 0x4,r15
ram:0006d1a6  andi 0xf,r15,r14
ram:0006d1aa  mov r14,r13
ram:0006d1ac  zxb r13
ram:0006d1ae  addi 0x1,r29,r12
ram:0006d1b2  ld.bu 0x0[r12],r11
ram:0006d1b6  andi 0xf,r11,r10
ram:0006d1ba  mov r10,r17
ram:0006d1bc  zxb r17
ram:0006d1be  st.b r17,0x13[sp]
ram:0006d1c2  mov r13,r16
ram:0006d1c4  cmp 0x2,r16
ram:0006d1c6  bc 0x0006d244
ram:0006d1c8  mov r13,r15
ram:0006d1ca  cmp 0xe,r15
ram:0006d1cc  bh 0x0006d244
ram:0006d1ce  movhi 0x104,r0,r6
ram:0006d1d2  ld.w 0x54f8[r6],r6
ram:0006d1d6  mov 0x1,r7
ram:0006d1d8  jarl 0x0002ed06,lp
ram:0006d1dc  ld.bu 0x0[r29],r14
ram:0006d1e0  mov r14,r7
ram:0006d1e2  addi 0x1,r29,r13
ram:0006d1e6  ld.bu 0x0[r13],r12
ram:0006d1ea  mov r12,r8
ram:0006d1ec  mov 0xd2b9d,r6
ram:0006d1f2  jarl 0x0002ed62,lp
ram:0006d1f6  movea 0x10,r0,r11
ram:0006d1fa  st.b r11,0x1c[sp]
ram:0006d1fe  ld.bu 0x0[r29],r10
ram:0006d202  andi 0xf,r10,r17
ram:0006d206  ld.bu 0x1c[sp],r16
ram:0006d20a  or r17,r16
ram:0006d20c  st.b r16,0x1c[sp]
ram:0006d210  movea 0x1c,sp,r14
ram:0006d214  addi 0x1,r14,r15
ram:0006d218  addi 0x1,r29,r13
ram:0006d21c  ld.bu 0x0[r13],r12
ram:0006d220  st.b r12,0x0[r15]
ram:0006d224  movea 0x1c,sp,r10
ram:0006d228  addi 0x2,r10,r11
ram:0006d22c  mov 0x2,r17
ram:0006d22e  st.b r17,0x0[r11]
ram:0006d232  movea 0xd0,r0,r6
ram:0006d236  movea 0x1c,sp,r7
ram:0006d23a  mov 0x6,r8
ram:0006d23c  jarl 0x0003a4e6,lp
ram:0006d240  jr 0x0006d430
ram:0006d244  LAB_ram_0006d244: ld.bu 0x13[sp],r16
ram:0006d248  cmp 0x4,r16
ram:0006d24a  bc 0x0006d252
ram:0006d24c  mov 0x4,r15
ram:0006d24e  st.b r15,0x13[sp]
ram:0006d252  LAB_ram_0006d252: mov r13,r14
ram:0006d254  cmp 0x1,r14
ram:0006d256  bne 0x0006d270
ram:0006d258  ld.bu 0x13[sp],r13
ram:0006d25c  mov r13,r12
ram:0006d25e  mov 0x1029da8,r10
ram:0006d264  ld.hu 0x0[r10],r11
ram:0006d268  add r12,r11
ram:0006d26a  st.h r11,0x0[r10]
ram:0006d26e  br 0x0006d28c
ram:0006d270  LAB_ram_0006d270: mov r13,r10
ram:0006d272  cmp 0xf,r10
ram:0006d274  bne 0x0006d28c
ram:0006d276  ld.bu 0x13[sp],r17
ram:0006d27a  mov r17,r16
ram:0006d27c  mov 0x1029da8,r10
ram:0006d282  ld.hu 0x0[r10],r15
ram:0006d286  sub r16,r15
ram:0006d288  st.h r15,0x0[r10]
ram:0006d28c  LAB_ram_0006d28c: movhi 0x103,r0,r14
ram:0006d290  ld.hu -0x6258[r14],r14
ram:0006d294  ld.bu 0x13[sp],r13
ram:0006d298  mov r13,r12
ram:0006d29a  add r14,r12
ram:0006d29c  addi -0x400,r12,r0
ram:0006d2a0  ble 0x0006d320
ram:0006d2a2  movhi 0x104,r0,r6
ram:0006d2a6  ld.w 0x54f8[r6],r6
ram:0006d2aa  mov 0x1,r7
ram:0006d2ac  jarl 0x0002ed06,lp
ram:0006d2b0  movhi 0x103,r0,r11
ram:0006d2b4  ld.hu -0x6258[r11],r11
ram:0006d2b8  mov r11,r7
ram:0006d2ba  ld.bu 0x13[sp],r10
ram:0006d2be  mov r10,r8
ram:0006d2c0  mov 0xd2bb5,r6
ram:0006d2c6  jarl 0x0002ed62,lp
ram:0006d2ca  movhi 0x103,r0,r1
ram:0006d2ce  st.h r0,-0x6258[r1]
ram:0006d2d2  movea 0x10,r0,r17
ram:0006d2d6  st.b r17,0x1c[sp]
ram:0006d2da  ld.bu 0x0[r29],r16
ram:0006d2de  andi 0xf,r16,r15
ram:0006d2e2  ld.bu 0x1c[sp],r14
ram:0006d2e6  or r15,r14
ram:0006d2e8  st.b r14,0x1c[sp]
ram:0006d2ec  movea 0x1c,sp,r12
ram:0006d2f0  addi 0x1,r12,r13
ram:0006d2f4  addi 0x1,r29,r11
ram:0006d2f8  ld.bu 0x0[r11],r10
ram:0006d2fc  st.b r10,0x0[r13]
ram:0006d300  movea 0x1c,sp,r16
ram:0006d304  addi 0x2,r16,r17
ram:0006d308  mov 0x3,r15
ram:0006d30a  st.b r15,0x0[r17]
ram:0006d30e  movea 0xd0,r0,r6
ram:0006d312  movea 0x1c,sp,r7
ram:0006d316  mov 0x6,r8
ram:0006d318  jarl 0x0003a4e6,lp
ram:0006d31c  jr 0x0006d430
ram:0006d320  LAB_ram_0006d320: movhi 0x103,r0,r14
ram:0006d324  ld.hu -0x6258[r14],r14
ram:0006d328  mov r14,r6
ram:0006d32a  addi 0x2,r29,r13
ram:0006d32e  mov r13,r7
ram:0006d330  ld.bu 0x13[sp],r12
ram:0006d334  mov r12,r11
ram:0006d336  mov r11,r8
ram:0006d338  jarl 0x0006ac90,lp
ram:0006d33c  cmp r0,r10
ram:0006d33e  be 0x0006d36c
ram:0006d340  movea 0xf3,r0,r6
ram:0006d344  movea 0x13,sp,r7
ram:0006d348  mov 0x1,r8
ram:0006d34a  jarl 0x0003a638,lp
ram:0006d34e  cmp r0,r10
ram:0006d350  bne 0x0006d430
ram:0006d352  movhi 0x104,r0,r6
ram:0006d356  ld.w 0x54f8[r6],r6
ram:0006d35a  mov 0x1,r7
ram:0006d35c  jarl 0x0002ed06,lp
ram:0006d360  mov 0xd2b2d,r6
ram:0006d366  jarl 0x0002ed62,lp
ram:0006d36a  br 0x0006d430
ram:0006d36c  LAB_ram_0006d36c: movhi 0x104,r0,r6
ram:0006d370  ld.w 0x54f8[r6],r6
ram:0006d374  mov 0x1,r7
ram:0006d376  jarl 0x0002ed06,lp
ram:0006d37a  addi 0x1,r29,r10
ram:0006d37e  ld.bu 0x0[r10],r17
ram:0006d382  mov r17,r16
ram:0006d384  sar 0x4,r16
ram:0006d386  andi 0xf,r16,r15
ram:0006d38a  mov r15,r7
ram:0006d38c  movhi 0x103,r0,r14
ram:0006d390  ld.hu -0x6258[r14],r14
ram:0006d394  mov r14,r8
ram:0006d396  ld.bu 0x13[sp],r13
ram:0006d39a  mov r13,r9
ram:0006d39c  movea 0x14,sp,r11
ram:0006d3a0  addi 0x2,r11,r12
ram:0006d3a4  ld.bu 0x0[r12],r10
ram:0006d3a8  st.w r10,0x0[sp]
ram:0006d3ac  movea 0x14,sp,r16
ram:0006d3b0  addi 0x3,r16,r17
ram:0006d3b4  ld.bu 0x0[r17],r15
ram:0006d3b8  st.w r15,0x4[sp]
ram:0006d3bc  movea 0x14,sp,r12
ram:0006d3c0  addi 0x4,r12,r14
ram:0006d3c4  ld.bu 0x0[r14],r11
ram:0006d3c8  st.w r11,0x8[sp]
ram:0006d3cc  movea 0x14,sp,r16
ram:0006d3d0  addi 0x5,r16,r17
ram:0006d3d4  ld.bu 0x0[r17],r14
ram:0006d3d8  st.w r14,0xc[sp]
ram:0006d3dc  mov 0xd2b61,r6
ram:0006d3e2  jarl 0x0002ed62,lp
ram:0006d3e6  movea 0x10,r0,r13
ram:0006d3ea  st.b r13,0x1c[sp]
ram:0006d3ee  ld.bu 0x0[r29],r12
ram:0006d3f2  andi 0xf,r12,r11
ram:0006d3f6  ld.bu 0x1c[sp],r10
ram:0006d3fa  or r11,r10
ram:0006d3fc  st.b r10,0x1c[sp]
ram:0006d400  movea 0x1c,sp,r16
ram:0006d404  addi 0x1,r16,r17
ram:0006d408  addi 0x1,r29,r15
ram:0006d40c  ld.bu 0x0[r15],r14
ram:0006d410  st.b r14,0x0[r17]
ram:0006d414  movea 0x1c,sp,r12
ram:0006d418  addi 0x2,r12,r13
ram:0006d41c  mov 0x4,r11
ram:0006d41e  st.b r11,0x0[r13]
ram:0006d422  movea 0xd0,r0,r6
ram:0006d426  movea 0x1c,sp,r7
ram:0006d42a  mov 0x6,r8
ram:0006d42c  jarl 0x0003a4e6,lp
ram:0006d430  LAB_ram_0006d430: ld.w 0x28[sp],lp
ram:0006d434  ld.w 0x24[sp],r29
ram:0006d438  addi 0x2c,sp,sp
ram:0006d43c  jmp [lp]
*/
