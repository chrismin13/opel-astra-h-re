// Key_SendPushButton @ ram:000a2460  (234 bytes)

/* Message 0x26: unit, key, 0 pressed, 1 long, 2 released, 3 cancelled */

void Key_SendPushButton(char param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char cStack_21;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  char cStack_18;
  undefined4 uStack_14;
  
  cStack_21 = '\0';
  if ((param_2 != 0) &&
     (iVar1 = furucomm_node_info(param_2 & 0xff,&cStack_21,auStack_20), iVar1 == 0)) {
    cStack_21 = '\0';
  }
  if (cStack_21 != '\0') {
    uStack_1c = param_2;
    cStack_18 = param_1;
    uStack_14 = param_3;
    if ((DAT_ram_010c2408 == '\0') || (param_1 != 'k')) {
      log_begin_module(DAT_ram_010c2400,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x sent to FU 0x%x",param_1,
                 param_3,param_2);
      iVar1 = cs_post_message(0x26,&uStack_1c,0xc);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("SendPushButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      log_begin_module(DAT_ram_010c2400,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x, destFU 0x%x is supressed",0x6b
                 ,param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a2460  addi -0x24,sp,sp
ram:000a2464  st.w lp,0x20[sp]
ram:000a2468  st.w r27,0x1c[sp]
ram:000a246c  st.w r28,0x18[sp]
ram:000a2470  st.w r29,0x14[sp]
ram:000a2474  mov r6,r29
ram:000a2476  zxb r29
ram:000a2478  mov r7,r28
ram:000a247a  mov r8,r27
ram:000a247c  st.b r0,0x3[sp]
ram:000a2480  cmp r0,r28
ram:000a2482  be 0x000a24a0
ram:000a2484  mov r28,r17
ram:000a2486  zxb r17
ram:000a2488  mov r17,r16
ram:000a248a  mov r16,r6
ram:000a248c  movea 0x3,sp,r7
ram:000a2490  movea 0x4,sp,r8
ram:000a2494  jarl 0x0006cf98,lp
ram:000a2498  cmp r0,r10
ram:000a249a  bne 0x000a24a0
ram:000a249c  st.b r0,0x3[sp]
ram:000a24a0  LAB_ram_000a24a0: ld.bu 0x3[sp],r15
ram:000a24a4  cmp r0,r15
ram:000a24a6  be 0x000a2534
ram:000a24a8  st.w r28,0x8[sp]
ram:000a24ac  st.b r29,0xc[sp]
ram:000a24b0  st.w r27,0x10[sp]
ram:000a24b4  movhi 0x10c,r0,r14
ram:000a24b8  ld.bu 0x2408[r14],r14
ram:000a24bc  cmp r0,r14
ram:000a24be  be 0x000a24ea
ram:000a24c0  mov r29,r13
ram:000a24c2  addi -0x6b,r13,r0
ram:000a24c6  bne 0x000a24ea
ram:000a24c8  movhi 0x10c,r0,r6
ram:000a24cc  ld.w 0x2400[r6],r6
ram:000a24d0  mov 0x8,r7
ram:000a24d2  jarl 0x0002e1d4,lp
ram:000a24d6  mov r29,r12
ram:000a24d8  mov r12,r7
ram:000a24da  mov r27,r8
ram:000a24dc  mov r28,r9
ram:000a24de  mov 0xd8630,r6
ram:000a24e4  jarl 0x0002e230,lp
ram:000a24e8  br 0x000a2534
ram:000a24ea  LAB_ram_000a24ea: movhi 0x10c,r0,r6
ram:000a24ee  ld.w 0x2400[r6],r6
ram:000a24f2  mov 0x8,r7
ram:000a24f4  jarl 0x0002e1d4,lp
ram:000a24f8  mov r29,r11
ram:000a24fa  mov r11,r7
ram:000a24fc  mov r27,r8
ram:000a24fe  mov r28,r9
ram:000a2500  mov 0xd8680,r6
ram:000a2506  jarl 0x0002e230,lp
ram:000a250a  movea 0x8,sp,r7
ram:000a250e  movea 0x26,r0,r6
ram:000a2512  mov 0xc,r8
ram:000a2514  jarl 0x00039c00,lp
ram:000a2518  cmp r0,r10
ram:000a251a  bne 0x000a2534
ram:000a251c  movhi 0x10c,r0,r6
ram:000a2520  ld.w 0x2400[r6],r6
ram:000a2524  mov 0x1,r7
ram:000a2526  jarl 0x0002e1d4,lp
ram:000a252a  mov 0xd86c4,r6
ram:000a2530  jarl 0x0002e230,lp
ram:000a2534  LAB_ram_000a2534: ld.w 0x20[sp],lp
ram:000a2538  ld.w 0x14[sp],r29
ram:000a253c  ld.w 0x18[sp],r28
ram:000a2540  ld.w 0x1c[sp],r27
ram:000a2544  addi 0x24,sp,sp
ram:000a2548  jmp [lp]
*/
