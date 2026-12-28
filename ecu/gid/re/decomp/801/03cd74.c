// FUN_ram_0003cd74 @ ram:0003cd74  (1482 bytes)

void FUN_ram_0003cd74(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = 4;
  bVar1 = param_2[2];
  if (bVar1 < 0x10) {
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e284(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],0,
                                 &local_10);
      }
      else if (bVar1 == 1) {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e284(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],1,
                                 &local_10);
      }
      else {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e432(param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                                 param_2[7],0,&local_10);
      }
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 < 4) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = FUN_ram_0003e432(param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                               param_2[7],1,&local_10);
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 == 4) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_MDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = FUN_ram_0003e5a2(param_1,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 == 6) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_MDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = FUN_ram_0003e5a2(param_1,param_2[1],0,1,&local_10);
      goto LAB_ram_0003d2fa;
    }
  }
  else {
    if (bVar1 < 0x13) {
      if (bVar1 < 0x11) {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e284(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                 param_2[7],0,&local_10);
      }
      else if (bVar1 == 0x11) {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e284(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                 param_2[7],1,&local_10);
      }
      else {
        uVar2 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e432(param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,
                                 param_2[6],param_2[7],0,&local_10);
      }
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 < 0x14) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = FUN_ram_0003e432(param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                               param_2[7],1,&local_10);
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 == 0x14) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_PDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = FUN_ram_0003e5a2(param_1 + 0x198,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003d2fa;
    }
    if (bVar1 == 0x16) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_PDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = FUN_ram_0003e5a2(param_1 + 0x198,param_2[1],0,1,&local_10);
      goto LAB_ram_0003d2fa;
    }
  }
  uVar2 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar2,2);
  log_printf("Unknown RR-Type: %d, reject request",param_2[2]);
  uVar2 = 0;
  local_10 = 4;
  param_2[4] = 0;
LAB_ram_0003d2fa:
  FUN_ram_0003d33e(param_1,param_2[1],param_2[2],uVar2,local_10,param_2[4],param_2[3]);
  FUN_ram_0003d57e(param_1);
  return;
}


