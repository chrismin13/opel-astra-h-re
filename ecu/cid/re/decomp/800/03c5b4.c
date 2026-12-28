// CPriorityHandling_HandleRequest @ ram:0003c5b4  (1482 bytes)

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
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 < 4) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_MDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = CPriorityTable_Change
                        (param_1,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],param_2[7],1,
                         &local_10);
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 == 4) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_MDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = CPriorityTable_Delete(param_1,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 == 6) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_MDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = CPriorityTable_Delete(param_1,param_2[1],0,1,&local_10);
      goto LAB_ram_0003cb3a;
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
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 < 0x14) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_CHANGE_PDRT_AND_CLEAN: FU: %d Priority:%d Priority Old:%d Src:0x%x Attrib:%d\n"
                 ,param_2[1],param_2[4],param_2[3],*param_2,param_2[6],param_2[7]);
      uVar2 = CPriorityTable_Change
                        (param_1 + 0x198,param_2[1],param_2[3],param_2[4],*param_2,param_2[6],
                         param_2[7],1,&local_10);
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 == 0x14) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_PDRT: FU: %d Priority:%d\n",param_2[1],param_2[4])
      ;
      uVar2 = CPriorityTable_Delete(param_1 + 0x198,param_2[1],param_2[4],0,&local_10);
      goto LAB_ram_0003cb3a;
    }
    if (bVar1 == 0x16) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,8);
      log_printf("DAH_DISP_PRIO_REQ_RRTYPE_DELETE_ALL_PDRT: FU: %d Priority:%d\n",param_2[1],
                 param_2[4]);
      uVar2 = CPriorityTable_Delete(param_1 + 0x198,param_2[1],0,1,&local_10);
      goto LAB_ram_0003cb3a;
    }
  }
  uVar2 = Dah_GetLog();
  log_begin_module(uVar2,2);
  log_printf("Unknown RR-Type: %d, reject request",param_2[2]);
  uVar2 = 0;
  local_10 = 4;
  param_2[4] = 0;
LAB_ram_0003cb3a:
  CPriorityHandling_SendDisplayPriorityResponse
            (param_1,param_2[1],param_2[2],uVar2,local_10,param_2[4],param_2[3]);
  CPriorityHandling_Calculate(param_1);
  return;
}


