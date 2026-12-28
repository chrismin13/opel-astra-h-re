// FuRuCom_SendDisplayResponse @ ram:0006d646  (468 bytes)

/* Routes a 7-byte display response: local units by message 0x5C (Main), 0x53 (BC), 0x5B (CC), 0x54
   (Settings), others into the 32-entry transmit queue of their node */

undefined4 FuRuCom_SendDisplayResponse(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cStack_1d;
  undefined2 auStack_1c [2];
  int iStack_18;
  
  uVar4 = 0;
  iVar5 = 0;
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = *param_1;
    iVar2 = furucomm_node_info(uVar1,&cStack_1d,&iStack_18);
    if (iVar2 == 0) {
      log_begin_module(DAT_ram_010aa418,1);
      log_printf("FU was not found in the addresstable\n");
      uVar4 = 2;
    }
    else if (cStack_1d == '\0') {
      iVar5 = furucomm_user_of_node(uVar1,auStack_1c);
      if (iVar5 == 0) {
        log_begin_module(DAT_ram_010aa418,1);
        log_printf("Node id not found in FURUCOM_Fu2Node mapping\n");
        uVar4 = 2;
      }
      else {
        iVar5 = FuRuCom_CheckQueueTimeout();
        if (iVar5 == 0) {
          iVar5 = FuRuCom_IsQueueEmpty();
          if (iVar5 == 0) {
            iVar5 = FuRuCom_IsQueueFull();
            if (iVar5 == 0) {
              FuRuCom_QueueResponse(param_1,auStack_1c[0]);
            }
            else {
              log_begin_module(DAT_ram_010aa418,1);
              log_printf("Dropped display response. Out of buffers.\n");
            }
          }
          else {
            FuRuCom_QueueResponse(param_1,auStack_1c[0]);
            uVar3 = FuRuCom_QueueHead();
            FuRuCom_SendQueuedResponse(uVar3);
          }
        }
        else {
          FuRuCom_QueueResponse(param_1,auStack_1c[0]);
          uVar3 = FuRuCom_QueueHead();
          FuRuCom_SendQueuedResponse(uVar3);
          log_begin_module(DAT_ram_010aa418,2);
          log_printf("Dropped display response. Timeout on confirmation.\n");
        }
      }
    }
    else {
      if (iStack_18 == 5) {
        iVar5 = cs_post_message(0x5c,param_1,7);
      }
      else if (iStack_18 == 0xf) {
        iVar5 = cs_post_message(0x53,param_1,7);
      }
      else if (iStack_18 == 0x10) {
        iVar5 = cs_post_message(0x5b,param_1,7);
      }
      else if (iStack_18 == 6) {
        iVar5 = cs_post_message(0x54,param_1,7);
      }
      else {
        log_begin_module(DAT_ram_010aa418,2);
        log_printf("Local FU id 0x%x not known by COMMSERVICE (no CS_ID)\n",uVar1);
      }
      if (iVar5 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0006d646  addi -0x20,sp,sp
ram:0006d64a  st.w lp,0x1c[sp]
ram:0006d64e  st.w r26,0x18[sp]
ram:0006d652  st.w r27,0x14[sp]
ram:0006d656  st.w r28,0x10[sp]
ram:0006d65a  st.w r29,0xc[sp]
ram:0006d65e  mov r6,r29
ram:0006d660  mov 0x0,r27
ram:0006d662  mov 0x0,r28
ram:0006d664  cmp r0,r29
ram:0006d666  bne 0x0006d66c
ram:0006d668  jr 0x0006d7fa
ram:0006d66c  LAB_ram_0006d66c: ld.bu 0x0[r29],r26
ram:0006d670  mov r26,r17
ram:0006d672  zxb r17
ram:0006d674  mov r17,r16
ram:0006d676  mov r16,r6
ram:0006d678  movea 0x3,sp,r7
ram:0006d67c  movea 0x8,sp,r8
ram:0006d680  jarl 0x0006cdf4,lp
ram:0006d684  cmp r0,r10
ram:0006d686  bne 0x0006d68c
ram:0006d688  jr 0x0006d7e0
ram:0006d68c  LAB_ram_0006d68c: ld.bu 0x3[sp],r15
ram:0006d690  cmp r0,r15
ram:0006d692  be 0x0006d728
ram:0006d694  ld.w 0x8[sp],r14
ram:0006d698  cmp 0x5,r14
ram:0006d69a  bne 0x0006d6ae
ram:0006d69c  mov r29,r7
ram:0006d69e  movea 0x5c,r0,r6
ram:0006d6a2  mov 0x7,r8
ram:0006d6a4  jarl 0x00039be2,lp
ram:0006d6a8  mov r10,r11
ram:0006d6aa  mov r11,r28
ram:0006d6ac  br 0x0006d718
ram:0006d6ae  LAB_ram_0006d6ae: ld.w 0x8[sp],r13
ram:0006d6b2  cmp 0xf,r13
ram:0006d6b4  bne 0x0006d6c8
ram:0006d6b6  mov r29,r7
ram:0006d6b8  movea 0x53,r0,r6
ram:0006d6bc  mov 0x7,r8
ram:0006d6be  jarl 0x00039be2,lp
ram:0006d6c2  mov r10,r11
ram:0006d6c4  mov r11,r28
ram:0006d6c6  br 0x0006d718
ram:0006d6c8  LAB_ram_0006d6c8: ld.w 0x8[sp],r12
ram:0006d6cc  addi -0x10,r12,r0
ram:0006d6d0  bne 0x0006d6e4
ram:0006d6d2  mov r29,r7
ram:0006d6d4  movea 0x5b,r0,r6
ram:0006d6d8  mov 0x7,r8
ram:0006d6da  jarl 0x00039be2,lp
ram:0006d6de  mov r10,r11
ram:0006d6e0  mov r11,r28
ram:0006d6e2  br 0x0006d718
ram:0006d6e4  LAB_ram_0006d6e4: ld.w 0x8[sp],r11
ram:0006d6e8  cmp 0x6,r11
ram:0006d6ea  bne 0x0006d6fe
ram:0006d6ec  mov r29,r7
ram:0006d6ee  movea 0x54,r0,r6
ram:0006d6f2  mov 0x7,r8
ram:0006d6f4  jarl 0x00039be2,lp
ram:0006d6f8  mov r10,r11
ram:0006d6fa  mov r11,r28
ram:0006d6fc  br 0x0006d718
ram:0006d6fe  LAB_ram_0006d6fe: movhi 0x10b,r0,r6
ram:0006d702  ld.w -0x5be8[r6],r6
ram:0006d706  mov 0x2,r7
ram:0006d708  jarl 0x0002e1c2,lp
ram:0006d70c  mov r26,r7
ram:0006d70e  mov 0xce8aa,r6
ram:0006d714  jarl 0x0002e21e,lp
ram:0006d718  LAB_ram_0006d718: mov r28,r10
ram:0006d71a  cmp r0,r10
ram:0006d71c  be 0x0006d722
ram:0006d71e  mov 0x0,r11
ram:0006d720  br 0x0006d724
ram:0006d722  LAB_ram_0006d722: mov 0x2,r11
ram:0006d724  LAB_ram_0006d724: mov r11,r27
ram:0006d726  br 0x0006d7fa
ram:0006d728  LAB_ram_0006d728: mov r26,r6
ram:0006d72a  movea 0x4,sp,r7
ram:0006d72e  jarl 0x0006ce80,lp
ram:0006d732  cmp r0,r10
ram:0006d734  be 0x0006d7c4
ram:0006d736  jarl 0x0006dbf0,lp
ram:0006d73a  cmp r0,r10
ram:0006d73c  be 0x0006d770
ram:0006d73e  mov r29,r6
ram:0006d740  ld.hu 0x4[sp],r17
ram:0006d744  mov r17,r16
ram:0006d746  mov r16,r7
ram:0006d748  jarl 0x0006dce2,lp
ram:0006d74c  jarl 0x0006dbc4,lp
ram:0006d750  mov r10,r6
ram:0006d752  jarl 0x0006daf8,lp
ram:0006d756  movhi 0x10b,r0,r6
ram:0006d75a  ld.w -0x5be8[r6],r6
ram:0006d75e  mov 0x2,r7
ram:0006d760  jarl 0x0002e1c2,lp
ram:0006d764  mov 0xce876,r6
ram:0006d76a  jarl 0x0002e21e,lp
ram:0006d76e  br 0x0006d7fa
ram:0006d770  LAB_ram_0006d770: jarl 0x0006dcc2,lp
ram:0006d774  cmp r0,r10
ram:0006d776  be 0x0006d792
ram:0006d778  mov r29,r6
ram:0006d77a  ld.hu 0x4[sp],r15
ram:0006d77e  mov r15,r14
ram:0006d780  mov r14,r7
ram:0006d782  jarl 0x0006dce2,lp
ram:0006d786  jarl 0x0006dbc4,lp
ram:0006d78a  mov r10,r6
ram:0006d78c  jarl 0x0006daf8,lp
ram:0006d790  br 0x0006d7fa
ram:0006d792  LAB_ram_0006d792: jarl 0x0006dc88,lp
ram:0006d796  cmp r0,r10
ram:0006d798  bne 0x0006d7aa
ram:0006d79a  mov r29,r6
ram:0006d79c  ld.hu 0x4[sp],r13
ram:0006d7a0  mov r13,r12
ram:0006d7a2  mov r12,r7
ram:0006d7a4  jarl 0x0006dce2,lp
ram:0006d7a8  br 0x0006d7fa
ram:0006d7aa  LAB_ram_0006d7aa: movhi 0x10b,r0,r6
ram:0006d7ae  ld.w -0x5be8[r6],r6
ram:0006d7b2  mov 0x1,r7
ram:0006d7b4  jarl 0x0002e1c2,lp
ram:0006d7b8  mov 0xce93a,r6
ram:0006d7be  jarl 0x0002e21e,lp
ram:0006d7c2  br 0x0006d7fa
ram:0006d7c4  LAB_ram_0006d7c4: movhi 0x10b,r0,r6
ram:0006d7c8  ld.w -0x5be8[r6],r6
ram:0006d7cc  mov 0x1,r7
ram:0006d7ce  jarl 0x0002e1c2,lp
ram:0006d7d2  mov 0xce8e2,r6
ram:0006d7d8  jarl 0x0002e21e,lp
ram:0006d7dc  mov 0x2,r27
ram:0006d7de  br 0x0006d7fa
ram:0006d7e0  LAB_ram_0006d7e0: movhi 0x10b,r0,r6
ram:0006d7e4  ld.w -0x5be8[r6],r6
ram:0006d7e8  mov 0x1,r7
ram:0006d7ea  jarl 0x0002e1c2,lp
ram:0006d7ee  mov 0xce912,r6
ram:0006d7f4  jarl 0x0002e21e,lp
ram:0006d7f8  mov 0x2,r27
ram:0006d7fa  LAB_ram_0006d7fa: mov r27,r11
ram:0006d7fc  zxb r11
ram:0006d7fe  mov r11,r10
ram:0006d800  ld.w 0x1c[sp],lp
ram:0006d804  ld.w 0xc[sp],r29
ram:0006d808  ld.w 0x10[sp],r28
ram:0006d80c  ld.w 0x14[sp],r27
ram:0006d810  ld.w 0x18[sp],r26
ram:0006d814  addi 0x20,sp,sp
ram:0006d818  jmp [lp]
*/
