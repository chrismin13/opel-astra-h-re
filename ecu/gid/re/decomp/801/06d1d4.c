// FUN_ram_0006d1d4 @ ram:0006d1d4  (806 bytes)

void FUN_ram_0006d1d4(byte *param_1)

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
  
  local_10 = DAT_ram_000d3c25;
  local_f = DAT_ram_000d3c26;
  local_e = DAT_ram_000d3c27;
  uStack_d = DAT_ram_000d3c28;
  uStack_c = DAT_ram_000d3c29;
  uStack_b = DAT_ram_000d3c2a;
  local_18 = DAT_ram_000d3c2d;
  uStack_17 = DAT_ram_000d3c2e;
  local_16 = DAT_ram_000d3c2f;
  local_15 = DAT_ram_000d3c30;
  local_14 = DAT_ram_000d3c31;
  local_13 = DAT_ram_000d3c32;
  uVar2 = (int)(uint)param_1[1] >> 4;
  bStack_19 = param_1[1] & 0xf;
  if ((uVar2 < 2) || (0xe < uVar2)) {
    if (3 < bStack_19) {
      bStack_19 = 4;
    }
    if (uVar2 == 1) {
      DAT_ram_01029ed4 = DAT_ram_01029ed4 + bStack_19;
    }
    else if (uVar2 == 0xf) {
      DAT_ram_01029ed4 = DAT_ram_01029ed4 - bStack_19;
    }
    if ((uint)bStack_19 + (uint)DAT_ram_01029ed4 < 0x401) {
      iVar1 = FUN_ram_0006ad10(DAT_ram_01029ed4,param_1 + 2,bStack_19);
      if (iVar1 == 0) {
        FUN_ram_0002ea64(DAT_ram_01045e24,1);
        log_printf("REQUEST_DATA write FAILED : 0x%x %d %d 0x%x 0x%x 0x%x 0x%x\n",
                   (int)(uint)param_1[1] >> 4,DAT_ram_01029ed4,bStack_19,local_16,local_15,local_14,
                   local_13);
        local_10 = *param_1 & 0xf | 0x10;
        local_f = param_1[1];
        local_e = 4;
        cs_post_message(0xd0,&local_10,6);
      }
      else {
        iVar1 = FUN_ram_0003a3a2(0xf3,&bStack_19,1);
        if (iVar1 == 0) {
          FUN_ram_0002ea64(DAT_ram_01045e24,1);
          log_printf("Postmessage MSG_FT_EEPROM_WRITE_NOT_FINISHED failed");
        }
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01045e24,1);
      log_printf("WRITE_DATA: %d %d\n",DAT_ram_01029ed4,bStack_19);
      DAT_ram_01029ed4 = 0;
      local_10 = *param_1 & 0xf | 0x10;
      local_f = param_1[1];
      local_e = 3;
      cs_post_message(0xd0,&local_10,6);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01045e24,1);
    log_printf("WRITE_DATA: 0x%x 0x%x\n",*param_1,param_1[1]);
    local_10 = *param_1 & 0xf | 0x10;
    local_f = param_1[1];
    local_e = 2;
    cs_post_message(0xd0,&local_10,6);
  }
  return;
}


