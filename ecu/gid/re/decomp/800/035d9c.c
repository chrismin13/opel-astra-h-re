// FUN_ram_00035d9c @ ram:00035d9c  (126 bytes)

void FUN_ram_00035d9c(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a7474();
  FUN_ram_000aaa92(param_2,param_3,param_4);
  FUN_ram_000a7416();
  FUN_ram_00034748(param_1,uVar1);
  FUN_ram_0003479a(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:00035d9c  addi -0x1c,sp,sp
ram:00035da0  st.w lp,0x18[sp]
ram:00035da4  st.w r24,0x14[sp]
ram:00035da8  st.w r25,0x10[sp]
ram:00035dac  st.w r26,0xc[sp]
ram:00035db0  st.w r27,0x8[sp]
ram:00035db4  st.w r28,0x4[sp]
ram:00035db8  st.w r29,0x0[sp]
ram:00035dbc  mov r6,r26
ram:00035dbe  mov r7,r29
ram:00035dc0  zxb r29
ram:00035dc2  mov r8,r28
ram:00035dc4  zxb r28
ram:00035dc6  mov r9,r27
ram:00035dc8  zxb r27
ram:00035dca  ld.w 0x1c[sp],r24
ram:00035dce  jarl 0x000a7474,lp
ram:00035dd2  mov r10,r25
ram:00035dd4  mov r29,r17
ram:00035dd6  mov r17,r6
ram:00035dd8  mov r28,r16
ram:00035dda  mov r16,r7
ram:00035ddc  mov r27,r15
ram:00035dde  mov r15,r8
ram:00035de0  jarl 0x000aaa92,lp
ram:00035de4  jarl 0x000a7416,lp
ram:00035de8  mov r26,r6
ram:00035dea  mov r25,r7
ram:00035dec  jarl 0x00034748,lp
ram:00035df0  mov r26,r6
ram:00035df2  mov r24,r7
ram:00035df4  jarl 0x0003479a,lp
ram:00035df8  ld.w 0x18[sp],lp
ram:00035dfc  ld.w 0x0[sp],r29
ram:00035e00  ld.w 0x4[sp],r28
ram:00035e04  ld.w 0x8[sp],r27
ram:00035e08  ld.w 0xc[sp],r26
ram:00035e0c  ld.w 0x10[sp],r25
ram:00035e10  ld.w 0x14[sp],r24
ram:00035e14  addi 0x1c,sp,sp
ram:00035e18  jmp [lp]
*/