/* ---- disassembly ----
ram:0003cd74  addi -0x24,sp,sp
ram:0003cd78  st.w lp,0x20[sp]
ram:0003cd7c  st.w r28,0x1c[sp]
ram:0003cd80  st.w r29,0x18[sp]
ram:0003cd84  mov r6,r28
ram:0003cd86  mov r7,r29
ram:0003cd88  mov 0x0,r10
ram:0003cd8a  mov 0x4,r17
ram:0003cd8c  st.w r17,0x14[sp]
ram:0003cd90  ld.bu 0x2[r29],r10
ram:0003cd94  movea 0x10,r0,r18
ram:0003cd98  cmp r18,r10
ram:0003cd9a  bnc 0x0003cdc4
ram:0003cd9c  cmp 0x3,r10
ram:0003cd9e  bnc 0x0003cdaa
ram:0003cda0  cmp 0x1,r10
ram:0003cda2  bc 0x0003ce04
ram:0003cda4  be 0x0003ce74
ram:0003cda6  jr 0x0003cee6
ram:0003cdaa  LAB_ram_0003cdaa: cmp 0x4,r10
ram:0003cdac  bnc 0x0003cdb2
ram:0003cdae  jr 0x0003cf66
ram:0003cdb2  LAB_ram_0003cdb2: bne 0x0003cdb8
ram:0003cdb4  jr 0x0003cfe8
ram:0003cdb8  LAB_ram_0003cdb8: cmp 0x6,r10
ram:0003cdba  bne 0x0003cdc0
ram:0003cdbc  jr 0x0003d02a
ram:0003cdc0  LAB_ram_0003cdc0: jr 0x0003d2d2
ram:0003cdc4  LAB_ram_0003cdc4: movea 0x13,r0,r18
ram:0003cdc8  cmp r18,r10
ram:0003cdca  bnc 0x0003cde2
ram:0003cdcc  movea 0x11,r0,r18
ram:0003cdd0  cmp r18,r10
ram:0003cdd2  bnc 0x0003cdd8
ram:0003cdd4  jr 0x0003d068
ram:0003cdd8  LAB_ram_0003cdd8: bne 0x0003cdde
ram:0003cdda  jr 0x0003d0da
ram:0003cdde  LAB_ram_0003cdde: jr 0x0003d14e
ram:0003cde2  LAB_ram_0003cde2: movea 0x14,r0,r18
ram:0003cde6  cmp r18,r10
ram:0003cde8  bnc 0x0003cdee
ram:0003cdea  jr 0x0003d1d0
ram:0003cdee  LAB_ram_0003cdee: bne 0x0003cdf4
ram:0003cdf0  jr 0x0003d252
ram:0003cdf4  LAB_ram_0003cdf4: movea 0x16,r0,r18
ram:0003cdf8  cmp r18,r10
ram:0003cdfa  bne 0x0003ce00
ram:0003cdfc  jr 0x0003d294
ram:0003ce00  LAB_ram_0003ce00: jr 0x0003d2d2
ram:0003ce04  LAB_ram_0003ce04: jarl 0x0003c54a,lp
ram:0003ce08  mov r10,r6
ram:0003ce0a  mov 0x8,r7
ram:0003ce0c  jarl 0x0002ea64,lp
ram:0003ce10  ld.bu 0x1[r29],r16
ram:0003ce14  mov r16,r7
ram:0003ce16  ld.bu 0x4[r29],r15
ram:0003ce1a  mov r15,r8
ram:0003ce1c  ld.bu 0x0[r29],r14
ram:0003ce20  mov r14,r9
ram:0003ce22  ld.bu 0x6[r29],r13
ram:0003ce26  st.w r13,0x0[sp]
ram:0003ce2a  ld.bu 0x7[r29],r12
ram:0003ce2e  st.w r12,0x4[sp]
ram:0003ce32  mov 0xcae94,r6
ram:0003ce38  jarl 0x0002eac0,lp
ram:0003ce3c  mov r28,r6
ram:0003ce3e  ld.bu 0x1[r29],r11
ram:0003ce42  mov r11,r7
ram:0003ce44  ld.bu 0x4[r29],r10
ram:0003ce48  mov r10,r8
ram:0003ce4a  ld.bu 0x0[r29],r17
ram:0003ce4e  mov r17,r9
ram:0003ce50  ld.bu 0x6[r29],r16
ram:0003ce54  st.w r16,0x0[sp]
ram:0003ce58  ld.bu 0x7[r29],r15
ram:0003ce5c  st.w r15,0x4[sp]
ram:0003ce60  st.w r0,0x8[sp]
ram:0003ce64  movea 0x14,sp,r14
ram:0003ce68  st.w r14,0xc[sp]
ram:0003ce6c  jarl 0x0003e284,lp
ram:0003ce70  jr 0x0003d2fa
ram:0003ce74  LAB_ram_0003ce74: jarl 0x0003c54a,lp
ram:0003ce78  mov r10,r6
ram:0003ce7a  mov 0x8,r7
ram:0003ce7c  jarl 0x0002ea64,lp
ram:0003ce80  ld.bu 0x1[r29],r13
ram:0003ce84  mov r13,r7
ram:0003ce86  ld.bu 0x4[r29],r12
ram:0003ce8a  mov r12,r8
ram:0003ce8c  ld.bu 0x0[r29],r11
ram:0003ce90  mov r11,r9
ram:0003ce92  ld.bu 0x6[r29],r10
ram:0003ce96  st.w r10,0x0[sp]
ram:0003ce9a  ld.bu 0x7[r29],r17
ram:0003ce9e  st.w r17,0x4[sp]
ram:0003cea2  mov 0xcaee0,r6
ram:0003cea8  jarl 0x0002eac0,lp
ram:0003ceac  mov r28,r6
ram:0003ceae  ld.bu 0x1[r29],r16
ram:0003ceb2  mov r16,r7
ram:0003ceb4  ld.bu 0x4[r29],r15
ram:0003ceb8  mov r15,r8
ram:0003ceba  ld.bu 0x0[r29],r14
ram:0003cebe  mov r14,r9
ram:0003cec0  ld.bu 0x6[r29],r13
ram:0003cec4  st.w r13,0x0[sp]
ram:0003cec8  ld.bu 0x7[r29],r12
ram:0003cecc  st.w r12,0x4[sp]
ram:0003ced0  mov 0x1,r11
ram:0003ced2  st.w r11,0x8[sp]
ram:0003ced6  movea 0x14,sp,r10
ram:0003ceda  st.w r10,0xc[sp]
ram:0003cede  jarl 0x0003e284,lp
ram:0003cee2  jr 0x0003d2fa
ram:0003cee6  LAB_ram_0003cee6: jarl 0x0003c54a,lp
ram:0003ceea  mov r10,r6
ram:0003ceec  mov 0x8,r7
ram:0003ceee  jarl 0x0002ea64,lp
ram:0003cef2  ld.bu 0x1[r29],r17
ram:0003cef6  mov r17,r7
ram:0003cef8  ld.bu 0x4[r29],r16
ram:0003cefc  mov r16,r8
ram:0003cefe  ld.bu 0x3[r29],r15
ram:0003cf02  mov r15,r9
ram:0003cf04  ld.bu 0x0[r29],r14
ram:0003cf08  st.w r14,0x0[sp]
ram:0003cf0c  ld.bu 0x6[r29],r13
ram:0003cf10  st.w r13,0x4[sp]
ram:0003cf14  ld.bu 0x7[r29],r12
ram:0003cf18  st.w r12,0x8[sp]
ram:0003cf1c  mov 0xcaf34,r6
ram:0003cf22  jarl 0x0002eac0,lp
ram:0003cf26  mov r28,r6
ram:0003cf28  ld.bu 0x1[r29],r11
ram:0003cf2c  mov r11,r7
ram:0003cf2e  ld.bu 0x3[r29],r10
ram:0003cf32  mov r10,r8
ram:0003cf34  ld.bu 0x4[r29],r17
ram:0003cf38  mov r17,r9
ram:0003cf3a  ld.bu 0x0[r29],r16
ram:0003cf3e  st.w r16,0x0[sp]
ram:0003cf42  ld.bu 0x6[r29],r15
ram:0003cf46  st.w r15,0x4[sp]
ram:0003cf4a  ld.bu 0x7[r29],r14
ram:0003cf4e  st.w r14,0x8[sp]
ram:0003cf52  st.w r0,0xc[sp]
ram:0003cf56  movea 0x14,sp,r13
ram:0003cf5a  st.w r13,0x10[sp]
ram:0003cf5e  jarl 0x0003e432,lp
ram:0003cf62  jr 0x0003d2fa
ram:0003cf66  LAB_ram_0003cf66: jarl 0x0003c54a,lp
ram:0003cf6a  mov r10,r6
ram:0003cf6c  mov 0x8,r7
ram:0003cf6e  jarl 0x0002ea64,lp
ram:0003cf72  ld.bu 0x1[r29],r12
ram:0003cf76  mov r12,r7
ram:0003cf78  ld.bu 0x4[r29],r11
ram:0003cf7c  mov r11,r8
ram:0003cf7e  ld.bu 0x3[r29],r10
ram:0003cf82  mov r10,r9
ram:0003cf84  ld.bu 0x0[r29],r17
ram:0003cf88  st.w r17,0x0[sp]
ram:0003cf8c  ld.bu 0x6[r29],r16
ram:0003cf90  st.w r16,0x4[sp]
ram:0003cf94  ld.bu 0x7[r29],r15
ram:0003cf98  st.w r15,0x8[sp]
ram:0003cf9c  mov 0xcaf94,r6
ram:0003cfa2  jarl 0x0002eac0,lp
ram:0003cfa6  mov r28,r6
ram:0003cfa8  ld.bu 0x1[r29],r14
ram:0003cfac  mov r14,r7
ram:0003cfae  ld.bu 0x3[r29],r13
ram:0003cfb2  mov r13,r8
ram:0003cfb4  ld.bu 0x4[r29],r12
ram:0003cfb8  mov r12,r9
ram:0003cfba  ld.bu 0x0[r29],r11
ram:0003cfbe  st.w r11,0x0[sp]
ram:0003cfc2  ld.bu 0x6[r29],r10
ram:0003cfc6  st.w r10,0x4[sp]
ram:0003cfca  ld.bu 0x7[r29],r17
ram:0003cfce  st.w r17,0x8[sp]
ram:0003cfd2  mov 0x1,r16
ram:0003cfd4  st.w r16,0xc[sp]
ram:0003cfd8  movea 0x14,sp,r15
ram:0003cfdc  st.w r15,0x10[sp]
ram:0003cfe0  jarl 0x0003e432,lp
ram:0003cfe4  jr 0x0003d2fa
ram:0003cfe8  LAB_ram_0003cfe8: jarl 0x0003c54a,lp
ram:0003cfec  mov r10,r6
ram:0003cfee  mov 0x8,r7
ram:0003cff0  jarl 0x0002ea64,lp
ram:0003cff4  ld.bu 0x1[r29],r14
ram:0003cff8  mov r14,r7
ram:0003cffa  ld.bu 0x4[r29],r13
ram:0003cffe  mov r13,r8
ram:0003d000  mov 0xcad9c,r6
ram:0003d006  jarl 0x0002eac0,lp
ram:0003d00a  mov r28,r6
ram:0003d00c  ld.bu 0x1[r29],r12
ram:0003d010  mov r12,r7
ram:0003d012  ld.bu 0x4[r29],r11
ram:0003d016  mov r11,r8
ram:0003d018  movea 0x14,sp,r10
ram:0003d01c  st.w r10,0x0[sp]
ram:0003d020  mov 0x0,r9
ram:0003d022  jarl 0x0003e5a2,lp
ram:0003d026  jr 0x0003d2fa
ram:0003d02a  LAB_ram_0003d02a: jarl 0x0003c54a,lp
ram:0003d02e  mov r10,r6
ram:0003d030  mov 0x8,r7
ram:0003d032  jarl 0x0002ea64,lp
ram:0003d036  ld.bu 0x1[r29],r17
ram:0003d03a  mov r17,r7
ram:0003d03c  ld.bu 0x4[r29],r16
ram:0003d040  mov r16,r8
ram:0003d042  mov 0xcadd8,r6
ram:0003d048  jarl 0x0002eac0,lp
ram:0003d04c  mov r28,r6
ram:0003d04e  ld.bu 0x1[r29],r15
ram:0003d052  mov r15,r7
ram:0003d054  movea 0x14,sp,r14
ram:0003d058  st.w r14,0x0[sp]
ram:0003d05c  mov 0x0,r8
ram:0003d05e  mov 0x1,r9
ram:0003d060  jarl 0x0003e5a2,lp
ram:0003d064  jr 0x0003d2fa
ram:0003d068  LAB_ram_0003d068: jarl 0x0003c54a,lp
ram:0003d06c  mov r10,r6
ram:0003d06e  mov 0x8,r7
ram:0003d070  jarl 0x0002ea64,lp
ram:0003d074  ld.bu 0x1[r29],r13
ram:0003d078  mov r13,r7
ram:0003d07a  ld.bu 0x4[r29],r12
ram:0003d07e  mov r12,r8
ram:0003d080  ld.bu 0x0[r29],r11
ram:0003d084  mov r11,r9
ram:0003d086  ld.bu 0x6[r29],r10
ram:0003d08a  st.w r10,0x0[sp]
ram:0003d08e  ld.bu 0x7[r29],r17
ram:0003d092  st.w r17,0x4[sp]
ram:0003d096  mov 0xcaffc,r6
ram:0003d09c  jarl 0x0002eac0,lp
ram:0003d0a0  movea 0x198,r28,r6
ram:0003d0a4  ld.bu 0x1[r29],r16
ram:0003d0a8  mov r16,r7
ram:0003d0aa  ld.bu 0x4[r29],r15
ram:0003d0ae  mov r15,r8
ram:0003d0b0  ld.bu 0x0[r29],r14
ram:0003d0b4  mov r14,r9
ram:0003d0b6  ld.bu 0x6[r29],r13
ram:0003d0ba  st.w r13,0x0[sp]
ram:0003d0be  ld.bu 0x7[r29],r12
ram:0003d0c2  st.w r12,0x4[sp]
ram:0003d0c6  st.w r0,0x8[sp]
ram:0003d0ca  movea 0x14,sp,r11
ram:0003d0ce  st.w r11,0xc[sp]
ram:0003d0d2  jarl 0x0003e284,lp
ram:0003d0d6  jr 0x0003d2fa
ram:0003d0da  LAB_ram_0003d0da: jarl 0x0003c54a,lp
ram:0003d0de  mov r10,r6
ram:0003d0e0  mov 0x8,r7
ram:0003d0e2  jarl 0x0002ea64,lp
ram:0003d0e6  ld.bu 0x1[r29],r10
ram:0003d0ea  mov r10,r7
ram:0003d0ec  ld.bu 0x4[r29],r17
ram:0003d0f0  mov r17,r8
ram:0003d0f2  ld.bu 0x0[r29],r16
ram:0003d0f6  mov r16,r9
ram:0003d0f8  ld.bu 0x6[r29],r15
ram:0003d0fc  st.w r15,0x0[sp]
ram:0003d100  ld.bu 0x7[r29],r14
ram:0003d104  st.w r14,0x4[sp]
ram:0003d108  mov 0xcb048,r6
ram:0003d10e  jarl 0x0002eac0,lp
ram:0003d112  movea 0x198,r28,r6
ram:0003d116  ld.bu 0x1[r29],r13
ram:0003d11a  mov r13,r7
ram:0003d11c  ld.bu 0x4[r29],r12
ram:0003d120  mov r12,r8
ram:0003d122  ld.bu 0x0[r29],r11
ram:0003d126  mov r11,r9
ram:0003d128  ld.bu 0x6[r29],r10
ram:0003d12c  st.w r10,0x0[sp]
ram:0003d130  ld.bu 0x7[r29],r17
ram:0003d134  st.w r17,0x4[sp]
ram:0003d138  mov 0x1,r16
ram:0003d13a  st.w r16,0x8[sp]
ram:0003d13e  movea 0x14,sp,r15
ram:0003d142  st.w r15,0xc[sp]
ram:0003d146  jarl 0x0003e284,lp
ram:0003d14a  jr 0x0003d2fa
ram:0003d14e  LAB_ram_0003d14e: jarl 0x0003c54a,lp
ram:0003d152  mov r10,r6
ram:0003d154  mov 0x8,r7
ram:0003d156  jarl 0x0002ea64,lp
ram:0003d15a  ld.bu 0x1[r29],r14
ram:0003d15e  mov r14,r7
ram:0003d160  ld.bu 0x4[r29],r13
ram:0003d164  mov r13,r8
ram:0003d166  ld.bu 0x3[r29],r12
ram:0003d16a  mov r12,r9
ram:0003d16c  ld.bu 0x0[r29],r11
ram:0003d170  st.w r11,0x0[sp]
ram:0003d174  ld.bu 0x6[r29],r10
ram:0003d178  st.w r10,0x4[sp]
ram:0003d17c  ld.bu 0x7[r29],r17
ram:0003d180  st.w r17,0x8[sp]
ram:0003d184  mov 0xcb09c,r6
ram:0003d18a  jarl 0x0002eac0,lp
ram:0003d18e  movea 0x198,r28,r6
ram:0003d192  ld.bu 0x1[r29],r16
ram:0003d196  mov r16,r7
ram:0003d198  ld.bu 0x3[r29],r15
ram:0003d19c  mov r15,r8
ram:0003d19e  ld.bu 0x4[r29],r14
ram:0003d1a2  mov r14,r9
ram:0003d1a4  ld.bu 0x0[r29],r13
ram:0003d1a8  st.w r13,0x0[sp]
ram:0003d1ac  ld.bu 0x6[r29],r12
ram:0003d1b0  st.w r12,0x4[sp]
ram:0003d1b4  ld.bu 0x7[r29],r11
ram:0003d1b8  st.w r11,0x8[sp]
ram:0003d1bc  st.w r0,0xc[sp]
ram:0003d1c0  movea 0x14,sp,r10
ram:0003d1c4  st.w r10,0x10[sp]
ram:0003d1c8  jarl 0x0003e432,lp
ram:0003d1cc  jr 0x0003d2fa
ram:0003d1d0  LAB_ram_0003d1d0: jarl 0x0003c54a,lp
ram:0003d1d4  mov r10,r6
ram:0003d1d6  mov 0x8,r7
ram:0003d1d8  jarl 0x0002ea64,lp
ram:0003d1dc  ld.bu 0x1[r29],r17
ram:0003d1e0  mov r17,r7
ram:0003d1e2  ld.bu 0x4[r29],r16
ram:0003d1e6  mov r16,r8
ram:0003d1e8  ld.bu 0x3[r29],r15
ram:0003d1ec  mov r15,r9
ram:0003d1ee  ld.bu 0x0[r29],r14
ram:0003d1f2  st.w r14,0x0[sp]
ram:0003d1f6  ld.bu 0x6[r29],r13
ram:0003d1fa  st.w r13,0x4[sp]
ram:0003d1fe  ld.bu 0x7[r29],r12
ram:0003d202  st.w r12,0x8[sp]
ram:0003d206  mov 0xcb0fc,r6
ram:0003d20c  jarl 0x0002eac0,lp
ram:0003d210  movea 0x198,r28,r6
ram:0003d214  ld.bu 0x1[r29],r11
ram:0003d218  mov r11,r7
ram:0003d21a  ld.bu 0x3[r29],r10
ram:0003d21e  mov r10,r8
ram:0003d220  ld.bu 0x4[r29],r17
ram:0003d224  mov r17,r9
ram:0003d226  ld.bu 0x0[r29],r16
ram:0003d22a  st.w r16,0x0[sp]
ram:0003d22e  ld.bu 0x6[r29],r15
ram:0003d232  st.w r15,0x4[sp]
ram:0003d236  ld.bu 0x7[r29],r14
ram:0003d23a  st.w r14,0x8[sp]
ram:0003d23e  mov 0x1,r13
ram:0003d240  st.w r13,0xc[sp]
ram:0003d244  movea 0x14,sp,r12
ram:0003d248  st.w r12,0x10[sp]
ram:0003d24c  jarl 0x0003e432,lp
ram:0003d250  br 0x0003d2fa
ram:0003d252  LAB_ram_0003d252: jarl 0x0003c54a,lp
ram:0003d256  mov r10,r6
ram:0003d258  mov 0x8,r7
ram:0003d25a  jarl 0x0002ea64,lp
ram:0003d25e  ld.bu 0x1[r29],r11
ram:0003d262  mov r11,r7
ram:0003d264  ld.bu 0x4[r29],r10
ram:0003d268  mov r10,r8
ram:0003d26a  mov 0xcae18,r6
ram:0003d270  jarl 0x0002eac0,lp
ram:0003d274  movea 0x198,r28,r6
ram:0003d278  ld.bu 0x1[r29],r17
ram:0003d27c  mov r17,r7
ram:0003d27e  ld.bu 0x4[r29],r16
ram:0003d282  mov r16,r8
ram:0003d284  movea 0x14,sp,r15
ram:0003d288  st.w r15,0x0[sp]
ram:0003d28c  mov 0x0,r9
ram:0003d28e  jarl 0x0003e5a2,lp
ram:0003d292  br 0x0003d2fa
ram:0003d294  LAB_ram_0003d294: jarl 0x0003c54a,lp
ram:0003d298  mov r10,r6
ram:0003d29a  mov 0x8,r7
ram:0003d29c  jarl 0x0002ea64,lp
ram:0003d2a0  ld.bu 0x1[r29],r14
ram:0003d2a4  mov r14,r7
ram:0003d2a6  ld.bu 0x4[r29],r13
ram:0003d2aa  mov r13,r8
ram:0003d2ac  mov 0xcae54,r6
ram:0003d2b2  jarl 0x0002eac0,lp
ram:0003d2b6  movea 0x198,r28,r6
ram:0003d2ba  ld.bu 0x1[r29],r12
ram:0003d2be  mov r12,r7
ram:0003d2c0  movea 0x14,sp,r11
ram:0003d2c4  st.w r11,0x0[sp]
ram:0003d2c8  mov 0x0,r8
ram:0003d2ca  mov 0x1,r9
ram:0003d2cc  jarl 0x0003e5a2,lp
ram:0003d2d0  br 0x0003d2fa
ram:0003d2d2  LAB_ram_0003d2d2: jarl 0x0003c54a,lp
ram:0003d2d6  mov r10,r6
ram:0003d2d8  mov 0x2,r7
ram:0003d2da  jarl 0x0002ea64,lp
ram:0003d2de  ld.bu 0x2[r29],r10
ram:0003d2e2  mov r10,r7
ram:0003d2e4  mov 0xcad78,r6
ram:0003d2ea  jarl 0x0002eac0,lp
ram:0003d2ee  mov 0x0,r10
ram:0003d2f0  mov 0x4,r17
ram:0003d2f2  st.w r17,0x14[sp]
ram:0003d2f6  st.b r0,0x4[r29]
ram:0003d2fa  LAB_ram_0003d2fa: mov r28,r6
ram:0003d2fc  ld.bu 0x1[r29],r16
ram:0003d300  mov r16,r7
ram:0003d302  ld.bu 0x2[r29],r15
ram:0003d306  mov r15,r8
ram:0003d308  mov r10,r9
ram:0003d30a  ld.w 0x14[sp],r14
ram:0003d30e  st.w r14,0x0[sp]
ram:0003d312  ld.bu 0x4[r29],r13
ram:0003d316  st.w r13,0x4[sp]
ram:0003d31a  ld.bu 0x3[r29],r12
ram:0003d31e  st.w r12,0x8[sp]
ram:0003d322  jarl 0x0003d33e,lp
ram:0003d326  mov r28,r6
ram:0003d328  jarl 0x0003d57e,lp
ram:0003d32c  ld.w 0x20[sp],lp
ram:0003d330  ld.w 0x18[sp],r29
ram:0003d334  ld.w 0x1c[sp],r28
ram:0003d338  addi 0x24,sp,sp
ram:0003d33c  jmp [lp]
*/
