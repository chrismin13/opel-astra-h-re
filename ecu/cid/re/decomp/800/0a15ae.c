// Key_SendPushButton @ ram:000a15ae  (234 bytes)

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
    if ((DAT_ram_010c1ae0 == '\0') || (param_1 != 'k')) {
      log_begin_module(DAT_ram_010c1ad8,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x sent to FU 0x%x",param_1,
                 param_3,param_2);
      iVar1 = cs_post_message(0x26,&uStack_1c,0xc);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("SendPushButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,8);
      log_printf("SendPushButtonIndication: KeyCode 0x%x, state 0x%x, destFU 0x%x is supressed",0x6b
                 ,param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a15ae  addi -0x24,sp,sp
ram:000a15b2  st.w lp,0x20[sp]
ram:000a15b6  st.w r27,0x1c[sp]
ram:000a15ba  st.w r28,0x18[sp]
ram:000a15be  st.w r29,0x14[sp]
ram:000a15c2  mov r6,r29
ram:000a15c4  zxb r29
ram:000a15c6  mov r7,r28
ram:000a15c8  mov r8,r27
ram:000a15ca  st.b r0,0x3[sp]
ram:000a15ce  cmp r0,r28
ram:000a15d0  be 0x000a15ee
ram:000a15d2  mov r28,r17
ram:000a15d4  zxb r17
ram:000a15d6  mov r17,r16
ram:000a15d8  mov r16,r6
ram:000a15da  movea 0x3,sp,r7
ram:000a15de  movea 0x4,sp,r8
ram:000a15e2  jarl 0x0006cdf4,lp
ram:000a15e6  cmp r0,r10
ram:000a15e8  bne 0x000a15ee
ram:000a15ea  st.b r0,0x3[sp]
ram:000a15ee  LAB_ram_000a15ee: ld.bu 0x3[sp],r15
ram:000a15f2  cmp r0,r15
ram:000a15f4  be 0x000a1682
ram:000a15f6  st.w r28,0x8[sp]
ram:000a15fa  st.b r29,0xc[sp]
ram:000a15fe  st.w r27,0x10[sp]
ram:000a1602  movhi 0x10c,r0,r14
ram:000a1606  ld.bu 0x1ae0[r14],r14
ram:000a160a  cmp r0,r14
ram:000a160c  be 0x000a1638
ram:000a160e  mov r29,r13
ram:000a1610  addi -0x6b,r13,r0
ram:000a1614  bne 0x000a1638
ram:000a1616  movhi 0x10c,r0,r6
ram:000a161a  ld.w 0x1ad8[r6],r6
ram:000a161e  mov 0x8,r7
ram:000a1620  jarl 0x0002e1c2,lp
ram:000a1624  mov r29,r12
ram:000a1626  mov r12,r7
ram:000a1628  mov r27,r8
ram:000a162a  mov r28,r9
ram:000a162c  mov 0xd74a0,r6
ram:000a1632  jarl 0x0002e21e,lp
ram:000a1636  br 0x000a1682
ram:000a1638  LAB_ram_000a1638: movhi 0x10c,r0,r6
ram:000a163c  ld.w 0x1ad8[r6],r6
ram:000a1640  mov 0x8,r7
ram:000a1642  jarl 0x0002e1c2,lp
ram:000a1646  mov r29,r11
ram:000a1648  mov r11,r7
ram:000a164a  mov r27,r8
ram:000a164c  mov r28,r9
ram:000a164e  mov 0xd74f0,r6
ram:000a1654  jarl 0x0002e21e,lp
ram:000a1658  movea 0x8,sp,r7
ram:000a165c  movea 0x26,r0,r6
ram:000a1660  mov 0xc,r8
ram:000a1662  jarl 0x00039be2,lp
ram:000a1666  cmp r0,r10
ram:000a1668  bne 0x000a1682
ram:000a166a  movhi 0x10c,r0,r6
ram:000a166e  ld.w 0x1ad8[r6],r6
ram:000a1672  mov 0x1,r7
ram:000a1674  jarl 0x0002e1c2,lp
ram:000a1678  mov 0xd7534,r6
ram:000a167e  jarl 0x0002e21e,lp
ram:000a1682  LAB_ram_000a1682: ld.w 0x20[sp],lp
ram:000a1686  ld.w 0x14[sp],r29
ram:000a168a  ld.w 0x18[sp],r28
ram:000a168e  ld.w 0x1c[sp],r27
ram:000a1692  addi 0x24,sp,sp
ram:000a1696  jmp [lp]
*/