/* ---- disassembly ----
ram:0003c5b4  addi -0x24,sp,sp
ram:0003c5b8  st.w lp,0x20[sp]
ram:0003c5bc  st.w r28,0x1c[sp]
ram:0003c5c0  st.w r29,0x18[sp]
ram:0003c5c4  mov r6,r28
ram:0003c5c6  mov r7,r29
ram:0003c5c8  mov 0x0,r10
ram:0003c5ca  mov 0x4,r17
ram:0003c5cc  st.w r17,0x14[sp]
ram:0003c5d0  ld.bu 0x2[r29],r10
ram:0003c5d4  movea 0x10,r0,r18
ram:0003c5d8  cmp r18,r10
ram:0003c5da  bnc 0x0003c604
ram:0003c5dc  cmp 0x3,r10
ram:0003c5de  bnc 0x0003c5ea
ram:0003c5e0  cmp 0x1,r10
ram:0003c5e2  bc 0x0003c644
ram:0003c5e4  be 0x0003c6b4
ram:0003c5e6  jr 0x0003c726
ram:0003c5ea  LAB_ram_0003c5ea: cmp 0x4,r10
ram:0003c5ec  bnc 0x0003c5f2
ram:0003c5ee  jr 0x0003c7a6
ram:0003c5f2  LAB_ram_0003c5f2: bne 0x0003c5f8
ram:0003c5f4  jr 0x0003c828
ram:0003c5f8  LAB_ram_0003c5f8: cmp 0x6,r10
ram:0003c5fa  bne 0x0003c600
ram:0003c5fc  jr 0x0003c86a
ram:0003c600  LAB_ram_0003c600: jr 0x0003cb12
ram:0003c604  LAB_ram_0003c604: movea 0x13,r0,r18
ram:0003c608  cmp r18,r10
ram:0003c60a  bnc 0x0003c622
ram:0003c60c  movea 0x11,r0,r18
ram:0003c610  cmp r18,r10
ram:0003c612  bnc 0x0003c618
ram:0003c614  jr 0x0003c8a8
ram:0003c618  LAB_ram_0003c618: bne 0x0003c61e
ram:0003c61a  jr 0x0003c91a
ram:0003c61e  LAB_ram_0003c61e: jr 0x0003c98e
ram:0003c622  LAB_ram_0003c622: movea 0x14,r0,r18
ram:0003c626  cmp r18,r10
ram:0003c628  bnc 0x0003c62e
ram:0003c62a  jr 0x0003ca10
ram:0003c62e  LAB_ram_0003c62e: bne 0x0003c634
ram:0003c630  jr 0x0003ca92
ram:0003c634  LAB_ram_0003c634: movea 0x16,r0,r18
ram:0003c638  cmp r18,r10
ram:0003c63a  bne 0x0003c640
ram:0003c63c  jr 0x0003cad4
ram:0003c640  LAB_ram_0003c640: jr 0x0003cb12
ram:0003c644  LAB_ram_0003c644: jarl 0x0003bd8a,lp
ram:0003c648  mov r10,r6
ram:0003c64a  mov 0x8,r7
ram:0003c64c  jarl 0x0002e1c2,lp
ram:0003c650  ld.bu 0x1[r29],r16
ram:0003c654  mov r16,r7
ram:0003c656  ld.bu 0x4[r29],r15
ram:0003c65a  mov r15,r8
ram:0003c65c  ld.bu 0x0[r29],r14
ram:0003c660  mov r14,r9
ram:0003c662  ld.bu 0x6[r29],r13
ram:0003c666  st.w r13,0x0[sp]
ram:0003c66a  ld.bu 0x7[r29],r12
ram:0003c66e  st.w r12,0x4[sp]
ram:0003c672  mov 0xc4584,r6
ram:0003c678  jarl 0x0002e21e,lp
ram:0003c67c  mov r28,r6
ram:0003c67e  ld.bu 0x1[r29],r11
ram:0003c682  mov r11,r7
ram:0003c684  ld.bu 0x4[r29],r10
ram:0003c688  mov r10,r8
ram:0003c68a  ld.bu 0x0[r29],r17
ram:0003c68e  mov r17,r9
ram:0003c690  ld.bu 0x6[r29],r16
ram:0003c694  st.w r16,0x0[sp]
ram:0003c698  ld.bu 0x7[r29],r15
ram:0003c69c  st.w r15,0x4[sp]
ram:0003c6a0  st.w r0,0x8[sp]
ram:0003c6a4  movea 0x14,sp,r14
ram:0003c6a8  st.w r14,0xc[sp]
ram:0003c6ac  jarl 0x0003dac4,lp
ram:0003c6b0  jr 0x0003cb3a
ram:0003c6b4  LAB_ram_0003c6b4: jarl 0x0003bd8a,lp
ram:0003c6b8  mov r10,r6
ram:0003c6ba  mov 0x8,r7
ram:0003c6bc  jarl 0x0002e1c2,lp
ram:0003c6c0  ld.bu 0x1[r29],r13
ram:0003c6c4  mov r13,r7
ram:0003c6c6  ld.bu 0x4[r29],r12
ram:0003c6ca  mov r12,r8
ram:0003c6cc  ld.bu 0x0[r29],r11
ram:0003c6d0  mov r11,r9
ram:0003c6d2  ld.bu 0x6[r29],r10
ram:0003c6d6  st.w r10,0x0[sp]
ram:0003c6da  ld.bu 0x7[r29],r17
ram:0003c6de  st.w r17,0x4[sp]
ram:0003c6e2  mov 0xc45d0,r6
ram:0003c6e8  jarl 0x0002e21e,lp
ram:0003c6ec  mov r28,r6
ram:0003c6ee  ld.bu 0x1[r29],r16
ram:0003c6f2  mov r16,r7
ram:0003c6f4  ld.bu 0x4[r29],r15
ram:0003c6f8  mov r15,r8
ram:0003c6fa  ld.bu 0x0[r29],r14
ram:0003c6fe  mov r14,r9
ram:0003c700  ld.bu 0x6[r29],r13
ram:0003c704  st.w r13,0x0[sp]
ram:0003c708  ld.bu 0x7[r29],r12
ram:0003c70c  st.w r12,0x4[sp]
ram:0003c710  mov 0x1,r11
ram:0003c712  st.w r11,0x8[sp]
ram:0003c716  movea 0x14,sp,r10
ram:0003c71a  st.w r10,0xc[sp]
ram:0003c71e  jarl 0x0003dac4,lp
ram:0003c722  jr 0x0003cb3a
ram:0003c726  LAB_ram_0003c726: jarl 0x0003bd8a,lp
ram:0003c72a  mov r10,r6
ram:0003c72c  mov 0x8,r7
ram:0003c72e  jarl 0x0002e1c2,lp
ram:0003c732  ld.bu 0x1[r29],r17
ram:0003c736  mov r17,r7
ram:0003c738  ld.bu 0x4[r29],r16
ram:0003c73c  mov r16,r8
ram:0003c73e  ld.bu 0x3[r29],r15
ram:0003c742  mov r15,r9
ram:0003c744  ld.bu 0x0[r29],r14
ram:0003c748  st.w r14,0x0[sp]
ram:0003c74c  ld.bu 0x6[r29],r13
ram:0003c750  st.w r13,0x4[sp]
ram:0003c754  ld.bu 0x7[r29],r12
ram:0003c758  st.w r12,0x8[sp]
ram:0003c75c  mov 0xc4624,r6
ram:0003c762  jarl 0x0002e21e,lp
ram:0003c766  mov r28,r6
ram:0003c768  ld.bu 0x1[r29],r11
ram:0003c76c  mov r11,r7
ram:0003c76e  ld.bu 0x3[r29],r10
ram:0003c772  mov r10,r8
ram:0003c774  ld.bu 0x4[r29],r17
ram:0003c778  mov r17,r9
ram:0003c77a  ld.bu 0x0[r29],r16
ram:0003c77e  st.w r16,0x0[sp]
ram:0003c782  ld.bu 0x6[r29],r15
ram:0003c786  st.w r15,0x4[sp]
ram:0003c78a  ld.bu 0x7[r29],r14
ram:0003c78e  st.w r14,0x8[sp]
ram:0003c792  st.w r0,0xc[sp]
ram:0003c796  movea 0x14,sp,r13
ram:0003c79a  st.w r13,0x10[sp]
ram:0003c79e  jarl 0x0003dc72,lp
ram:0003c7a2  jr 0x0003cb3a
ram:0003c7a6  LAB_ram_0003c7a6: jarl 0x0003bd8a,lp
ram:0003c7aa  mov r10,r6
ram:0003c7ac  mov 0x8,r7
ram:0003c7ae  jarl 0x0002e1c2,lp
ram:0003c7b2  ld.bu 0x1[r29],r12
ram:0003c7b6  mov r12,r7
ram:0003c7b8  ld.bu 0x4[r29],r11
ram:0003c7bc  mov r11,r8
ram:0003c7be  ld.bu 0x3[r29],r10
ram:0003c7c2  mov r10,r9
ram:0003c7c4  ld.bu 0x0[r29],r17
ram:0003c7c8  st.w r17,0x0[sp]
ram:0003c7cc  ld.bu 0x6[r29],r16
ram:0003c7d0  st.w r16,0x4[sp]
ram:0003c7d4  ld.bu 0x7[r29],r15
ram:0003c7d8  st.w r15,0x8[sp]
ram:0003c7dc  mov 0xc4684,r6
ram:0003c7e2  jarl 0x0002e21e,lp
ram:0003c7e6  mov r28,r6
ram:0003c7e8  ld.bu 0x1[r29],r14
ram:0003c7ec  mov r14,r7
ram:0003c7ee  ld.bu 0x3[r29],r13
ram:0003c7f2  mov r13,r8
ram:0003c7f4  ld.bu 0x4[r29],r12
ram:0003c7f8  mov r12,r9
ram:0003c7fa  ld.bu 0x0[r29],r11
ram:0003c7fe  st.w r11,0x0[sp]
ram:0003c802  ld.bu 0x6[r29],r10
ram:0003c806  st.w r10,0x4[sp]
ram:0003c80a  ld.bu 0x7[r29],r17
ram:0003c80e  st.w r17,0x8[sp]
ram:0003c812  mov 0x1,r16
ram:0003c814  st.w r16,0xc[sp]
ram:0003c818  movea 0x14,sp,r15
ram:0003c81c  st.w r15,0x10[sp]
ram:0003c820  jarl 0x0003dc72,lp
ram:0003c824  jr 0x0003cb3a
ram:0003c828  LAB_ram_0003c828: jarl 0x0003bd8a,lp
ram:0003c82c  mov r10,r6
ram:0003c82e  mov 0x8,r7
ram:0003c830  jarl 0x0002e1c2,lp
ram:0003c834  ld.bu 0x1[r29],r14
ram:0003c838  mov r14,r7
ram:0003c83a  ld.bu 0x4[r29],r13
ram:0003c83e  mov r13,r8
ram:0003c840  mov 0xc448c,r6
ram:0003c846  jarl 0x0002e21e,lp
ram:0003c84a  mov r28,r6
ram:0003c84c  ld.bu 0x1[r29],r12
ram:0003c850  mov r12,r7
ram:0003c852  ld.bu 0x4[r29],r11
ram:0003c856  mov r11,r8
ram:0003c858  movea 0x14,sp,r10
ram:0003c85c  st.w r10,0x0[sp]
ram:0003c860  mov 0x0,r9
ram:0003c862  jarl 0x0003dde2,lp
ram:0003c866  jr 0x0003cb3a
ram:0003c86a  LAB_ram_0003c86a: jarl 0x0003bd8a,lp
ram:0003c86e  mov r10,r6
ram:0003c870  mov 0x8,r7
ram:0003c872  jarl 0x0002e1c2,lp
ram:0003c876  ld.bu 0x1[r29],r17
ram:0003c87a  mov r17,r7
ram:0003c87c  ld.bu 0x4[r29],r16
ram:0003c880  mov r16,r8
ram:0003c882  mov 0xc44c8,r6
ram:0003c888  jarl 0x0002e21e,lp
ram:0003c88c  mov r28,r6
ram:0003c88e  ld.bu 0x1[r29],r15
ram:0003c892  mov r15,r7
ram:0003c894  movea 0x14,sp,r14
ram:0003c898  st.w r14,0x0[sp]
ram:0003c89c  mov 0x0,r8
ram:0003c89e  mov 0x1,r9
ram:0003c8a0  jarl 0x0003dde2,lp
ram:0003c8a4  jr 0x0003cb3a
ram:0003c8a8  LAB_ram_0003c8a8: jarl 0x0003bd8a,lp
ram:0003c8ac  mov r10,r6
ram:0003c8ae  mov 0x8,r7
ram:0003c8b0  jarl 0x0002e1c2,lp
ram:0003c8b4  ld.bu 0x1[r29],r13
ram:0003c8b8  mov r13,r7
ram:0003c8ba  ld.bu 0x4[r29],r12
ram:0003c8be  mov r12,r8
ram:0003c8c0  ld.bu 0x0[r29],r11
ram:0003c8c4  mov r11,r9
ram:0003c8c6  ld.bu 0x6[r29],r10
ram:0003c8ca  st.w r10,0x0[sp]
ram:0003c8ce  ld.bu 0x7[r29],r17
ram:0003c8d2  st.w r17,0x4[sp]
ram:0003c8d6  mov 0xc46ec,r6
ram:0003c8dc  jarl 0x0002e21e,lp
ram:0003c8e0  movea 0x198,r28,r6
ram:0003c8e4  ld.bu 0x1[r29],r16
ram:0003c8e8  mov r16,r7
ram:0003c8ea  ld.bu 0x4[r29],r15
ram:0003c8ee  mov r15,r8
ram:0003c8f0  ld.bu 0x0[r29],r14
ram:0003c8f4  mov r14,r9
ram:0003c8f6  ld.bu 0x6[r29],r13
ram:0003c8fa  st.w r13,0x0[sp]
ram:0003c8fe  ld.bu 0x7[r29],r12
ram:0003c902  st.w r12,0x4[sp]
ram:0003c906  st.w r0,0x8[sp]
ram:0003c90a  movea 0x14,sp,r11
ram:0003c90e  st.w r11,0xc[sp]
ram:0003c912  jarl 0x0003dac4,lp
ram:0003c916  jr 0x0003cb3a
ram:0003c91a  LAB_ram_0003c91a: jarl 0x0003bd8a,lp
ram:0003c91e  mov r10,r6
ram:0003c920  mov 0x8,r7
ram:0003c922  jarl 0x0002e1c2,lp
ram:0003c926  ld.bu 0x1[r29],r10
ram:0003c92a  mov r10,r7
ram:0003c92c  ld.bu 0x4[r29],r17
ram:0003c930  mov r17,r8
ram:0003c932  ld.bu 0x0[r29],r16
ram:0003c936  mov r16,r9
ram:0003c938  ld.bu 0x6[r29],r15
ram:0003c93c  st.w r15,0x0[sp]
ram:0003c940  ld.bu 0x7[r29],r14
ram:0003c944  st.w r14,0x4[sp]
ram:0003c948  mov 0xc4738,r6
ram:0003c94e  jarl 0x0002e21e,lp
ram:0003c952  movea 0x198,r28,r6
ram:0003c956  ld.bu 0x1[r29],r13
ram:0003c95a  mov r13,r7
ram:0003c95c  ld.bu 0x4[r29],r12
ram:0003c960  mov r12,r8
ram:0003c962  ld.bu 0x0[r29],r11
ram:0003c966  mov r11,r9
ram:0003c968  ld.bu 0x6[r29],r10
ram:0003c96c  st.w r10,0x0[sp]
ram:0003c970  ld.bu 0x7[r29],r17
ram:0003c974  st.w r17,0x4[sp]
ram:0003c978  mov 0x1,r16
ram:0003c97a  st.w r16,0x8[sp]
ram:0003c97e  movea 0x14,sp,r15
ram:0003c982  st.w r15,0xc[sp]
ram:0003c986  jarl 0x0003dac4,lp
ram:0003c98a  jr 0x0003cb3a
ram:0003c98e  LAB_ram_0003c98e: jarl 0x0003bd8a,lp
ram:0003c992  mov r10,r6
ram:0003c994  mov 0x8,r7
ram:0003c996  jarl 0x0002e1c2,lp
ram:0003c99a  ld.bu 0x1[r29],r14
ram:0003c99e  mov r14,r7
ram:0003c9a0  ld.bu 0x4[r29],r13
ram:0003c9a4  mov r13,r8
ram:0003c9a6  ld.bu 0x3[r29],r12
ram:0003c9aa  mov r12,r9
ram:0003c9ac  ld.bu 0x0[r29],r11
ram:0003c9b0  st.w r11,0x0[sp]
ram:0003c9b4  ld.bu 0x6[r29],r10
ram:0003c9b8  st.w r10,0x4[sp]
ram:0003c9bc  ld.bu 0x7[r29],r17
ram:0003c9c0  st.w r17,0x8[sp]
ram:0003c9c4  mov 0xc478c,r6
ram:0003c9ca  jarl 0x0002e21e,lp
ram:0003c9ce  movea 0x198,r28,r6
ram:0003c9d2  ld.bu 0x1[r29],r16
ram:0003c9d6  mov r16,r7
ram:0003c9d8  ld.bu 0x3[r29],r15
ram:0003c9dc  mov r15,r8
ram:0003c9de  ld.bu 0x4[r29],r14
ram:0003c9e2  mov r14,r9
ram:0003c9e4  ld.bu 0x0[r29],r13
ram:0003c9e8  st.w r13,0x0[sp]
ram:0003c9ec  ld.bu 0x6[r29],r12
ram:0003c9f0  st.w r12,0x4[sp]
ram:0003c9f4  ld.bu 0x7[r29],r11
ram:0003c9f8  st.w r11,0x8[sp]
ram:0003c9fc  st.w r0,0xc[sp]
ram:0003ca00  movea 0x14,sp,r10
ram:0003ca04  st.w r10,0x10[sp]
ram:0003ca08  jarl 0x0003dc72,lp
ram:0003ca0c  jr 0x0003cb3a
ram:0003ca10  LAB_ram_0003ca10: jarl 0x0003bd8a,lp
ram:0003ca14  mov r10,r6
ram:0003ca16  mov 0x8,r7
ram:0003ca18  jarl 0x0002e1c2,lp
ram:0003ca1c  ld.bu 0x1[r29],r17
ram:0003ca20  mov r17,r7
ram:0003ca22  ld.bu 0x4[r29],r16
ram:0003ca26  mov r16,r8
ram:0003ca28  ld.bu 0x3[r29],r15
ram:0003ca2c  mov r15,r9
ram:0003ca2e  ld.bu 0x0[r29],r14
ram:0003ca32  st.w r14,0x0[sp]
ram:0003ca36  ld.bu 0x6[r29],r13
ram:0003ca3a  st.w r13,0x4[sp]
ram:0003ca3e  ld.bu 0x7[r29],r12
ram:0003ca42  st.w r12,0x8[sp]
ram:0003ca46  mov 0xc47ec,r6
ram:0003ca4c  jarl 0x0002e21e,lp
ram:0003ca50  movea 0x198,r28,r6
ram:0003ca54  ld.bu 0x1[r29],r11
ram:0003ca58  mov r11,r7
ram:0003ca5a  ld.bu 0x3[r29],r10
ram:0003ca5e  mov r10,r8
ram:0003ca60  ld.bu 0x4[r29],r17
ram:0003ca64  mov r17,r9
ram:0003ca66  ld.bu 0x0[r29],r16
ram:0003ca6a  st.w r16,0x0[sp]
ram:0003ca6e  ld.bu 0x6[r29],r15
ram:0003ca72  st.w r15,0x4[sp]
ram:0003ca76  ld.bu 0x7[r29],r14
ram:0003ca7a  st.w r14,0x8[sp]
ram:0003ca7e  mov 0x1,r13
ram:0003ca80  st.w r13,0xc[sp]
ram:0003ca84  movea 0x14,sp,r12
ram:0003ca88  st.w r12,0x10[sp]
ram:0003ca8c  jarl 0x0003dc72,lp
ram:0003ca90  br 0x0003cb3a
ram:0003ca92  LAB_ram_0003ca92: jarl 0x0003bd8a,lp
ram:0003ca96  mov r10,r6
ram:0003ca98  mov 0x8,r7
ram:0003ca9a  jarl 0x0002e1c2,lp
ram:0003ca9e  ld.bu 0x1[r29],r11
ram:0003caa2  mov r11,r7
ram:0003caa4  ld.bu 0x4[r29],r10
ram:0003caa8  mov r10,r8
ram:0003caaa  mov 0xc4508,r6
ram:0003cab0  jarl 0x0002e21e,lp
ram:0003cab4  movea 0x198,r28,r6
ram:0003cab8  ld.bu 0x1[r29],r17
ram:0003cabc  mov r17,r7
ram:0003cabe  ld.bu 0x4[r29],r16
ram:0003cac2  mov r16,r8
ram:0003cac4  movea 0x14,sp,r15
ram:0003cac8  st.w r15,0x0[sp]
ram:0003cacc  mov 0x0,r9
ram:0003cace  jarl 0x0003dde2,lp
ram:0003cad2  br 0x0003cb3a
ram:0003cad4  LAB_ram_0003cad4: jarl 0x0003bd8a,lp
ram:0003cad8  mov r10,r6
ram:0003cada  mov 0x8,r7
ram:0003cadc  jarl 0x0002e1c2,lp
ram:0003cae0  ld.bu 0x1[r29],r14
ram:0003cae4  mov r14,r7
ram:0003cae6  ld.bu 0x4[r29],r13
ram:0003caea  mov r13,r8
ram:0003caec  mov 0xc4544,r6
ram:0003caf2  jarl 0x0002e21e,lp
ram:0003caf6  movea 0x198,r28,r6
ram:0003cafa  ld.bu 0x1[r29],r12
ram:0003cafe  mov r12,r7
ram:0003cb00  movea 0x14,sp,r11
ram:0003cb04  st.w r11,0x0[sp]
ram:0003cb08  mov 0x0,r8
ram:0003cb0a  mov 0x1,r9
ram:0003cb0c  jarl 0x0003dde2,lp
ram:0003cb10  br 0x0003cb3a
ram:0003cb12  LAB_ram_0003cb12: jarl 0x0003bd8a,lp
ram:0003cb16  mov r10,r6
ram:0003cb18  mov 0x2,r7
ram:0003cb1a  jarl 0x0002e1c2,lp
ram:0003cb1e  ld.bu 0x2[r29],r10
ram:0003cb22  mov r10,r7
ram:0003cb24  mov 0xc4468,r6
ram:0003cb2a  jarl 0x0002e21e,lp
ram:0003cb2e  mov 0x0,r10
ram:0003cb30  mov 0x4,r17
ram:0003cb32  st.w r17,0x14[sp]
ram:0003cb36  st.b r0,0x4[r29]
ram:0003cb3a  LAB_ram_0003cb3a: mov r28,r6
ram:0003cb3c  ld.bu 0x1[r29],r16
ram:0003cb40  mov r16,r7
ram:0003cb42  ld.bu 0x2[r29],r15
ram:0003cb46  mov r15,r8
ram:0003cb48  mov r10,r9
ram:0003cb4a  ld.w 0x14[sp],r14
ram:0003cb4e  st.w r14,0x0[sp]
ram:0003cb52  ld.bu 0x4[r29],r13
ram:0003cb56  st.w r13,0x4[sp]
ram:0003cb5a  ld.bu 0x3[r29],r12
ram:0003cb5e  st.w r12,0x8[sp]
ram:0003cb62  jarl 0x0003cb7e,lp
ram:0003cb66  mov r28,r6
ram:0003cb68  jarl 0x0003cdbe,lp
ram:0003cb6c  ld.w 0x20[sp],lp
ram:0003cb70  ld.w 0x18[sp],r29
ram:0003cb74  ld.w 0x1c[sp],r28
ram:0003cb78  addi 0x24,sp,sp
ram:0003cb7c  jmp [lp]
*/
