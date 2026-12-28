// FUN_ram_0003d00a @ ram:0003d00a  (1482 bytes)

void FUN_ram_0003d00a(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = 4;
  bVar1 = param_2[2];
  if (bVar1 < 0x10) {
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e51a(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],0,
                                 &local_10);
      }
      else if (bVar1 == 1) {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e51a(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],1,
                                 &local_10);
      }
      else {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e6c8(param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                                 param_2[7],0,&local_10);
      }
      goto LAB_ram_0003d590;
    }
    if (bVar1 < 4) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = FUN_ram_0003e6c8(param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                               param_2[7],1,&local_10);
      goto LAB_ram_0003d590;
    }
    if (bVar1 == 4) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_MDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = FUN_ram_0003e838(param_1,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003d590;
    }
    if (bVar1 == 6) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_MDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = FUN_ram_0003e838(param_1,param_2[1],0,1,&local_10);
      goto LAB_ram_0003d590;
    }
  }
  else {
    if (bVar1 < 0x13) {
      if (bVar1 < 0x11) {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e51a(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                 param_2[7],0,&local_10);
      }
      else if (bVar1 == 0x11) {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e51a(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                 param_2[7],1,&local_10);
      }
      else {
        uVar2 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = FUN_ram_0003e6c8(param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,
                                 param_2[6],param_2[7],0,&local_10);
      }
      goto LAB_ram_0003d590;
    }
    if (bVar1 < 0x14) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = FUN_ram_0003e6c8(param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                               param_2[7],1,&local_10);
      goto LAB_ram_0003d590;
    }
    if (bVar1 == 0x14) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_PDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = FUN_ram_0003e838(param_1 + 0x198,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003d590;
    }
    if (bVar1 == 0x16) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_PDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = FUN_ram_0003e838(param_1 + 0x198,param_2[1],0,1,&local_10);
      goto LAB_ram_0003d590;
    }
  }
  uVar2 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar2,2);
  log_printf("Unknown RR-Type: %d, reject request",param_2[2]);
  uVar2 = 0;
  local_10 = 4;
  param_2[4] = 0;
