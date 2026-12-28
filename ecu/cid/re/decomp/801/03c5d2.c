// CPriorityHandling_HandleRequest @ ram:0003c5d2  (1482 bytes)

/* One display request (types 0-4, 6 main; 10-14, 16 popup), answers it and recalculates */

void CPriorityHandling_HandleRequest(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = 4;
  bVar1 = param_2[2];
  if (bVar1 < 0x10) {
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Add(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],0,
                                   &local_10);
      }
      else if (bVar1 == 1) {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_MDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Add(param_1,param_2[1],param_2[4],*param_2,param_2[6],param_2[7],1,
                                   &local_10);
      }
      else {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Change
                          (param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],param_2[7],0
                           ,&local_10);
      }
      goto LAB_ram_0003cb58;
    }
    if (bVar1 < 4) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = CPriorityTable_Change
                        (param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],param_2[7],1,
                         &local_10);
      goto LAB_ram_0003cb58;
    }
    if (bVar1 == 4) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_MDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = CPriorityTable_Delete(param_1,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003cb58;
    }
    if (bVar1 == 6) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_MDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = CPriorityTable_Delete(param_1,param_2[1],0,1,&local_10);
      goto LAB_ram_0003cb58;
    }
  }
  else {
    if (bVar1 < 0x13) {
      if (bVar1 < 0x11) {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT: FU: %d Priority:%d Src:0x%x Attrib:%d\n",
                   param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Add(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                   param_2[7],0,&local_10);
      }
      else if (bVar1 == 0x11) {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_ADD_PDRT_AND_CLEAN: FU: %d Priority:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Add(param_1 + 0x198,param_2[1],param_2[4],*param_2,param_2[6],
                                   param_2[7],1,&local_10);
      }
      else {
        uVar2 = Dah_GetLog();
        log_begin_module(uVar2,8);
        log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                   ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
        uVar2 = CPriorityTable_Change
                          (param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                           param_2[7],0,&local_10);
      }
      goto LAB_ram_0003cb58;
    }
    if (bVar1 < 0x14) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = CPriorityTable_Change
                        (param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                         param_2[7],1,&local_10);
      goto LAB_ram_0003cb58;
    }
    if (bVar1 == 0x14) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_PDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = CPriorityTable_Delete(param_1 + 0x198,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003cb58;
    }
    if (bVar1 == 0x16) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_PDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = CPriorityTable_Delete(param_1 + 0x198,param_2[1],0,1,&local_10);
      goto LAB_ram_0003cb58;
    }
  }
  uVar2 = Dah_GetLog();
  log_begin_module(uVar2,2);
  log_printf("Unknown RR-Type: %d, reject request",param_2[2]);
  uVar2 = 0;
  local_10 = 4;
  param_2[4] = 0;
LAB_ram_0003cb58:
  CPriorityHandling_SendDisplayPriorityResponse
            (param_1,param_2[1],param_2[2],uVar2,local_10,param_2[4],param_2[3]);
  CPriorityHandling_Calculate(param_1);
  return;
}


