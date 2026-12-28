// FUN_ram_0003d5d4 @ ram:0003d5d4  (312 bytes)

void FUN_ram_0003d5d4(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  undefined1 local_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("CPriorityHandling::SendDisplayPriorityResponse:\n");
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("FU: %d\n",param_2);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("rrType:%d\n",param_3);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("grantType:%d\n",param_4);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("refusalReason:%d\n",param_5);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("priorityInformationNew: %d\n",param_6);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("priorityInformationOld:%d\n",param_7);
  uStack_22 = (undefined1)param_4;
  uStack_21 = (undefined1)param_5;
  uStack_23 = (undefined1)param_3;
  uStack_1f = param_6;
  uStack_20 = param_7;
  uStack_1e = 0;
  local_24 = param_2;
  cs_post_message(0x79,&local_24,7);
  return;
}


/* ---- disassembly ----
ram:0003d5d4  addi -0x24,sp,sp
ram:0003d5d8  st.w lp,0x20[sp]
ram:0003d5dc  st.w r24,0x1c[sp]
ram:0003d5e0  st.w r25,0x18[sp]
ram:0003d5e4  st.w r26,0x14[sp]
ram:0003d5e8  st.w r27,0x10[sp]
ram:0003d5ec  st.w r28,0xc[sp]
ram:0003d5f0  st.w r29,0x8[sp]
ram:0003d5f4  mov r7,r29
ram:0003d5f6  zxb r29
ram:0003d5f8  mov r8,r28
ram:0003d5fa  mov r9,r27
ram:0003d5fc  ld.w 0x24[sp],r26
ram:0003d600  ld.bu 0x28[sp],r25
ram:0003d604  ld.bu 0x2c[sp],r24
ram:0003d608  jarl 0x0003c7e0,lp
ram:0003d60c  mov r10,r6
ram:0003d60e  mov 0x8,r7
ram:0003d610  jarl 0x0002ed06,lp
ram:0003d614  mov 0xca354,r6
ram:0003d61a  jarl 0x0002ed62,lp
ram:0003d61e  jarl 0x0003c7e0,lp
ram:0003d622  mov r10,r6
ram:0003d624  mov 0x8,r7
ram:0003d626  jarl 0x0002ed06,lp
ram:0003d62a  mov r29,r17
ram:0003d62c  mov r17,r7
ram:0003d62e  mov 0xca30c,r6
ram:0003d634  jarl 0x0002ed62,lp
ram:0003d638  jarl 0x0003c7e0,lp
ram:0003d63c  mov r10,r6
ram:0003d63e  mov 0x8,r7
ram:0003d640  jarl 0x0002ed06,lp
ram:0003d644  mov r28,r7
ram:0003d646  mov 0xca388,r6
ram:0003d64c  jarl 0x0002ed62,lp
ram:0003d650  jarl 0x0003c7e0,lp
ram:0003d654  mov r10,r6
ram:0003d656  mov 0x8,r7
ram:0003d658  jarl 0x0002ed06,lp
ram:0003d65c  mov r27,r7
ram:0003d65e  mov 0xca330,r6
ram:0003d664  jarl 0x0002ed62,lp
ram:0003d668  jarl 0x0003c7e0,lp
ram:0003d66c  mov r10,r6
ram:0003d66e  mov 0x8,r7
ram:0003d670  jarl 0x0002ed06,lp
ram:0003d674  mov r26,r7
ram:0003d676  mov 0xca340,r6
ram:0003d67c  jarl 0x0002ed62,lp
ram:0003d680  jarl 0x0003c7e0,lp
ram:0003d684  mov r10,r6
ram:0003d686  mov 0x8,r7
ram:0003d688  jarl 0x0002ed06,lp
ram:0003d68c  mov r25,r16
ram:0003d68e  mov r16,r7
ram:0003d690  mov 0xca314,r6
ram:0003d696  jarl 0x0002ed62,lp
ram:0003d69a  jarl 0x0003c7e0,lp
ram:0003d69e  mov r10,r6
ram:0003d6a0  mov 0x8,r7
ram:0003d6a2  jarl 0x0002ed06,lp
ram:0003d6a6  mov r24,r15
ram:0003d6a8  mov r15,r7
ram:0003d6aa  mov 0xca394,r6
ram:0003d6b0  jarl 0x0002ed62,lp
ram:0003d6b4  st.b r29,0x0[sp]
ram:0003d6b8  mov r27,r14
ram:0003d6ba  zxb r14
ram:0003d6bc  st.b r14,0x2[sp]
ram:0003d6c0  mov r26,r13
ram:0003d6c2  zxb r13
ram:0003d6c4  st.b r13,0x3[sp]
ram:0003d6c8  mov r28,r12
ram:0003d6ca  zxb r12
ram:0003d6cc  st.b r12,0x1[sp]
ram:0003d6d0  st.b r25,0x5[sp]
ram:0003d6d4  st.b r24,0x4[sp]
ram:0003d6d8  st.b r0,0x6[sp]
ram:0003d6dc  movea 0x0,sp,r7
ram:0003d6e0  movea 0x79,r0,r6
ram:0003d6e4  mov 0x7,r8
ram:0003d6e6  jarl 0x0003a4e6,lp
ram:0003d6ea  ld.w 0x20[sp],lp
ram:0003d6ee  ld.w 0x8[sp],r29
ram:0003d6f2  ld.w 0xc[sp],r28
ram:0003d6f6  ld.w 0x10[sp],r27
ram:0003d6fa  ld.w 0x14[sp],r26
ram:0003d6fe  ld.w 0x18[sp],r25
ram:0003d702  ld.w 0x1c[sp],r24
ram:0003d706  addi 0x24,sp,sp
ram:0003d70a  jmp [lp]
*/
