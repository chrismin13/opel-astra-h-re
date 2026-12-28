// ListRange_Extend @ ram:00051fe6  (186 bytes)

/* makes room for new entries that join the loaded range; false if there is a gap */

undefined4 ListRange_Extend(ushort *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  param_2 = param_2 & 0xffff;
  if ((param_2 < uVar1) && (uVar1 <= (param_3 & 0xffff) + param_2)) {
    if (param_2 < uVar1) {
      log_begin(0xb,8);
      log_printf("List cache alloc lower: nrItems=%d, lowerBound=%d\r\n",*param_1 - param_2);
      ListRange_Grow(param_1,*param_1 - param_2 & 0xff,0);
    }
  }
  else if ((param_1[1] < param_2) || (param_2 < uVar1)) {
    return 0;
  }
  param_2 = param_2 + (param_3 & 0xffff);
  if (param_1[1] < param_2) {
    log_begin(0xb,8);
    log_printf("List cache alloc upper: nrItems=%d, upperBound=%d\r\n",param_2 - param_1[1]);
    ListRange_Grow(param_1,param_2 - param_1[1] & 0xff,1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00051fe6  add -0x10,sp
ram:00051fe8  st.w lp,0xc[sp]
ram:00051fec  st.w r27,0x8[sp]
ram:00051ff0  mov r8,r27
ram:00051ff2  st.w r29,0x0[sp]
ram:00051ff6  st.w r28,0x4[sp]
ram:00051ffa  mov r6,r28
ram:00051ffc  ld.hu 0x0[r28],r13
ram:00052000  zxh r27
ram:00052002  mov r7,r29
ram:00052004  zxh r29
ram:00052006  cmp r13,r29
ram:00052008  bnc 0x00052012
ram:0005200a  mov r27,r14
ram:0005200c  add r29,r14
ram:0005200e  cmp r13,r14
ram:00052010  bge 0x00052020
ram:00052012  LAB_ram_00052012: ld.hu 0x2[r28],r10
ram:00052016  cmp r10,r29
ram:00052018  bh 0x00052088
ram:0005201a  cmp r13,r29
ram:0005201c  bc 0x00052088
ram:0005201e  br 0x0005204e
ram:00052020  LAB_ram_00052020: cmp r13,r29
ram:00052022  bnc 0x0005204e
ram:00052024  mov 0xb,r6
ram:00052026  mov 0x8,r7
ram:00052028  jarl 0x0002e1d6,lp
ram:0005202c  ld.hu 0x0[r28],r8
ram:00052030  mov 0xc7f54,r6
ram:00052036  mov r8,r7
ram:00052038  sub r29,r7
ram:0005203a  jarl 0x0002e21e,lp
ram:0005203e  ld.hu 0x0[r28],r7
ram:00052042  mov r28,r6
ram:00052044  mov 0x0,r8
ram:00052046  sub r29,r7
ram:00052048  zxb r7
ram:0005204a  jarl 0x00051ec8,lp
ram:0005204e  LAB_ram_0005204e: ld.hu 0x2[r28],r12
ram:00052052  add r27,r29
ram:00052054  cmp r12,r29
ram:00052056  ble 0x00052084
ram:00052058  mov 0xb,r6
ram:0005205a  mov 0x8,r7
ram:0005205c  jarl 0x0002e1d6,lp
ram:00052060  ld.hu 0x2[r28],r8
ram:00052064  mov r29,r7
ram:00052066  mov 0xc7f88,r6
ram:0005206c  sub r8,r7
ram:0005206e  jarl 0x0002e21e,lp
ram:00052072  ld.hu 0x2[r28],r10
ram:00052076  mov r28,r6
ram:00052078  mov 0x1,r8
ram:0005207a  sub r10,r29
ram:0005207c  mov r29,r7
ram:0005207e  zxb r7
ram:00052080  jarl 0x00051ec8,lp
ram:00052084  LAB_ram_00052084: mov 0x1,r10
ram:00052086  br 0x0005208a
ram:00052088  LAB_ram_00052088: mov 0x0,r10
ram:0005208a  LAB_ram_0005208a: ld.w 0x8[sp],r27
ram:0005208e  ld.w 0x4[sp],r28
ram:00052092  ld.w 0x0[sp],r29
ram:00052096  ld.w 0xc[sp],lp
ram:0005209a  addi 0x10,sp,sp
ram:0005209e  jmp [lp]
*/
