// FUN_ram_0003d33e @ ram:0003d33e  (312 bytes)

void FUN_ram_0003d33e(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("CPriorityHandling::SendDisplayPriorityResponse:\n");
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("FU: %d\n",param_2);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("rrType:%d\n",param_3);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("grantType:%d\n",param_4);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("refusalReason:%d\n",param_5);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("priorityInformationNew: %d\n",param_6);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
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
ram:0003d33e  addi -0x24,sp,sp
ram:0003d342  st.w lp,0x20[sp]
ram:0003d346  st.w r24,0x1c[sp]
ram:0003d34a  st.w r25,0x18[sp]
ram:0003d34e  st.w r26,0x14[sp]
ram:0003d352  st.w r27,0x10[sp]
ram:0003d356  st.w r28,0xc[sp]
ram:0003d35a  st.w r29,0x8[sp]
ram:0003d35e  mov r7,r29
ram:0003d360  zxb r29
ram:0003d362  mov r8,r28
ram:0003d364  mov r9,r27
ram:0003d366  ld.w 0x24[sp],r26
ram:0003d36a  ld.bu 0x28[sp],r25
ram:0003d36e  ld.bu 0x2c[sp],r24
ram:0003d372  jarl 0x0003c54a,lp
ram:0003d376  mov r10,r6
ram:0003d378  mov 0x8,r7
ram:0003d37a  jarl 0x0002ea64,lp
ram:0003d37e  mov 0xcb1ac,r6
ram:0003d384  jarl 0x0002eac0,lp
ram:0003d388  jarl 0x0003c54a,lp
ram:0003d38c  mov r10,r6
ram:0003d38e  mov 0x8,r7
ram:0003d390  jarl 0x0002ea64,lp
ram:0003d394  mov r29,r17
ram:0003d396  mov r17,r7
ram:0003d398  mov 0xcb164,r6
ram:0003d39e  jarl 0x0002eac0,lp
ram:0003d3a2  jarl 0x0003c54a,lp
ram:0003d3a6  mov r10,r6
ram:0003d3a8  mov 0x8,r7
ram:0003d3aa  jarl 0x0002ea64,lp
ram:0003d3ae  mov r28,r7
ram:0003d3b0  mov 0xcb1e0,r6
ram:0003d3b6  jarl 0x0002eac0,lp
ram:0003d3ba  jarl 0x0003c54a,lp
ram:0003d3be  mov r10,r6
ram:0003d3c0  mov 0x8,r7
ram:0003d3c2  jarl 0x0002ea64,lp
ram:0003d3c6  mov r27,r7
ram:0003d3c8  mov 0xcb188,r6
ram:0003d3ce  jarl 0x0002eac0,lp
ram:0003d3d2  jarl 0x0003c54a,lp
ram:0003d3d6  mov r10,r6
ram:0003d3d8  mov 0x8,r7
ram:0003d3da  jarl 0x0002ea64,lp
ram:0003d3de  mov r26,r7
ram:0003d3e0  mov 0xcb198,r6
ram:0003d3e6  jarl 0x0002eac0,lp
ram:0003d3ea  jarl 0x0003c54a,lp
ram:0003d3ee  mov r10,r6
ram:0003d3f0  mov 0x8,r7
ram:0003d3f2  jarl 0x0002ea64,lp
ram:0003d3f6  mov r25,r16
ram:0003d3f8  mov r16,r7
ram:0003d3fa  mov 0xcb16c,r6
ram:0003d400  jarl 0x0002eac0,lp
ram:0003d404  jarl 0x0003c54a,lp
ram:0003d408  mov r10,r6
ram:0003d40a  mov 0x8,r7
ram:0003d40c  jarl 0x0002ea64,lp
ram:0003d410  mov r24,r15
ram:0003d412  mov r15,r7
ram:0003d414  mov 0xcb1ec,r6
ram:0003d41a  jarl 0x0002eac0,lp
ram:0003d41e  st.b r29,0x0[sp]
ram:0003d422  mov r27,r14
ram:0003d424  zxb r14
ram:0003d426  st.b r14,0x2[sp]
ram:0003d42a  mov r26,r13
ram:0003d42c  zxb r13
ram:0003d42e  st.b r13,0x3[sp]
ram:0003d432  mov r28,r12
ram:0003d434  zxb r12
ram:0003d436  st.b r12,0x1[sp]
ram:0003d43a  st.b r25,0x5[sp]
ram:0003d43e  st.b r24,0x4[sp]
ram:0003d442  st.b r0,0x6[sp]
ram:0003d446  movea 0x0,sp,r7
ram:0003d44a  movea 0x79,r0,r6
ram:0003d44e  mov 0x7,r8
ram:0003d450  jarl 0x0003a250,lp
ram:0003d454  ld.w 0x20[sp],lp
ram:0003d458  ld.w 0x8[sp],r29
ram:0003d45c  ld.w 0xc[sp],r28
ram:0003d460  ld.w 0x10[sp],r27
ram:0003d464  ld.w 0x14[sp],r26
ram:0003d468  ld.w 0x18[sp],r25
ram:0003d46c  ld.w 0x1c[sp],r24
ram:0003d470  addi 0x24,sp,sp
ram:0003d474  jmp [lp]
*/
