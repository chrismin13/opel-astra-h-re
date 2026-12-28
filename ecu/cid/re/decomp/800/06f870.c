// CBcFunction_Log @ ram:0006f870  (284 bytes)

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
ram:0006f870  addi -0x20,sp,sp
ram:0006f874  st.w lp,0x1c[sp]
ram:0006f878  st.w r27,0x18[sp]
ram:0006f87c  st.w r28,0x14[sp]
ram:0006f880  st.w r29,0x10[sp]
ram:0006f884  mov r6,r29
ram:0006f886  mov r7,r27
ram:0006f888  mov r8,r28
ram:0006f88a  st.b r0,0xd[sp]
ram:0006f88e  st.b r0,0xe[sp]
ram:0006f892  st.b r0,0xf[sp]
ram:0006f896  movea 0xd,sp,r6
ram:0006f89a  movea 0xe,sp,r7
ram:0006f89e  movea 0xf,sp,r8
ram:0006f8a2  jarl 0x000a8a10,lp
ram:0006f8a6  mov r27,r10
ram:0006f8a8  cmp 0x1,r10
ram:0006f8aa  bc 0x0006f8b4
ram:0006f8ac  be 0x0006f8ee
ram:0006f8ae  cmp 0x2,r10
ram:0006f8b0  be 0x0006f928
ram:0006f8b2  br 0x0006f962
ram:0006f8b4  LAB_ram_0006f8b4: mov 0xf,r6
ram:0006f8b6  mov 0x1,r7
ram:0006f8b8  jarl 0x0002e1d6,lp
ram:0006f8bc  ld.bu 0xd[sp],r17
ram:0006f8c0  mov r17,r7
ram:0006f8c2  ld.bu 0xe[sp],r16
ram:0006f8c6  mov r16,r8
ram:0006f8c8  ld.bu 0xf[sp],r15
ram:0006f8cc  mov r15,r9
ram:0006f8ce  ld.w 0x44[r29],r14
ram:0006f8d2  st.w r14,0x0[sp]
ram:0006f8d6  ld.w 0x8[r29],r13
ram:0006f8da  st.w r13,0x4[sp]
ram:0006f8de  st.w r28,0x8[sp]
ram:0006f8e2  mov 0xcec3c,r6
ram:0006f8e8  jarl 0x0002e21e,lp
ram:0006f8ec  br 0x0006f976
ram:0006f8ee  LAB_ram_0006f8ee: mov 0xf,r6
ram:0006f8f0  mov 0x2,r7
ram:0006f8f2  jarl 0x0002e1d6,lp
ram:0006f8f6  ld.bu 0xd[sp],r12
ram:0006f8fa  mov r12,r7
ram:0006f8fc  ld.bu 0xe[sp],r11
ram:0006f900  mov r11,r8
ram:0006f902  ld.bu 0xf[sp],r10
ram:0006f906  mov r10,r9
ram:0006f908  ld.w 0x44[r29],r17
ram:0006f90c  st.w r17,0x0[sp]
ram:0006f910  ld.w 0x8[r29],r16
ram:0006f914  st.w r16,0x4[sp]
ram:0006f918  st.w r28,0x8[sp]
ram:0006f91c  mov 0xcec3c,r6
ram:0006f922  jarl 0x0002e21e,lp
ram:0006f926  br 0x0006f976
ram:0006f928  LAB_ram_0006f928: mov 0xf,r6
ram:0006f92a  mov 0x8,r7
ram:0006f92c  jarl 0x0002e1d6,lp
ram:0006f930  ld.bu 0xd[sp],r15
ram:0006f934  mov r15,r7
ram:0006f936  ld.bu 0xe[sp],r14
ram:0006f93a  mov r14,r8
ram:0006f93c  ld.bu 0xf[sp],r13
ram:0006f940  mov r13,r9
ram:0006f942  ld.w 0x44[r29],r12
ram:0006f946  st.w r12,0x0[sp]
ram:0006f94a  ld.w 0x8[r29],r11
ram:0006f94e  st.w r11,0x4[sp]
ram:0006f952  st.w r28,0x8[sp]
ram:0006f956  mov 0xcec3c,r6
ram:0006f95c  jarl 0x0002e21e,lp
ram:0006f960  br 0x0006f976
ram:0006f962  LAB_ram_0006f962: mov 0xf,r6
ram:0006f964  mov 0x2,r7
ram:0006f966  jarl 0x0002e1d6,lp
ram:0006f96a  mov r28,r7
ram:0006f96c  mov 0xcec68,r6
ram:0006f972  jarl 0x0002e21e,lp
ram:0006f976  LAB_ram_0006f976: ld.w 0x1c[sp],lp
ram:0006f97a  ld.w 0x10[sp],r29
ram:0006f97e  ld.w 0x14[sp],r28
ram:0006f982  ld.w 0x18[sp],r27
ram:0006f986  addi 0x20,sp,sp
ram:0006f98a  jmp [lp]
*/