/* ---- disassembly ----
ram:0003c5d2  addi -0x24,sp,sp
ram:0003c5d6  st.w lp,0x20[sp]
ram:0003c5da  st.w r28,0x1c[sp]
ram:0003c5de  st.w r29,0x18[sp]
ram:0003c5e2  mov r6,r28
ram:0003c5e4  mov r7,r29
ram:0003c5e6  mov 0x0,r10
ram:0003c5e8  mov 0x4,r17
ram:0003c5ea  st.w r17,0x14[sp]
ram:0003c5ee  ld.bu 0x2[r29],r10
ram:0003c5f2  movea 0x10,r0,r18
ram:0003c5f6  cmp r18,r10
ram:0003c5f8  bnc 0x0003c622
ram:0003c5fa  cmp 0x3,r10
ram:0003c5fc  bnc 0x0003c608
ram:0003c5fe  cmp 0x1,r10
ram:0003c600  bc 0x0003c662
ram:0003c602  be 0x0003c6d2
ram:0003c604  jr 0x0003c744
ram:0003c608  LAB_ram_0003c608: cmp 0x4,r10
ram:0003c60a  bnc 0x0003c610
ram:0003c60c  jr 0x0003c7c4
ram:0003c610  LAB_ram_0003c610: bne 0x0003c616
ram:0003c612  jr 0x0003c846
ram:0003c616  LAB_ram_0003c616: cmp 0x6,r10
ram:0003c618  bne 0x0003c61e
ram:0003c61a  jr 0x0003c888
ram:0003c61e  LAB_ram_0003c61e: jr 0x0003cb30
ram:0003c622  LAB_ram_0003c622: movea 0x13,r0,r18
ram:0003c626  cmp r18,r10
ram:0003c628  bnc 0x0003c640
ram:0003c62a  movea 0x11,r0,r18
ram:0003c62e  cmp r18,r10
ram:0003c630  bnc 0x0003c636
ram:0003c632  jr 0x0003c8c6
ram:0003c636  LAB_ram_0003c636: bne 0x0003c63c
ram:0003c638  jr 0x0003c938
ram:0003c63c  LAB_ram_0003c63c: jr 0x0003c9ac
ram:0003c640  LAB_ram_0003c640: movea 0x14,r0,r18
ram:0003c644  cmp r18,r10
ram:0003c646  bnc 0x0003c64c
ram:0003c648  jr 0x0003ca2e
ram:0003c64c  LAB_ram_0003c64c: bne 0x0003c652
ram:0003c64e  jr 0x0003cab0
ram:0003c652  LAB_ram_0003c652: movea 0x16,r0,r18
ram:0003c656  cmp r18,r10
ram:0003c658  bne 0x0003c65e
ram:0003c65a  jr 0x0003caf2
ram:0003c65e  LAB_ram_0003c65e: jr 0x0003cb30
ram:0003c662  LAB_ram_0003c662: jarl 0x0003bda8,lp
ram:0003c666  mov r10,r6
ram:0003c668  mov 0x8,r7
ram:0003c66a  jarl 0x0002e1d4,lp
ram:0003c66e  ld.bu 0x1[r29],r16
ram:0003c672  mov r16,r7
ram:0003c674  ld.bu 0x4[r29],r15
ram:0003c678  mov r15,r8
ram:0003c67a  ld.bu 0x0[r29],r14
ram:0003c67e  mov r14,r9
ram:0003c680  ld.bu 0x6[r29],r13
ram:0003c684  st.w r13,0x0[sp]
ram:0003c688  ld.bu 0x7[r29],r12
ram:0003c68c  st.w r12,0x4[sp]
ram:0003c690  mov 0xc5450,r6
ram:0003c696  jarl 0x0002e230,lp
ram:0003c69a  mov r28,r6
ram:0003c69c  ld.bu 0x1[r29],r11
ram:0003c6a0  mov r11,r7
ram:0003c6a2  ld.bu 0x4[r29],r10
ram:0003c6a6  mov r10,r8
ram:0003c6a8  ld.bu 0x0[r29],r17
ram:0003c6ac  mov r17,r9
ram:0003c6ae  ld.bu 0x6[r29],r16
ram:0003c6b2  st.w r16,0x0[sp]
ram:0003c6b6  ld.bu 0x7[r29],r15
ram:0003c6ba  st.w r15,0x4[sp]
ram:0003c6be  st.w r0,0x8[sp]
ram:0003c6c2  movea 0x14,sp,r14
ram:0003c6c6  st.w r14,0xc[sp]
ram:0003c6ca  jarl 0x0003dae2,lp
ram:0003c6ce  jr 0x0003cb58
ram:0003c6d2  LAB_ram_0003c6d2: jarl 0x0003bda8,lp
ram:0003c6d6  mov r10,r6
ram:0003c6d8  mov 0x8,r7
ram:0003c6da  jarl 0x0002e1d4,lp
ram:0003c6de  ld.bu 0x1[r29],r13
ram:0003c6e2  mov r13,r7
ram:0003c6e4  ld.bu 0x4[r29],r12
ram:0003c6e8  mov r12,r8
ram:0003c6ea  ld.bu 0x0[r29],r11
ram:0003c6ee  mov r11,r9
ram:0003c6f0  ld.bu 0x6[r29],r10
ram:0003c6f4  st.w r10,0x0[sp]
ram:0003c6f8  ld.bu 0x7[r29],r17
ram:0003c6fc  st.w r17,0x4[sp]
ram:0003c700  mov 0xc549c,r6
ram:0003c706  jarl 0x0002e230,lp
ram:0003c70a  mov r28,r6
ram:0003c70c  ld.bu 0x1[r29],r16
ram:0003c710  mov r16,r7
ram:0003c712  ld.bu 0x4[r29],r15
ram:0003c716  mov r15,r8
ram:0003c718  ld.bu 0x0[r29],r14
ram:0003c71c  mov r14,r9
ram:0003c71e  ld.bu 0x6[r29],r13
ram:0003c722  st.w r13,0x0[sp]
ram:0003c726  ld.bu 0x7[r29],r12
ram:0003c72a  st.w r12,0x4[sp]
ram:0003c72e  mov 0x1,r11
ram:0003c730  st.w r11,0x8[sp]
ram:0003c734  movea 0x14,sp,r10
ram:0003c738  st.w r10,0xc[sp]
ram:0003c73c  jarl 0x0003dae2,lp
ram:0003c740  jr 0x0003cb58
ram:0003c744  LAB_ram_0003c744: jarl 0x0003bda8,lp
ram:0003c748  mov r10,r6
ram:0003c74a  mov 0x8,r7
ram:0003c74c  jarl 0x0002e1d4,lp
ram:0003c750  ld.bu 0x1[r29],r17
ram:0003c754  mov r17,r7
ram:0003c756  ld.bu 0x4[r29],r16
ram:0003c75a  mov r16,r8
ram:0003c75c  ld.bu 0x3[r29],r15
ram:0003c760  mov r15,r9
ram:0003c762  ld.bu 0x0[r29],r14
ram:0003c766  st.w r14,0x0[sp]
ram:0003c76a  ld.bu 0x6[r29],r13
ram:0003c76e  st.w r13,0x4[sp]
ram:0003c772  ld.bu 0x7[r29],r12
ram:0003c776  st.w r12,0x8[sp]
ram:0003c77a  mov 0xc54f0,r6
ram:0003c780  jarl 0x0002e230,lp
ram:0003c784  mov r28,r6
ram:0003c786  ld.bu 0x1[r29],r11
ram:0003c78a  mov r11,r7
ram:0003c78c  ld.bu 0x3[r29],r10
ram:0003c790  mov r10,r8
ram:0003c792  ld.bu 0x4[r29],r17
ram:0003c796  mov r17,r9
ram:0003c798  ld.bu 0x0[r29],r16
ram:0003c79c  st.w r16,0x0[sp]
ram:0003c7a0  ld.bu 0x6[r29],r15
ram:0003c7a4  st.w r15,0x4[sp]
ram:0003c7a8  ld.bu 0x7[r29],r14
ram:0003c7ac  st.w r14,0x8[sp]
ram:0003c7b0  st.w r0,0xc[sp]
ram:0003c7b4  movea 0x14,sp,r13
ram:0003c7b8  st.w r13,0x10[sp]
ram:0003c7bc  jarl 0x0003dc90,lp
ram:0003c7c0  jr 0x0003cb58
ram:0003c7c4  LAB_ram_0003c7c4: jarl 0x0003bda8,lp
ram:0003c7c8  mov r10,r6
ram:0003c7ca  mov 0x8,r7
ram:0003c7cc  jarl 0x0002e1d4,lp
ram:0003c7d0  ld.bu 0x1[r29],r12
ram:0003c7d4  mov r12,r7
ram:0003c7d6  ld.bu 0x4[r29],r11
ram:0003c7da  mov r11,r8
ram:0003c7dc  ld.bu 0x3[r29],r10
ram:0003c7e0  mov r10,r9
ram:0003c7e2  ld.bu 0x0[r29],r17
ram:0003c7e6  st.w r17,0x0[sp]
ram:0003c7ea  ld.bu 0x6[r29],r16
ram:0003c7ee  st.w r16,0x4[sp]
ram:0003c7f2  ld.bu 0x7[r29],r15
ram:0003c7f6  st.w r15,0x8[sp]
ram:0003c7fa  mov 0xc5550,r6
ram:0003c800  jarl 0x0002e230,lp
ram:0003c804  mov r28,r6
ram:0003c806  ld.bu 0x1[r29],r14
ram:0003c80a  mov r14,r7
ram:0003c80c  ld.bu 0x3[r29],r13
ram:0003c810  mov r13,r8
ram:0003c812  ld.bu 0x4[r29],r12
ram:0003c816  mov r12,r9
ram:0003c818  ld.bu 0x0[r29],r11
ram:0003c81c  st.w r11,0x0[sp]
ram:0003c820  ld.bu 0x6[r29],r10
ram:0003c824  st.w r10,0x4[sp]
ram:0003c828  ld.bu 0x7[r29],r17
ram:0003c82c  st.w r17,0x8[sp]
ram:0003c830  mov 0x1,r16
ram:0003c832  st.w r16,0xc[sp]
ram:0003c836  movea 0x14,sp,r15
ram:0003c83a  st.w r15,0x10[sp]
ram:0003c83e  jarl 0x0003dc90,lp
ram:0003c842  jr 0x0003cb58
ram:0003c846  LAB_ram_0003c846: jarl 0x0003bda8,lp
ram:0003c84a  mov r10,r6
ram:0003c84c  mov 0x8,r7
ram:0003c84e  jarl 0x0002e1d4,lp
ram:0003c852  ld.bu 0x1[r29],r14
ram:0003c856  mov r14,r7
ram:0003c858  ld.bu 0x4[r29],r13
ram:0003c85c  mov r13,r8
ram:0003c85e  mov 0xc5358,r6
ram:0003c864  jarl 0x0002e230,lp
ram:0003c868  mov r28,r6
ram:0003c86a  ld.bu 0x1[r29],r12
ram:0003c86e  mov r12,r7
ram:0003c870  ld.bu 0x4[r29],r11
ram:0003c874  mov r11,r8
ram:0003c876  movea 0x14,sp,r10
ram:0003c87a  st.w r10,0x0[sp]
ram:0003c87e  mov 0x0,r9
ram:0003c880  jarl 0x0003de00,lp
ram:0003c884  jr 0x0003cb58
ram:0003c888  LAB_ram_0003c888: jarl 0x0003bda8,lp
ram:0003c88c  mov r10,r6
ram:0003c88e  mov 0x8,r7
ram:0003c890  jarl 0x0002e1d4,lp
ram:0003c894  ld.bu 0x1[r29],r17
ram:0003c898  mov r17,r7
ram:0003c89a  ld.bu 0x4[r29],r16
ram:0003c89e  mov r16,r8
ram:0003c8a0  mov 0xc5394,r6
ram:0003c8a6  jarl 0x0002e230,lp
ram:0003c8aa  mov r28,r6
ram:0003c8ac  ld.bu 0x1[r29],r15
ram:0003c8b0  mov r15,r7
ram:0003c8b2  movea 0x14,sp,r14
ram:0003c8b6  st.w r14,0x0[sp]
ram:0003c8ba  mov 0x0,r8
ram:0003c8bc  mov 0x1,r9
ram:0003c8be  jarl 0x0003de00,lp
ram:0003c8c2  jr 0x0003cb58
ram:0003c8c6  LAB_ram_0003c8c6: jarl 0x0003bda8,lp
ram:0003c8ca  mov r10,r6
ram:0003c8cc  mov 0x8,r7
ram:0003c8ce  jarl 0x0002e1d4,lp
ram:0003c8d2  ld.bu 0x1[r29],r13
ram:0003c8d6  mov r13,r7
ram:0003c8d8  ld.bu 0x4[r29],r12
ram:0003c8dc  mov r12,r8
ram:0003c8de  ld.bu 0x0[r29],r11
ram:0003c8e2  mov r11,r9
ram:0003c8e4  ld.bu 0x6[r29],r10
ram:0003c8e8  st.w r10,0x0[sp]
ram:0003c8ec  ld.bu 0x7[r29],r17
ram:0003c8f0  st.w r17,0x4[sp]
ram:0003c8f4  mov 0xc55b8,r6
ram:0003c8fa  jarl 0x0002e230,lp
ram:0003c8fe  movea 0x198,r28,r6
ram:0003c902  ld.bu 0x1[r29],r16
ram:0003c906  mov r16,r7
ram:0003c908  ld.bu 0x4[r29],r15
ram:0003c90c  mov r15,r8
ram:0003c90e  ld.bu 0x0[r29],r14
ram:0003c912  mov r14,r9
ram:0003c914  ld.bu 0x6[r29],r13
ram:0003c918  st.w r13,0x0[sp]
ram:0003c91c  ld.bu 0x7[r29],r12
ram:0003c920  st.w r12,0x4[sp]
ram:0003c924  st.w r0,0x8[sp]
ram:0003c928  movea 0x14,sp,r11
ram:0003c92c  st.w r11,0xc[sp]
ram:0003c930  jarl 0x0003dae2,lp
ram:0003c934  jr 0x0003cb58
ram:0003c938  LAB_ram_0003c938: jarl 0x0003bda8,lp
ram:0003c93c  mov r10,r6
ram:0003c93e  mov 0x8,r7
ram:0003c940  jarl 0x0002e1d4,lp
ram:0003c944  ld.bu 0x1[r29],r10
ram:0003c948  mov r10,r7
ram:0003c94a  ld.bu 0x4[r29],r17
ram:0003c94e  mov r17,r8
ram:0003c950  ld.bu 0x0[r29],r16
ram:0003c954  mov r16,r9
ram:0003c956  ld.bu 0x6[r29],r15
ram:0003c95a  st.w r15,0x0[sp]
ram:0003c95e  ld.bu 0x7[r29],r14
ram:0003c962  st.w r14,0x4[sp]
ram:0003c966  mov 0xc5604,r6
ram:0003c96c  jarl 0x0002e230,lp
ram:0003c970  movea 0x198,r28,r6
ram:0003c974  ld.bu 0x1[r29],r13
ram:0003c978  mov r13,r7
ram:0003c97a  ld.bu 0x4[r29],r12
ram:0003c97e  mov r12,r8
ram:0003c980  ld.bu 0x0[r29],r11
ram:0003c984  mov r11,r9
ram:0003c986  ld.bu 0x6[r29],r10
ram:0003c98a  st.w r10,0x0[sp]
ram:0003c98e  ld.bu 0x7[r29],r17
ram:0003c992  st.w r17,0x4[sp]
ram:0003c996  mov 0x1,r16
ram:0003c998  st.w r16,0x8[sp]
ram:0003c99c  movea 0x14,sp,r15
ram:0003c9a0  st.w r15,0xc[sp]
ram:0003c9a4  jarl 0x0003dae2,lp
ram:0003c9a8  jr 0x0003cb58
ram:0003c9ac  LAB_ram_0003c9ac: jarl 0x0003bda8,lp
ram:0003c9b0  mov r10,r6
ram:0003c9b2  mov 0x8,r7
ram:0003c9b4  jarl 0x0002e1d4,lp
ram:0003c9b8  ld.bu 0x1[r29],r14
ram:0003c9bc  mov r14,r7
ram:0003c9be  ld.bu 0x4[r29],r13
ram:0003c9c2  mov r13,r8
ram:0003c9c4  ld.bu 0x3[r29],r12
ram:0003c9c8  mov r12,r9
ram:0003c9ca  ld.bu 0x0[r29],r11
ram:0003c9ce  st.w r11,0x0[sp]
ram:0003c9d2  ld.bu 0x6[r29],r10
ram:0003c9d6  st.w r10,0x4[sp]
ram:0003c9da  ld.bu 0x7[r29],r17
ram:0003c9de  st.w r17,0x8[sp]
ram:0003c9e2  mov 0xc5658,r6
ram:0003c9e8  jarl 0x0002e230,lp
ram:0003c9ec  movea 0x198,r28,r6
ram:0003c9f0  ld.bu 0x1[r29],r16
ram:0003c9f4  mov r16,r7
ram:0003c9f6  ld.bu 0x3[r29],r15
ram:0003c9fa  mov r15,r8
ram:0003c9fc  ld.bu 0x4[r29],r14
ram:0003ca00  mov r14,r9
ram:0003ca02  ld.bu 0x0[r29],r13
ram:0003ca06  st.w r13,0x0[sp]
ram:0003ca0a  ld.bu 0x6[r29],r12
ram:0003ca0e  st.w r12,0x4[sp]
ram:0003ca12  ld.bu 0x7[r29],r11
ram:0003ca16  st.w r11,0x8[sp]
ram:0003ca1a  st.w r0,0xc[sp]
ram:0003ca1e  movea 0x14,sp,r10
ram:0003ca22  st.w r10,0x10[sp]
ram:0003ca26  jarl 0x0003dc90,lp
ram:0003ca2a  jr 0x0003cb58
ram:0003ca2e  LAB_ram_0003ca2e: jarl 0x0003bda8,lp
ram:0003ca32  mov r10,r6
ram:0003ca34  mov 0x8,r7
ram:0003ca36  jarl 0x0002e1d4,lp
ram:0003ca3a  ld.bu 0x1[r29],r17
ram:0003ca3e  mov r17,r7
ram:0003ca40  ld.bu 0x4[r29],r16
ram:0003ca44  mov r16,r8
ram:0003ca46  ld.bu 0x3[r29],r15
ram:0003ca4a  mov r15,r9
ram:0003ca4c  ld.bu 0x0[r29],r14
ram:0003ca50  st.w r14,0x0[sp]
ram:0003ca54  ld.bu 0x6[r29],r13
ram:0003ca58  st.w r13,0x4[sp]
ram:0003ca5c  ld.bu 0x7[r29],r12
ram:0003ca60  st.w r12,0x8[sp]
ram:0003ca64  mov 0xc56b8,r6
ram:0003ca6a  jarl 0x0002e230,lp
ram:0003ca6e  movea 0x198,r28,r6
ram:0003ca72  ld.bu 0x1[r29],r11
ram:0003ca76  mov r11,r7
ram:0003ca78  ld.bu 0x3[r29],r10
ram:0003ca7c  mov r10,r8
ram:0003ca7e  ld.bu 0x4[r29],r17
ram:0003ca82  mov r17,r9
ram:0003ca84  ld.bu 0x0[r29],r16
ram:0003ca88  st.w r16,0x0[sp]
ram:0003ca8c  ld.bu 0x6[r29],r15
ram:0003ca90  st.w r15,0x4[sp]
ram:0003ca94  ld.bu 0x7[r29],r14
ram:0003ca98  st.w r14,0x8[sp]
ram:0003ca9c  mov 0x1,r13
ram:0003ca9e  st.w r13,0xc[sp]
ram:0003caa2  movea 0x14,sp,r12
ram:0003caa6  st.w r12,0x10[sp]
ram:0003caaa  jarl 0x0003dc90,lp
ram:0003caae  br 0x0003cb58
ram:0003cab0  LAB_ram_0003cab0: jarl 0x0003bda8,lp
ram:0003cab4  mov r10,r6
ram:0003cab6  mov 0x8,r7
ram:0003cab8  jarl 0x0002e1d4,lp
ram:0003cabc  ld.bu 0x1[r29],r11
ram:0003cac0  mov r11,r7
ram:0003cac2  ld.bu 0x4[r29],r10
ram:0003cac6  mov r10,r8
ram:0003cac8  mov 0xc53d4,r6
ram:0003cace  jarl 0x0002e230,lp
ram:0003cad2  movea 0x198,r28,r6
ram:0003cad6  ld.bu 0x1[r29],r17
ram:0003cada  mov r17,r7
ram:0003cadc  ld.bu 0x4[r29],r16
ram:0003cae0  mov r16,r8
ram:0003cae2  movea 0x14,sp,r15
ram:0003cae6  st.w r15,0x0[sp]
ram:0003caea  mov 0x0,r9
ram:0003caec  jarl 0x0003de00,lp
ram:0003caf0  br 0x0003cb58
ram:0003caf2  LAB_ram_0003caf2: jarl 0x0003bda8,lp
ram:0003caf6  mov r10,r6
ram:0003caf8  mov 0x8,r7
ram:0003cafa  jarl 0x0002e1d4,lp
ram:0003cafe  ld.bu 0x1[r29],r14
ram:0003cb02  mov r14,r7
ram:0003cb04  ld.bu 0x4[r29],r13
ram:0003cb08  mov r13,r8
ram:0003cb0a  mov 0xc5410,r6
ram:0003cb10  jarl 0x0002e230,lp
ram:0003cb14  movea 0x198,r28,r6
ram:0003cb18  ld.bu 0x1[r29],r12
ram:0003cb1c  mov r12,r7
ram:0003cb1e  movea 0x14,sp,r11
ram:0003cb22  st.w r11,0x0[sp]
ram:0003cb26  mov 0x0,r8
ram:0003cb28  mov 0x1,r9
ram:0003cb2a  jarl 0x0003de00,lp
ram:0003cb2e  br 0x0003cb58
ram:0003cb30  LAB_ram_0003cb30: jarl 0x0003bda8,lp
ram:0003cb34  mov r10,r6
ram:0003cb36  mov 0x2,r7
ram:0003cb38  jarl 0x0002e1d4,lp
ram:0003cb3c  ld.bu 0x2[r29],r10
ram:0003cb40  mov r10,r7
ram:0003cb42  mov 0xc5334,r6
ram:0003cb48  jarl 0x0002e230,lp
ram:0003cb4c  mov 0x0,r10
ram:0003cb4e  mov 0x4,r17
ram:0003cb50  st.w r17,0x14[sp]
ram:0003cb54  st.b r0,0x4[r29]
ram:0003cb58  LAB_ram_0003cb58: mov r28,r6
ram:0003cb5a  ld.bu 0x1[r29],r16
ram:0003cb5e  mov r16,r7
ram:0003cb60  ld.bu 0x2[r29],r15
ram:0003cb64  mov r15,r8
ram:0003cb66  mov r10,r9
ram:0003cb68  ld.w 0x14[sp],r14
ram:0003cb6c  st.w r14,0x0[sp]
ram:0003cb70  ld.bu 0x4[r29],r13
ram:0003cb74  st.w r13,0x4[sp]
ram:0003cb78  ld.bu 0x3[r29],r12
ram:0003cb7c  st.w r12,0x8[sp]
ram:0003cb80  jarl 0x0003cb9c,lp
ram:0003cb84  mov r28,r6
ram:0003cb86  jarl 0x0003cddc,lp
ram:0003cb8a  ld.w 0x20[sp],lp
ram:0003cb8e  ld.w 0x18[sp],r29
ram:0003cb92  ld.w 0x1c[sp],r28
ram:0003cb96  addi 0x24,sp,sp
ram:0003cb9a  jmp [lp]
*/
