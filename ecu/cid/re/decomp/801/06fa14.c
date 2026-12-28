// CBcFunction_Log @ ram:0006fa14  (284 bytes)

/* (level 0 error, 1 warning, 2 verbose, text) with time and function id */

void CBcFunction_Log(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  clock_get_time(&uStack_13,&uStack_12,&uStack_11);
  if (param_2 == 0) {
    log_begin(0xf,1);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 1) {
    log_begin(0xf,2);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 2) {
    log_begin(0xf,8);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else {
    log_begin(0xf,2);
    log_printf("Log level unknown. Msg: %s\n",param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0006fa14  addi -0x20,sp,sp
ram:0006fa18  st.w lp,0x1c[sp]
ram:0006fa1c  st.w r27,0x18[sp]
ram:0006fa20  st.w r28,0x14[sp]
ram:0006fa24  st.w r29,0x10[sp]
ram:0006fa28  mov r6,r29
ram:0006fa2a  mov r7,r27
ram:0006fa2c  mov r8,r28
ram:0006fa2e  st.b r0,0xd[sp]
ram:0006fa32  st.b r0,0xe[sp]
ram:0006fa36  st.b r0,0xf[sp]
ram:0006fa3a  movea 0xd,sp,r6
ram:0006fa3e  movea 0xe,sp,r7
ram:0006fa42  movea 0xf,sp,r8
ram:0006fa46  jarl 0x000a98c2,lp
ram:0006fa4a  mov r27,r10
ram:0006fa4c  cmp 0x1,r10
ram:0006fa4e  bc 0x0006fa58
ram:0006fa50  be 0x0006fa92
ram:0006fa52  cmp 0x2,r10
ram:0006fa54  be 0x0006facc
ram:0006fa56  br 0x0006fb06
ram:0006fa58  LAB_ram_0006fa58: mov 0xf,r6
ram:0006fa5a  mov 0x1,r7
ram:0006fa5c  jarl 0x0002e1e8,lp
ram:0006fa60  ld.bu 0xd[sp],r17
ram:0006fa64  mov r17,r7
ram:0006fa66  ld.bu 0xe[sp],r16
ram:0006fa6a  mov r16,r8
ram:0006fa6c  ld.bu 0xf[sp],r15
ram:0006fa70  mov r15,r9
ram:0006fa72  ld.w 0x44[r29],r14
ram:0006fa76  st.w r14,0x0[sp]
ram:0006fa7a  ld.w 0x8[r29],r13
ram:0006fa7e  st.w r13,0x4[sp]
ram:0006fa82  st.w r28,0x8[sp]
ram:0006fa86  mov 0xcfc5c,r6
ram:0006fa8c  jarl 0x0002e230,lp
ram:0006fa90  br 0x0006fb1a
ram:0006fa92  LAB_ram_0006fa92: mov 0xf,r6
ram:0006fa94  mov 0x2,r7
ram:0006fa96  jarl 0x0002e1e8,lp
ram:0006fa9a  ld.bu 0xd[sp],r12
ram:0006fa9e  mov r12,r7
ram:0006faa0  ld.bu 0xe[sp],r11
ram:0006faa4  mov r11,r8
ram:0006faa6  ld.bu 0xf[sp],r10
ram:0006faaa  mov r10,r9
ram:0006faac  ld.w 0x44[r29],r17
ram:0006fab0  st.w r17,0x0[sp]
ram:0006fab4  ld.w 0x8[r29],r16
ram:0006fab8  st.w r16,0x4[sp]
ram:0006fabc  st.w r28,0x8[sp]
ram:0006fac0  mov 0xcfc5c,r6
ram:0006fac6  jarl 0x0002e230,lp
ram:0006faca  br 0x0006fb1a
ram:0006facc  LAB_ram_0006facc: mov 0xf,r6
ram:0006face  mov 0x8,r7
ram:0006fad0  jarl 0x0002e1e8,lp
ram:0006fad4  ld.bu 0xd[sp],r15
ram:0006fad8  mov r15,r7
ram:0006fada  ld.bu 0xe[sp],r14
ram:0006fade  mov r14,r8
ram:0006fae0  ld.bu 0xf[sp],r13
ram:0006fae4  mov r13,r9
ram:0006fae6  ld.w 0x44[r29],r12
ram:0006faea  st.w r12,0x0[sp]
ram:0006faee  ld.w 0x8[r29],r11
ram:0006faf2  st.w r11,0x4[sp]
ram:0006faf6  st.w r28,0x8[sp]
ram:0006fafa  mov 0xcfc5c,r6
ram:0006fb00  jarl 0x0002e230,lp
ram:0006fb04  br 0x0006fb1a
ram:0006fb06  LAB_ram_0006fb06: mov 0xf,r6
ram:0006fb08  mov 0x2,r7
ram:0006fb0a  jarl 0x0002e1e8,lp
ram:0006fb0e  mov r28,r7
ram:0006fb10  mov 0xcfc88,r6
ram:0006fb16  jarl 0x0002e230,lp
ram:0006fb1a  LAB_ram_0006fb1a: ld.w 0x1c[sp],lp
ram:0006fb1e  ld.w 0x10[sp],r29
ram:0006fb22  ld.w 0x14[sp],r28
ram:0006fb26  ld.w 0x18[sp],r27
ram:0006fb2a  addi 0x20,sp,sp
ram:0006fb2e  jmp [lp]
*/