/* ---- disassembly ----
ram:0006d1d4  addi -0x2c,sp,sp
ram:0006d1d8  st.w lp,0x28[sp]
ram:0006d1dc  st.w r29,0x24[sp]
ram:0006d1e0  mov r6,r29
ram:0006d1e2  mov 0xd3c25,r17
ram:0006d1e8  movea 0x1c,sp,r16
ram:0006d1ec  ld.b 0x0[r17],r15
ram:0006d1f0  st.b r15,0x0[r16]
ram:0006d1f4  ld.b 0x1[r17],r14
ram:0006d1f8  st.b r14,0x1[r16]
ram:0006d1fc  ld.b 0x2[r17],r13
ram:0006d200  st.b r13,0x2[r16]
ram:0006d204  ld.b 0x3[r17],r12
ram:0006d208  st.b r12,0x3[r16]
ram:0006d20c  ld.b 0x4[r17],r11
ram:0006d210  st.b r11,0x4[r16]
ram:0006d214  ld.b 0x5[r17],r10
ram:0006d218  st.b r10,0x5[r16]
ram:0006d21c  mov 0xd3c2d,r17
ram:0006d222  movea 0x14,sp,r16
ram:0006d226  ld.b 0x0[r17],r15
ram:0006d22a  st.b r15,0x0[r16]
ram:0006d22e  ld.b 0x1[r17],r14
ram:0006d232  st.b r14,0x1[r16]
ram:0006d236  ld.b 0x2[r17],r13
ram:0006d23a  st.b r13,0x2[r16]
ram:0006d23e  ld.b 0x3[r17],r12
ram:0006d242  st.b r12,0x3[r16]
ram:0006d246  ld.b 0x4[r17],r11
ram:0006d24a  st.b r11,0x4[r16]
ram:0006d24e  ld.b 0x5[r17],r10
ram:0006d252  st.b r10,0x5[r16]
ram:0006d256  addi 0x1,r29,r17
ram:0006d25a  ld.bu 0x0[r17],r16
ram:0006d25e  mov r16,r15
ram:0006d260  sar 0x4,r15
ram:0006d262  andi 0xf,r15,r14
ram:0006d266  mov r14,r13
ram:0006d268  zxb r13
ram:0006d26a  addi 0x1,r29,r12
ram:0006d26e  ld.bu 0x0[r12],r11
ram:0006d272  andi 0xf,r11,r10
ram:0006d276  mov r10,r17
ram:0006d278  zxb r17
ram:0006d27a  st.b r17,0x13[sp]
ram:0006d27e  mov r13,r16
ram:0006d280  cmp 0x2,r16
ram:0006d282  bc 0x0006d300
ram:0006d284  mov r13,r15
ram:0006d286  cmp 0xe,r15
ram:0006d288  bh 0x0006d300
ram:0006d28a  movhi 0x104,r0,r6
ram:0006d28e  ld.w 0x5e24[r6],r6
ram:0006d292  mov 0x1,r7
ram:0006d294  jarl 0x0002ea64,lp
ram:0006d298  ld.bu 0x0[r29],r14
ram:0006d29c  mov r14,r7
ram:0006d29e  addi 0x1,r29,r13
ram:0006d2a2  ld.bu 0x0[r13],r12
ram:0006d2a6  mov r12,r8
ram:0006d2a8  mov 0xd3ca5,r6
ram:0006d2ae  jarl 0x0002eac0,lp
ram:0006d2b2  movea 0x10,r0,r11
ram:0006d2b6  st.b r11,0x1c[sp]
ram:0006d2ba  ld.bu 0x0[r29],r10
ram:0006d2be  andi 0xf,r10,r17
ram:0006d2c2  ld.bu 0x1c[sp],r16
ram:0006d2c6  or r17,r16
ram:0006d2c8  st.b r16,0x1c[sp]
ram:0006d2cc  movea 0x1c,sp,r14
ram:0006d2d0  addi 0x1,r14,r15
ram:0006d2d4  addi 0x1,r29,r13
ram:0006d2d8  ld.bu 0x0[r13],r12
ram:0006d2dc  st.b r12,0x0[r15]
ram:0006d2e0  movea 0x1c,sp,r10
ram:0006d2e4  addi 0x2,r10,r11
ram:0006d2e8  mov 0x2,r17
ram:0006d2ea  st.b r17,0x0[r11]
ram:0006d2ee  movea 0xd0,r0,r6
ram:0006d2f2  movea 0x1c,sp,r7
ram:0006d2f6  mov 0x6,r8
ram:0006d2f8  jarl 0x0003a250,lp
ram:0006d2fc  jr 0x0006d4ec
ram:0006d300  LAB_ram_0006d300: ld.bu 0x13[sp],r16
ram:0006d304  cmp 0x4,r16
ram:0006d306  bc 0x0006d30e
ram:0006d308  mov 0x4,r15
ram:0006d30a  st.b r15,0x13[sp]
ram:0006d30e  LAB_ram_0006d30e: mov r13,r14
ram:0006d310  cmp 0x1,r14
ram:0006d312  bne 0x0006d32c
ram:0006d314  ld.bu 0x13[sp],r13
ram:0006d318  mov r13,r12
ram:0006d31a  mov 0x1029ed4,r10
ram:0006d320  ld.hu 0x0[r10],r11
ram:0006d324  add r12,r11
ram:0006d326  st.h r11,0x0[r10]
ram:0006d32a  br 0x0006d348
ram:0006d32c  LAB_ram_0006d32c: mov r13,r10
ram:0006d32e  cmp 0xf,r10
ram:0006d330  bne 0x0006d348
ram:0006d332  ld.bu 0x13[sp],r17
ram:0006d336  mov r17,r16
ram:0006d338  mov 0x1029ed4,r10
ram:0006d33e  ld.hu 0x0[r10],r15
ram:0006d342  sub r16,r15
ram:0006d344  st.h r15,0x0[r10]
ram:0006d348  LAB_ram_0006d348: movhi 0x103,r0,r14
ram:0006d34c  ld.hu -0x612c[r14],r14
ram:0006d350  ld.bu 0x13[sp],r13
ram:0006d354  mov r13,r12
ram:0006d356  add r14,r12
ram:0006d358  addi -0x400,r12,r0
ram:0006d35c  ble 0x0006d3dc
ram:0006d35e  movhi 0x104,r0,r6
ram:0006d362  ld.w 0x5e24[r6],r6
ram:0006d366  mov 0x1,r7
ram:0006d368  jarl 0x0002ea64,lp
ram:0006d36c  movhi 0x103,r0,r11
ram:0006d370  ld.hu -0x612c[r11],r11
ram:0006d374  mov r11,r7
ram:0006d376  ld.bu 0x13[sp],r10
ram:0006d37a  mov r10,r8
ram:0006d37c  mov 0xd3cbd,r6
ram:0006d382  jarl 0x0002eac0,lp
ram:0006d386  movhi 0x103,r0,r1
ram:0006d38a  st.h r0,-0x612c[r1]
ram:0006d38e  movea 0x10,r0,r17
ram:0006d392  st.b r17,0x1c[sp]
ram:0006d396  ld.bu 0x0[r29],r16
ram:0006d39a  andi 0xf,r16,r15
ram:0006d39e  ld.bu 0x1c[sp],r14
ram:0006d3a2  or r15,r14
ram:0006d3a4  st.b r14,0x1c[sp]
ram:0006d3a8  movea 0x1c,sp,r12
ram:0006d3ac  addi 0x1,r12,r13
ram:0006d3b0  addi 0x1,r29,r11
ram:0006d3b4  ld.bu 0x0[r11],r10
ram:0006d3b8  st.b r10,0x0[r13]
ram:0006d3bc  movea 0x1c,sp,r16
ram:0006d3c0  addi 0x2,r16,r17
ram:0006d3c4  mov 0x3,r15
ram:0006d3c6  st.b r15,0x0[r17]
ram:0006d3ca  movea 0xd0,r0,r6
ram:0006d3ce  movea 0x1c,sp,r7
ram:0006d3d2  mov 0x6,r8
ram:0006d3d4  jarl 0x0003a250,lp
ram:0006d3d8  jr 0x0006d4ec
ram:0006d3dc  LAB_ram_0006d3dc: movhi 0x103,r0,r14
ram:0006d3e0  ld.hu -0x612c[r14],r14
ram:0006d3e4  mov r14,r6
ram:0006d3e6  addi 0x2,r29,r13
ram:0006d3ea  mov r13,r7
ram:0006d3ec  ld.bu 0x13[sp],r12
ram:0006d3f0  mov r12,r11
ram:0006d3f2  mov r11,r8
ram:0006d3f4  jarl 0x0006ad10,lp
ram:0006d3f8  cmp r0,r10
ram:0006d3fa  be 0x0006d428
ram:0006d3fc  movea 0xf3,r0,r6
ram:0006d400  movea 0x13,sp,r7
ram:0006d404  mov 0x1,r8
ram:0006d406  jarl 0x0003a3a2,lp
ram:0006d40a  cmp r0,r10
ram:0006d40c  bne 0x0006d4ec
ram:0006d40e  movhi 0x104,r0,r6
ram:0006d412  ld.w 0x5e24[r6],r6
ram:0006d416  mov 0x1,r7
ram:0006d418  jarl 0x0002ea64,lp
ram:0006d41c  mov 0xd3c35,r6
ram:0006d422  jarl 0x0002eac0,lp
ram:0006d426  br 0x0006d4ec
ram:0006d428  LAB_ram_0006d428: movhi 0x104,r0,r6
ram:0006d42c  ld.w 0x5e24[r6],r6
ram:0006d430  mov 0x1,r7
ram:0006d432  jarl 0x0002ea64,lp
ram:0006d436  addi 0x1,r29,r10
ram:0006d43a  ld.bu 0x0[r10],r17
ram:0006d43e  mov r17,r16
ram:0006d440  sar 0x4,r16
ram:0006d442  andi 0xf,r16,r15
ram:0006d446  mov r15,r7
ram:0006d448  movhi 0x103,r0,r14
ram:0006d44c  ld.hu -0x612c[r14],r14
ram:0006d450  mov r14,r8
ram:0006d452  ld.bu 0x13[sp],r13
ram:0006d456  mov r13,r9
ram:0006d458  movea 0x14,sp,r11
ram:0006d45c  addi 0x2,r11,r12
ram:0006d460  ld.bu 0x0[r12],r10
ram:0006d464  st.w r10,0x0[sp]
ram:0006d468  movea 0x14,sp,r16
ram:0006d46c  addi 0x3,r16,r17
ram:0006d470  ld.bu 0x0[r17],r15
ram:0006d474  st.w r15,0x4[sp]
ram:0006d478  movea 0x14,sp,r12
ram:0006d47c  addi 0x4,r12,r14
ram:0006d480  ld.bu 0x0[r14],r11
ram:0006d484  st.w r11,0x8[sp]
ram:0006d488  movea 0x14,sp,r16
ram:0006d48c  addi 0x5,r16,r17
ram:0006d490  ld.bu 0x0[r17],r14
ram:0006d494  st.w r14,0xc[sp]
ram:0006d498  mov 0xd3c69,r6
ram:0006d49e  jarl 0x0002eac0,lp
ram:0006d4a2  movea 0x10,r0,r13
ram:0006d4a6  st.b r13,0x1c[sp]
ram:0006d4aa  ld.bu 0x0[r29],r12
ram:0006d4ae  andi 0xf,r12,r11
ram:0006d4b2  ld.bu 0x1c[sp],r10
ram:0006d4b6  or r11,r10
ram:0006d4b8  st.b r10,0x1c[sp]
ram:0006d4bc  movea 0x1c,sp,r16
ram:0006d4c0  addi 0x1,r16,r17
ram:0006d4c4  addi 0x1,r29,r15
ram:0006d4c8  ld.bu 0x0[r15],r14
ram:0006d4cc  st.b r14,0x0[r17]
ram:0006d4d0  movea 0x1c,sp,r12
ram:0006d4d4  addi 0x2,r12,r13
ram:0006d4d8  mov 0x4,r11
ram:0006d4da  st.b r11,0x0[r13]
ram:0006d4de  movea 0xd0,r0,r6
ram:0006d4e2  movea 0x1c,sp,r7
ram:0006d4e6  mov 0x6,r8
ram:0006d4e8  jarl 0x0003a250,lp
ram:0006d4ec  LAB_ram_0006d4ec: ld.w 0x28[sp],lp
ram:0006d4f0  ld.w 0x24[sp],r29
ram:0006d4f4  addi 0x2c,sp,sp
ram:0006d4f8  jmp [lp]
*/
