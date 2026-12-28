// FuRuCom_SendDisplayResponse @ ram:0006d7ea  (468 bytes)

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
      log_begin_module(DAT_ram_010aa544,1);
      log_printf("FU was not found in the addresstable\n");
      uVar4 = 2;
    }
    else if (cStack_1d == '\0') {
      iVar5 = furucomm_user_of_node(uVar1,auStack_1c);
      if (iVar5 == 0) {
        log_begin_module(DAT_ram_010aa544,1);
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
              log_begin_module(DAT_ram_010aa544,1);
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
          log_begin_module(DAT_ram_010aa544,2);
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
        log_begin_module(DAT_ram_010aa544,2);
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
ram:0006d7ea  addi -0x20,sp,sp
ram:0006d7ee  st.w lp,0x1c[sp]
ram:0006d7f2  st.w r26,0x18[sp]
ram:0006d7f6  st.w r27,0x14[sp]
ram:0006d7fa  st.w r28,0x10[sp]
ram:0006d7fe  st.w r29,0xc[sp]
ram:0006d802  mov r6,r29
ram:0006d804  mov 0x0,r27
ram:0006d806  mov 0x0,r28
ram:0006d808  cmp r0,r29
ram:0006d80a  bne 0x0006d810
ram:0006d80c  jr 0x0006d99e
ram:0006d810  LAB_ram_0006d810: ld.bu 0x0[r29],r26
ram:0006d814  mov r26,r17
ram:0006d816  zxb r17
ram:0006d818  mov r17,r16
ram:0006d81a  mov r16,r6
ram:0006d81c  movea 0x3,sp,r7
ram:0006d820  movea 0x8,sp,r8
ram:0006d824  jarl 0x0006cf98,lp
ram:0006d828  cmp r0,r10
ram:0006d82a  bne 0x0006d830
ram:0006d82c  jr 0x0006d984
ram:0006d830  LAB_ram_0006d830: ld.bu 0x3[sp],r15
ram:0006d834  cmp r0,r15
ram:0006d836  be 0x0006d8cc
ram:0006d838  ld.w 0x8[sp],r14
ram:0006d83c  cmp 0x5,r14
ram:0006d83e  bne 0x0006d852
ram:0006d840  mov r29,r7
ram:0006d842  movea 0x5c,r0,r6
ram:0006d846  mov 0x7,r8
ram:0006d848  jarl 0x00039c00,lp
ram:0006d84c  mov r10,r11
ram:0006d84e  mov r11,r28
ram:0006d850  br 0x0006d8bc
ram:0006d852  LAB_ram_0006d852: ld.w 0x8[sp],r13
ram:0006d856  cmp 0xf,r13
ram:0006d858  bne 0x0006d86c
ram:0006d85a  mov r29,r7
ram:0006d85c  movea 0x53,r0,r6
ram:0006d860  mov 0x7,r8
ram:0006d862  jarl 0x00039c00,lp
ram:0006d866  mov r10,r11
ram:0006d868  mov r11,r28
ram:0006d86a  br 0x0006d8bc
ram:0006d86c  LAB_ram_0006d86c: ld.w 0x8[sp],r12
ram:0006d870  addi -0x10,r12,r0
ram:0006d874  bne 0x0006d888
ram:0006d876  mov r29,r7
ram:0006d878  movea 0x5b,r0,r6
ram:0006d87c  mov 0x7,r8
ram:0006d87e  jarl 0x00039c00,lp
ram:0006d882  mov r10,r11
ram:0006d884  mov r11,r28
ram:0006d886  br 0x0006d8bc
ram:0006d888  LAB_ram_0006d888: ld.w 0x8[sp],r11
ram:0006d88c  cmp 0x6,r11
ram:0006d88e  bne 0x0006d8a2
ram:0006d890  mov r29,r7
ram:0006d892  movea 0x54,r0,r6
ram:0006d896  mov 0x7,r8
ram:0006d898  jarl 0x00039c00,lp
ram:0006d89c  mov r10,r11
ram:0006d89e  mov r11,r28
ram:0006d8a0  br 0x0006d8bc
ram:0006d8a2  LAB_ram_0006d8a2: movhi 0x10b,r0,r6
ram:0006d8a6  ld.w -0x5abc[r6],r6
ram:0006d8aa  mov 0x2,r7
ram:0006d8ac  jarl 0x0002e1d4,lp
ram:0006d8b0  mov r26,r7
ram:0006d8b2  mov 0xcf8ca,r6
ram:0006d8b8  jarl 0x0002e230,lp
ram:0006d8bc  LAB_ram_0006d8bc: mov r28,r10
ram:0006d8be  cmp r0,r10
ram:0006d8c0  be 0x0006d8c6
ram:0006d8c2  mov 0x0,r11
ram:0006d8c4  br 0x0006d8c8
ram:0006d8c6  LAB_ram_0006d8c6: mov 0x2,r11
ram:0006d8c8  LAB_ram_0006d8c8: mov r11,r27
ram:0006d8ca  br 0x0006d99e
ram:0006d8cc  LAB_ram_0006d8cc: mov r26,r6
ram:0006d8ce  movea 0x4,sp,r7
ram:0006d8d2  jarl 0x0006d024,lp
ram:0006d8d6  cmp r0,r10
ram:0006d8d8  be 0x0006d968
ram:0006d8da  jarl 0x0006dd94,lp
ram:0006d8de  cmp r0,r10
ram:0006d8e0  be 0x0006d914
ram:0006d8e2  mov r29,r6
ram:0006d8e4  ld.hu 0x4[sp],r17
ram:0006d8e8  mov r17,r16
ram:0006d8ea  mov r16,r7
ram:0006d8ec  jarl 0x0006de86,lp
ram:0006d8f0  jarl 0x0006dd68,lp
ram:0006d8f4  mov r10,r6
ram:0006d8f6  jarl 0x0006dc9c,lp
ram:0006d8fa  movhi 0x10b,r0,r6
ram:0006d8fe  ld.w -0x5abc[r6],r6
ram:0006d902  mov 0x2,r7
ram:0006d904  jarl 0x0002e1d4,lp
ram:0006d908  mov 0xcf896,r6
ram:0006d90e  jarl 0x0002e230,lp
ram:0006d912  br 0x0006d99e
ram:0006d914  LAB_ram_0006d914: jarl 0x0006de66,lp
ram:0006d918  cmp r0,r10
ram:0006d91a  be 0x0006d936
ram:0006d91c  mov r29,r6
ram:0006d91e  ld.hu 0x4[sp],r15
ram:0006d922  mov r15,r14
ram:0006d924  mov r14,r7
ram:0006d926  jarl 0x0006de86,lp
ram:0006d92a  jarl 0x0006dd68,lp
ram:0006d92e  mov r10,r6
ram:0006d930  jarl 0x0006dc9c,lp
ram:0006d934  br 0x0006d99e
ram:0006d936  LAB_ram_0006d936: jarl 0x0006de2c,lp
ram:0006d93a  cmp r0,r10
ram:0006d93c  bne 0x0006d94e
ram:0006d93e  mov r29,r6
ram:0006d940  ld.hu 0x4[sp],r13
ram:0006d944  mov r13,r12
ram:0006d946  mov r12,r7
ram:0006d948  jarl 0x0006de86,lp
ram:0006d94c  br 0x0006d99e
ram:0006d94e  LAB_ram_0006d94e: movhi 0x10b,r0,r6
ram:0006d952  ld.w -0x5abc[r6],r6
ram:0006d956  mov 0x1,r7
ram:0006d958  jarl 0x0002e1d4,lp
ram:0006d95c  mov 0xcf95a,r6
ram:0006d962  jarl 0x0002e230,lp
ram:0006d966  br 0x0006d99e
ram:0006d968  LAB_ram_0006d968: movhi 0x10b,r0,r6
ram:0006d96c  ld.w -0x5abc[r6],r6
ram:0006d970  mov 0x1,r7
ram:0006d972  jarl 0x0002e1d4,lp
ram:0006d976  mov 0xcf902,r6
ram:0006d97c  jarl 0x0002e230,lp
ram:0006d980  mov 0x2,r27
ram:0006d982  br 0x0006d99e
ram:0006d984  LAB_ram_0006d984: movhi 0x10b,r0,r6
ram:0006d988  ld.w -0x5abc[r6],r6
ram:0006d98c  mov 0x1,r7
ram:0006d98e  jarl 0x0002e1d4,lp
ram:0006d992  mov 0xcf932,r6
ram:0006d998  jarl 0x0002e230,lp
ram:0006d99c  mov 0x2,r27
ram:0006d99e  LAB_ram_0006d99e: mov r27,r11
ram:0006d9a0  zxb r11
ram:0006d9a2  mov r11,r10
ram:0006d9a4  ld.w 0x1c[sp],lp
ram:0006d9a8  ld.w 0xc[sp],r29
ram:0006d9ac  ld.w 0x10[sp],r28
ram:0006d9b0  ld.w 0x14[sp],r27
ram:0006d9b4  ld.w 0x18[sp],r26
ram:0006d9b8  addi 0x20,sp,sp
ram:0006d9bc  jmp [lp]
*/
