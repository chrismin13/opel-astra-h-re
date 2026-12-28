// Key_SendRotary @ ram:000a1698  (240 bytes)

/* Message 0x27: unit, key, clicks */

void Key_SendRotary(char param_1,uint param_2,char param_3)

{
  int iVar1;
  char cStack_1d;
  undefined1 auStack_1c [4];
  uint uStack_18;
  char cStack_14;
  char cStack_13;
  
  cStack_1d = '\0';
  if ((param_2 != 0) &&
     (iVar1 = furucomm_node_info(param_2 & 0xff,&cStack_1d,auStack_1c), iVar1 == 0)) {
    cStack_1d = '\0';
  }
  if (cStack_1d != '\0') {
    uStack_18 = param_2;
    cStack_14 = param_1;
    cStack_13 = param_3;
    if ((DAT_ram_010c1ae0 == '\0') || (param_1 != 'j')) {
      log_begin_module(DAT_ram_010c1ad8,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x sent to FU 0x%x",
                 param_1,(int)param_3,param_2);
      iVar1 = cs_post_message(0x27,&uStack_18,8);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("SendRelRotaryButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x, detsFu 0x%x is supressed"
                 ,0x6a,(int)param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a1698  addi -0x20,sp,sp
ram:000a169c  st.w lp,0x1c[sp]
ram:000a16a0  st.w r27,0x18[sp]
ram:000a16a4  st.w r28,0x14[sp]
ram:000a16a8  st.w r29,0x10[sp]
ram:000a16ac  mov r6,r29
ram:000a16ae  zxb r29
ram:000a16b0  mov r7,r28
ram:000a16b2  mov r8,r27
ram:000a16b4  sxb r27
ram:000a16b6  st.b r0,0x3[sp]
ram:000a16ba  cmp r0,r28
ram:000a16bc  be 0x000a16da
ram:000a16be  mov r28,r17
ram:000a16c0  zxb r17
ram:000a16c2  mov r17,r16
ram:000a16c4  mov r16,r6
ram:000a16c6  movea 0x3,sp,r7
ram:000a16ca  movea 0x4,sp,r8
ram:000a16ce  jarl 0x0006cdf4,lp
ram:000a16d2  cmp r0,r10
ram:000a16d4  bne 0x000a16da
ram:000a16d6  st.b r0,0x3[sp]
ram:000a16da  LAB_ram_000a16da: ld.bu 0x3[sp],r15
ram:000a16de  cmp r0,r15
ram:000a16e0  be 0x000a1772
ram:000a16e2  st.w r28,0x8[sp]
ram:000a16e6  st.b r29,0xc[sp]
ram:000a16ea  st.b r27,0xd[sp]
ram:000a16ee  movhi 0x10c,r0,r14
ram:000a16f2  ld.bu 0x1ae0[r14],r14
ram:000a16f6  cmp r0,r14
ram:000a16f8  be 0x000a1726
ram:000a16fa  mov r29,r13
ram:000a16fc  addi -0x6a,r13,r0
ram:000a1700  bne 0x000a1726
ram:000a1702  movhi 0x10c,r0,r6
ram:000a1706  ld.w 0x1ad8[r6],r6
ram:000a170a  mov 0x8,r7
ram:000a170c  jarl 0x0002e1c2,lp
ram:000a1710  mov r29,r12
ram:000a1712  mov r12,r7
ram:000a1714  mov r27,r11
ram:000a1716  mov r11,r8
ram:000a1718  mov r28,r9
ram:000a171a  mov 0xd757c,r6
ram:000a1720  jarl 0x0002e21e,lp
ram:000a1724  br 0x000a1772
ram:000a1726  LAB_ram_000a1726: movhi 0x10c,r0,r6
ram:000a172a  ld.w 0x1ad8[r6],r6
ram:000a172e  mov 0x8,r7
ram:000a1730  jarl 0x0002e1c2,lp
ram:000a1734  mov r29,r10
ram:000a1736  mov r10,r7
ram:000a1738  mov r27,r17
ram:000a173a  mov r17,r8
ram:000a173c  mov r28,r9
ram:000a173e  mov 0xd75d4,r6
ram:000a1744  jarl 0x0002e21e,lp
ram:000a1748  movea 0x8,sp,r7
ram:000a174c  movea 0x27,r0,r6
ram:000a1750  mov 0x8,r8
ram:000a1752  jarl 0x00039be2,lp
ram:000a1756  cmp r0,r10
ram:000a1758  bne 0x000a1772
ram:000a175a  movhi 0x10c,r0,r6
ram:000a175e  ld.w 0x1ad8[r6],r6
ram:000a1762  mov 0x1,r7
ram:000a1764  jarl 0x0002e1c2,lp
ram:000a1768  mov 0xd7624,r6
ram:000a176e  jarl 0x0002e21e,lp
ram:000a1772  LAB_ram_000a1772: ld.w 0x1c[sp],lp
ram:000a1776  ld.w 0x10[sp],r29
ram:000a177a  ld.w 0x14[sp],r28
ram:000a177e  ld.w 0x18[sp],r27
ram:000a1782  addi 0x20,sp,sp
ram:000a1786  jmp [lp]
*/