LAB_ram_0003d590:
  FUN_ram_0003d5d4(param_1,param_2[1],param_2[2],uVar2,local_10,param_2[4],param_2[3]);
  FUN_ram_0003d814(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d00a  addi -0x24,sp,sp
ram:0003d00e  st.w lp,0x20[sp]
ram:0003d012  st.w r28,0x1c[sp]
ram:0003d016  st.w r29,0x18[sp]
ram:0003d01a  mov r6,r28
ram:0003d01c  mov r7,r29
ram:0003d01e  mov 0x0,r10
ram:0003d020  mov 0x4,r17
ram:0003d022  st.w r17,0x14[sp]
ram:0003d026  ld.bu 0x2[r29],r10
ram:0003d02a  movea 0x10,r0,r18
ram:0003d02e  cmp r18,r10
ram:0003d030  bnc 0x0003d05a
ram:0003d032  cmp 0x3,r10
ram:0003d034  bnc 0x0003d040
ram:0003d036  cmp 0x1,r10
ram:0003d038  bc 0x0003d09a
ram:0003d03a  be 0x0003d10a
ram:0003d03c  jr 0x0003d17c
ram:0003d040  LAB_ram_0003d040: cmp 0x4,r10
ram:0003d042  bnc 0x0003d048
ram:0003d044  jr 0x0003d1fc
ram:0003d048  LAB_ram_0003d048: bne 0x0003d04e
ram:0003d04a  jr 0x0003d27e
ram:0003d04e  LAB_ram_0003d04e: cmp 0x6,r10
ram:0003d050  bne 0x0003d056
ram:0003d052  jr 0x0003d2c0
ram:0003d056  LAB_ram_0003d056: jr 0x0003d568
ram:0003d05a  LAB_ram_0003d05a: movea 0x13,r0,r18
ram:0003d05e  cmp r18,r10
ram:0003d060  bnc 0x0003d078
ram:0003d062  movea 0x11,r0,r18
ram:0003d066  cmp r18,r10
ram:0003d068  bnc 0x0003d06e
ram:0003d06a  jr 0x0003d2fe
ram:0003d06e  LAB_ram_0003d06e: bne 0x0003d074
ram:0003d070  jr 0x0003d370
ram:0003d074  LAB_ram_0003d074: jr 0x0003d3e4
ram:0003d078  LAB_ram_0003d078: movea 0x14,r0,r18
ram:0003d07c  cmp r18,r10
ram:0003d07e  bnc 0x0003d084
ram:0003d080  jr 0x0003d466
ram:0003d084  LAB_ram_0003d084: bne 0x0003d08a
ram:0003d086  jr 0x0003d4e8
ram:0003d08a  LAB_ram_0003d08a: movea 0x16,r0,r18
ram:0003d08e  cmp r18,r10
ram:0003d090  bne 0x0003d096
ram:0003d092  jr 0x0003d52a
ram:0003d096  LAB_ram_0003d096: jr 0x0003d568
ram:0003d09a  LAB_ram_0003d09a: jarl 0x0003c7e0,lp
ram:0003d09e  mov r10,r6
ram:0003d0a0  mov 0x8,r7
ram:0003d0a2  jarl 0x0002ed06,lp
ram:0003d0a6  ld.bu 0x1[r29],r16
ram:0003d0aa  mov r16,r7
ram:0003d0ac  ld.bu 0x4[r29],r15
ram:0003d0b0  mov r15,r8
ram:0003d0b2  ld.bu 0x0[r29],r14
ram:0003d0b6  mov r14,r9
ram:0003d0b8  ld.bu 0x6[r29],r13
ram:0003d0bc  st.w r13,0x0[sp]
ram:0003d0c0  ld.bu 0x7[r29],r12
ram:0003d0c4  st.w r12,0x4[sp]
ram:0003d0c8  mov 0xca03c,r6
ram:0003d0ce  jarl 0x0002ed62,lp
ram:0003d0d2  mov r28,r6
ram:0003d0d4  ld.bu 0x1[r29],r11
ram:0003d0d8  mov r11,r7
ram:0003d0da  ld.bu 0x4[r29],r10
ram:0003d0de  mov r10,r8
ram:0003d0e0  ld.bu 0x0[r29],r17
ram:0003d0e4  mov r17,r9
ram:0003d0e6  ld.bu 0x6[r29],r16
ram:0003d0ea  st.w r16,0x0[sp]
ram:0003d0ee  ld.bu 0x7[r29],r15
ram:0003d0f2  st.w r15,0x4[sp]
ram:0003d0f6  st.w r0,0x8[sp]
ram:0003d0fa  movea 0x14,sp,r14
ram:0003d0fe  st.w r14,0xc[sp]
ram:0003d102  jarl 0x0003e51a,lp
ram:0003d106  jr 0x0003d590
ram:0003d10a  LAB_ram_0003d10a: jarl 0x0003c7e0,lp
ram:0003d10e  mov r10,r6
ram:0003d110  mov 0x8,r7
ram:0003d112  jarl 0x0002ed06,lp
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
ram:0003d138  mov 0xca088,r6
ram:0003d13e  jarl 0x0002ed62,lp
ram:0003d142  mov r28,r6
ram:0003d144  ld.bu 0x1[r29],r16
ram:0003d148  mov r16,r7
ram:0003d14a  ld.bu 0x4[r29],r15
ram:0003d14e  mov r15,r8
ram:0003d150  ld.bu 0x0[r29],r14
ram:0003d154  mov r14,r9
ram:0003d156  ld.bu 0x6[r29],r13
ram:0003d15a  st.w r13,0x0[sp]
ram:0003d15e  ld.bu 0x7[r29],r12
ram:0003d162  st.w r12,0x4[sp]
ram:0003d166  mov 0x1,r11
ram:0003d168  st.w r11,0x8[sp]
ram:0003d16c  movea 0x14,sp,r10
ram:0003d170  st.w r10,0xc[sp]
ram:0003d174  jarl 0x0003e51a,lp
ram:0003d178  jr 0x0003d590
ram:0003d17c  LAB_ram_0003d17c: jarl 0x0003c7e0,lp
ram:0003d180  mov r10,r6
ram:0003d182  mov 0x8,r7
ram:0003d184  jarl 0x0002ed06,lp
ram:0003d188  ld.bu 0x1[r29],r17
ram:0003d18c  mov r17,r7
ram:0003d18e  ld.bu 0x4[r29],r16
ram:0003d192  mov r16,r8
ram:0003d194  ld.bu 0x3[r29],r15
ram:0003d198  mov r15,r9
ram:0003d19a  ld.bu 0x0[r29],r14
ram:0003d19e  st.w r14,0x0[sp]
ram:0003d1a2  ld.bu 0x6[r29],r13
ram:0003d1a6  st.w r13,0x4[sp]
ram:0003d1aa  ld.bu 0x7[r29],r12
ram:0003d1ae  st.w r12,0x8[sp]
ram:0003d1b2  mov 0xca0dc,r6
ram:0003d1b8  jarl 0x0002ed62,lp
ram:0003d1bc  mov r28,r6
ram:0003d1be  ld.bu 0x1[r29],r11
ram:0003d1c2  mov r11,r7
ram:0003d1c4  ld.bu 0x3[r29],r10
ram:0003d1c8  mov r10,r8
ram:0003d1ca  ld.bu 0x4[r29],r17
ram:0003d1ce  mov r17,r9
ram:0003d1d0  ld.bu 0x0[r29],r16
ram:0003d1d4  st.w r16,0x0[sp]
ram:0003d1d8  ld.bu 0x6[r29],r15
ram:0003d1dc  st.w r15,0x4[sp]
ram:0003d1e0  ld.bu 0x7[r29],r14
ram:0003d1e4  st.w r14,0x8[sp]
ram:0003d1e8  st.w r0,0xc[sp]
ram:0003d1ec  movea 0x14,sp,r13
ram:0003d1f0  st.w r13,0x10[sp]
ram:0003d1f4  jarl 0x0003e6c8,lp
ram:0003d1f8  jr 0x0003d590
ram:0003d1fc  LAB_ram_0003d1fc: jarl 0x0003c7e0,lp
ram:0003d200  mov r10,r6
ram:0003d202  mov 0x8,r7
ram:0003d204  jarl 0x0002ed06,lp
ram:0003d208  ld.bu 0x1[r29],r12
ram:0003d20c  mov r12,r7
ram:0003d20e  ld.bu 0x4[r29],r11
ram:0003d212  mov r11,r8
ram:0003d214  ld.bu 0x3[r29],r10
ram:0003d218  mov r10,r9
ram:0003d21a  ld.bu 0x0[r29],r17
ram:0003d21e  st.w r17,0x0[sp]
ram:0003d222  ld.bu 0x6[r29],r16
ram:0003d226  st.w r16,0x4[sp]
ram:0003d22a  ld.bu 0x7[r29],r15
ram:0003d22e  st.w r15,0x8[sp]
ram:0003d232  mov 0xca13c,r6
ram:0003d238  jarl 0x0002ed62,lp
ram:0003d23c  mov r28,r6
ram:0003d23e  ld.bu 0x1[r29],r14
ram:0003d242  mov r14,r7
ram:0003d244  ld.bu 0x3[r29],r13
ram:0003d248  mov r13,r8
ram:0003d24a  ld.bu 0x4[r29],r12
ram:0003d24e  mov r12,r9
ram:0003d250  ld.bu 0x0[r29],r11
ram:0003d254  st.w r11,0x0[sp]
ram:0003d258  ld.bu 0x6[r29],r10
ram:0003d25c  st.w r10,0x4[sp]
ram:0003d260  ld.bu 0x7[r29],r17
ram:0003d264  st.w r17,0x8[sp]
ram:0003d268  mov 0x1,r16
ram:0003d26a  st.w r16,0xc[sp]
ram:0003d26e  movea 0x14,sp,r15
ram:0003d272  st.w r15,0x10[sp]
ram:0003d276  jarl 0x0003e6c8,lp
ram:0003d27a  jr 0x0003d590
ram:0003d27e  LAB_ram_0003d27e: jarl 0x0003c7e0,lp
ram:0003d282  mov r10,r6
ram:0003d284  mov 0x8,r7
ram:0003d286  jarl 0x0002ed06,lp
ram:0003d28a  ld.bu 0x1[r29],r14
ram:0003d28e  mov r14,r7
ram:0003d290  ld.bu 0x4[r29],r13
ram:0003d294  mov r13,r8
ram:0003d296  mov 0xc9f44,r6
ram:0003d29c  jarl 0x0002ed62,lp
ram:0003d2a0  mov r28,r6
ram:0003d2a2  ld.bu 0x1[r29],r12
ram:0003d2a6  mov r12,r7
ram:0003d2a8  ld.bu 0x4[r29],r11
ram:0003d2ac  mov r11,r8
ram:0003d2ae  movea 0x14,sp,r10
ram:0003d2b2  st.w r10,0x0[sp]
ram:0003d2b6  mov 0x0,r9
ram:0003d2b8  jarl 0x0003e838,lp
ram:0003d2bc  jr 0x0003d590
ram:0003d2c0  LAB_ram_0003d2c0: jarl 0x0003c7e0,lp
ram:0003d2c4  mov r10,r6
ram:0003d2c6  mov 0x8,r7
ram:0003d2c8  jarl 0x0002ed06,lp
ram:0003d2cc  ld.bu 0x1[r29],r17
ram:0003d2d0  mov r17,r7
ram:0003d2d2  ld.bu 0x4[r29],r16
ram:0003d2d6  mov r16,r8
ram:0003d2d8  mov 0xc9f80,r6
ram:0003d2de  jarl 0x0002ed62,lp
ram:0003d2e2  mov r28,r6
ram:0003d2e4  ld.bu 0x1[r29],r15
ram:0003d2e8  mov r15,r7
ram:0003d2ea  movea 0x14,sp,r14
ram:0003d2ee  st.w r14,0x0[sp]
ram:0003d2f2  mov 0x0,r8
ram:0003d2f4  mov 0x1,r9
ram:0003d2f6  jarl 0x0003e838,lp
ram:0003d2fa  jr 0x0003d590
ram:0003d2fe  LAB_ram_0003d2fe: jarl 0x0003c7e0,lp
ram:0003d302  mov r10,r6
ram:0003d304  mov 0x8,r7
ram:0003d306  jarl 0x0002ed06,lp
ram:0003d30a  ld.bu 0x1[r29],r13
ram:0003d30e  mov r13,r7
ram:0003d310  ld.bu 0x4[r29],r12
ram:0003d314  mov r12,r8
ram:0003d316  ld.bu 0x0[r29],r11
ram:0003d31a  mov r11,r9
ram:0003d31c  ld.bu 0x6[r29],r10
ram:0003d320  st.w r10,0x0[sp]
ram:0003d324  ld.bu 0x7[r29],r17
ram:0003d328  st.w r17,0x4[sp]
ram:0003d32c  mov 0xca1a4,r6
ram:0003d332  jarl 0x0002ed62,lp
ram:0003d336  movea 0x198,r28,r6
ram:0003d33a  ld.bu 0x1[r29],r16
ram:0003d33e  mov r16,r7
ram:0003d340  ld.bu 0x4[r29],r15
ram:0003d344  mov r15,r8
ram:0003d346  ld.bu 0x0[r29],r14
ram:0003d34a  mov r14,r9
ram:0003d34c  ld.bu 0x6[r29],r13
ram:0003d350  st.w r13,0x0[sp]
ram:0003d354  ld.bu 0x7[r29],r12
ram:0003d358  st.w r12,0x4[sp]
ram:0003d35c  st.w r0,0x8[sp]
ram:0003d360  movea 0x14,sp,r11
ram:0003d364  st.w r11,0xc[sp]
ram:0003d368  jarl 0x0003e51a,lp
ram:0003d36c  jr 0x0003d590
ram:0003d370  LAB_ram_0003d370: jarl 0x0003c7e0,lp
ram:0003d374  mov r10,r6
ram:0003d376  mov 0x8,r7
ram:0003d378  jarl 0x0002ed06,lp
ram:0003d37c  ld.bu 0x1[r29],r10
ram:0003d380  mov r10,r7
ram:0003d382  ld.bu 0x4[r29],r17
ram:0003d386  mov r17,r8
ram:0003d388  ld.bu 0x0[r29],r16
ram:0003d38c  mov r16,r9
ram:0003d38e  ld.bu 0x6[r29],r15
ram:0003d392  st.w r15,0x0[sp]
ram:0003d396  ld.bu 0x7[r29],r14
ram:0003d39a  st.w r14,0x4[sp]
ram:0003d39e  mov 0xca1f0,r6
ram:0003d3a4  jarl 0x0002ed62,lp
ram:0003d3a8  movea 0x198,r28,r6
ram:0003d3ac  ld.bu 0x1[r29],r13
ram:0003d3b0  mov r13,r7
ram:0003d3b2  ld.bu 0x4[r29],r12
ram:0003d3b6  mov r12,r8
ram:0003d3b8  ld.bu 0x0[r29],r11
ram:0003d3bc  mov r11,r9
ram:0003d3be  ld.bu 0x6[r29],r10
ram:0003d3c2  st.w r10,0x0[sp]
ram:0003d3c6  ld.bu 0x7[r29],r17
ram:0003d3ca  st.w r17,0x4[sp]
ram:0003d3ce  mov 0x1,r16
ram:0003d3d0  st.w r16,0x8[sp]
ram:0003d3d4  movea 0x14,sp,r15
ram:0003d3d8  st.w r15,0xc[sp]
ram:0003d3dc  jarl 0x0003e51a,lp
ram:0003d3e0  jr 0x0003d590
ram:0003d3e4  LAB_ram_0003d3e4: jarl 0x0003c7e0,lp
ram:0003d3e8  mov r10,r6
ram:0003d3ea  mov 0x8,r7
ram:0003d3ec  jarl 0x0002ed06,lp
ram:0003d3f0  ld.bu 0x1[r29],r14
ram:0003d3f4  mov r14,r7
ram:0003d3f6  ld.bu 0x4[r29],r13
ram:0003d3fa  mov r13,r8
ram:0003d3fc  ld.bu 0x3[r29],r12
ram:0003d400  mov r12,r9
ram:0003d402  ld.bu 0x0[r29],r11
ram:0003d406  st.w r11,0x0[sp]
ram:0003d40a  ld.bu 0x6[r29],r10
ram:0003d40e  st.w r10,0x4[sp]
ram:0003d412  ld.bu 0x7[r29],r17
ram:0003d416  st.w r17,0x8[sp]
ram:0003d41a  mov 0xca244,r6
ram:0003d420  jarl 0x0002ed62,lp
ram:0003d424  movea 0x198,r28,r6
ram:0003d428  ld.bu 0x1[r29],r16
ram:0003d42c  mov r16,r7
ram:0003d42e  ld.bu 0x3[r29],r15
ram:0003d432  mov r15,r8
ram:0003d434  ld.bu 0x4[r29],r14
ram:0003d438  mov r14,r9
ram:0003d43a  ld.bu 0x0[r29],r13
ram:0003d43e  st.w r13,0x0[sp]
ram:0003d442  ld.bu 0x6[r29],r12
ram:0003d446  st.w r12,0x4[sp]
ram:0003d44a  ld.bu 0x7[r29],r11
ram:0003d44e  st.w r11,0x8[sp]
ram:0003d452  st.w r0,0xc[sp]
ram:0003d456  movea 0x14,sp,r10
ram:0003d45a  st.w r10,0x10[sp]
ram:0003d45e  jarl 0x0003e6c8,lp
ram:0003d462  jr 0x0003d590
ram:0003d466  LAB_ram_0003d466: jarl 0x0003c7e0,lp
ram:0003d46a  mov r10,r6
ram:0003d46c  mov 0x8,r7
ram:0003d46e  jarl 0x0002ed06,lp
ram:0003d472  ld.bu 0x1[r29],r17
ram:0003d476  mov r17,r7
ram:0003d478  ld.bu 0x4[r29],r16
ram:0003d47c  mov r16,r8
ram:0003d47e  ld.bu 0x3[r29],r15
ram:0003d482  mov r15,r9
ram:0003d484  ld.bu 0x0[r29],r14
ram:0003d488  st.w r14,0x0[sp]
ram:0003d48c  ld.bu 0x6[r29],r13
ram:0003d490  st.w r13,0x4[sp]
ram:0003d494  ld.bu 0x7[r29],r12
ram:0003d498  st.w r12,0x8[sp]
ram:0003d49c  mov 0xca2a4,r6
ram:0003d4a2  jarl 0x0002ed62,lp
ram:0003d4a6  movea 0x198,r28,r6
ram:0003d4aa  ld.bu 0x1[r29],r11
ram:0003d4ae  mov r11,r7
ram:0003d4b0  ld.bu 0x3[r29],r10
ram:0003d4b4  mov r10,r8
ram:0003d4b6  ld.bu 0x4[r29],r17
ram:0003d4ba  mov r17,r9
ram:0003d4bc  ld.bu 0x0[r29],r16
ram:0003d4c0  st.w r16,0x0[sp]
ram:0003d4c4  ld.bu 0x6[r29],r15
ram:0003d4c8  st.w r15,0x4[sp]
ram:0003d4cc  ld.bu 0x7[r29],r14
ram:0003d4d0  st.w r14,0x8[sp]
ram:0003d4d4  mov 0x1,r13
ram:0003d4d6  st.w r13,0xc[sp]
ram:0003d4da  movea 0x14,sp,r12
ram:0003d4de  st.w r12,0x10[sp]
ram:0003d4e2  jarl 0x0003e6c8,lp
ram:0003d4e6  br 0x0003d590
ram:0003d4e8  LAB_ram_0003d4e8: jarl 0x0003c7e0,lp
ram:0003d4ec  mov r10,r6
ram:0003d4ee  mov 0x8,r7
ram:0003d4f0  jarl 0x0002ed06,lp
ram:0003d4f4  ld.bu 0x1[r29],r11
ram:0003d4f8  mov r11,r7
ram:0003d4fa  ld.bu 0x4[r29],r10
ram:0003d4fe  mov r10,r8
ram:0003d500  mov 0xc9fc0,r6
ram:0003d506  jarl 0x0002ed62,lp
ram:0003d50a  movea 0x198,r28,r6
ram:0003d50e  ld.bu 0x1[r29],r17
ram:0003d512  mov r17,r7
ram:0003d514  ld.bu 0x4[r29],r16
ram:0003d518  mov r16,r8
ram:0003d51a  movea 0x14,sp,r15
ram:0003d51e  st.w r15,0x0[sp]
ram:0003d522  mov 0x0,r9
ram:0003d524  jarl 0x0003e838,lp
ram:0003d528  br 0x0003d590
ram:0003d52a  LAB_ram_0003d52a: jarl 0x0003c7e0,lp
ram:0003d52e  mov r10,r6
ram:0003d530  mov 0x8,r7
ram:0003d532  jarl 0x0002ed06,lp
ram:0003d536  ld.bu 0x1[r29],r14
ram:0003d53a  mov r14,r7
ram:0003d53c  ld.bu 0x4[r29],r13
ram:0003d540  mov r13,r8
ram:0003d542  mov 0xc9ffc,r6
ram:0003d548  jarl 0x0002ed62,lp
ram:0003d54c  movea 0x198,r28,r6
ram:0003d550  ld.bu 0x1[r29],r12
ram:0003d554  mov r12,r7
ram:0003d556  movea 0x14,sp,r11
ram:0003d55a  st.w r11,0x0[sp]
ram:0003d55e  mov 0x0,r8
ram:0003d560  mov 0x1,r9
ram:0003d562  jarl 0x0003e838,lp
ram:0003d566  br 0x0003d590
ram:0003d568  LAB_ram_0003d568: jarl 0x0003c7e0,lp
ram:0003d56c  mov r10,r6
ram:0003d56e  mov 0x2,r7
ram:0003d570  jarl 0x0002ed06,lp
ram:0003d574  ld.bu 0x2[r29],r10
ram:0003d578  mov r10,r7
ram:0003d57a  mov 0xc9f20,r6
ram:0003d580  jarl 0x0002ed62,lp
ram:0003d584  mov 0x0,r10
ram:0003d586  mov 0x4,r17
ram:0003d588  st.w r17,0x14[sp]
ram:0003d58c  st.b r0,0x4[r29]
ram:0003d590  LAB_ram_0003d590: mov r28,r6
ram:0003d592  ld.bu 0x1[r29],r16
ram:0003d596  mov r16,r7
ram:0003d598  ld.bu 0x2[r29],r15
ram:0003d59c  mov r15,r8
ram:0003d59e  mov r10,r9
ram:0003d5a0  ld.w 0x14[sp],r14
ram:0003d5a4  st.w r14,0x0[sp]
ram:0003d5a8  ld.bu 0x4[r29],r13
ram:0003d5ac  st.w r13,0x4[sp]
ram:0003d5b0  ld.bu 0x3[r29],r12
ram:0003d5b4  st.w r12,0x8[sp]
ram:0003d5b8  jarl 0x0003d5d4,lp
ram:0003d5bc  mov r28,r6
ram:0003d5be  jarl 0x0003d814,lp
ram:0003d5c2  ld.w 0x20[sp],lp
ram:0003d5c6  ld.w 0x18[sp],r29
ram:0003d5ca  ld.w 0x1c[sp],r28
ram:0003d5ce  addi 0x24,sp,sp
ram:0003d5d2  jmp [lp]
*/
