// theft_tp_frame_rx @ ram:000212f8  (362 bytes)

/* Theft protection, not analysed */

void theft_tp_frame_rx(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar2 = comm_state_allows(1);
  if (iVar2 == 0) {
    log_begin_module(DAT_ram_01080010,0x40);
    log_printf("TP frame (mode=%02x) discarded, SIL_COMM not active\n",*(byte *)(param_2 + 1) & 0xf)
    ;
    return;
  }
  bVar1 = *(byte *)(param_2 + 1) & 0xf;
  if (bVar1 < 5) {
    if (bVar1 < 2) {
      uVar5 = 3;
      goto LAB_ram_00021378;
    }
    if (bVar1 == 2) goto LAB_ram_00021378;
LAB_ram_00021346:
    uVar5 = 1;
  }
  else {
    if (5 < bVar1) {
      if (bVar1 == 6) goto LAB_ram_00021346;
      if (bVar1 != 7) {
        log_begin_module(DAT_ram_01080010,2);
        log_printf("Unknown mode in TP frame (mode=%02x)\n",*(byte *)(param_2 + 1) & 0xf);
        goto LAB_ram_00021378;
      }
    }
    uVar5 = 7;
  }
LAB_ram_00021378:
  if (uVar5 != 0) {
    log_begin_module(DAT_ram_01080010,0x40);
    log_printf("TP frame received (mode=%02x)\n",*(byte *)(param_2 + 1) & 0xf);
    if ((uVar5 < (param_1 & 0xff)) && (uVar3 = theft_021414(), uVar5 <= uVar3)) {
      theft_021434(uVar5,param_2);
      uVar5 = theft_021414();
      if (uVar5 < 8) {
        log_begin_module(DAT_ram_01080010,2);
        uVar4 = theft_021414();
        log_printf("TP Frame buffer low (buf=%d)\n",uVar4);
      }
    }
    else {
      log_begin_module(DAT_ram_01080010,1);
      uVar4 = theft_021414();
      log_printf("TP Frame dropped (mode=%02x, dlc=%02x, buf=%d, len=%d)\n",
                 *(byte *)(param_2 + 1) & 0xf,param_1 & 0xff,uVar4,uVar5);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000212f8  addi -0x14,sp,sp
ram:000212fc  st.w lp,0x10[sp]
ram:00021300  st.w r27,0xc[sp]
ram:00021304  st.w r28,0x8[sp]
ram:00021308  st.w r29,0x4[sp]
ram:0002130c  mov r6,r27
ram:0002130e  zxb r27
ram:00021310  mov r7,r29
ram:00021312  mov 0x0,r28
ram:00021314  mov 0x1,r6
ram:00021316  jarl 0x00023d6e,lp
ram:0002131a  cmp r0,r10
ram:0002131c  bne 0x00021322
ram:0002131e  jr 0x00021424
ram:00021322  LAB_ram_00021322: addi 0x1,r29,r17
ram:00021326  ld.bu 0x0[r17],r16
ram:0002132a  andi 0xf,r16,r10
ram:0002132e  cmp 0x5,r10
ram:00021330  bnc 0x0002133a
ram:00021332  cmp 0x2,r10
ram:00021334  bc 0x0002134a
ram:00021336  be 0x00021378
ram:00021338  br 0x00021346
ram:0002133a  LAB_ram_0002133a: cmp 0x6,r10
ram:0002133c  bc 0x0002134e
ram:0002133e  be 0x00021346
ram:00021340  cmp 0x7,r10
ram:00021342  be 0x0002134e
ram:00021344  br 0x00021352
ram:00021346  LAB_ram_00021346: mov 0x1,r28
ram:00021348  br 0x00021378
ram:0002134a  LAB_ram_0002134a: mov 0x3,r28
ram:0002134c  br 0x00021378
ram:0002134e  LAB_ram_0002134e: mov 0x7,r28
ram:00021350  br 0x00021378
ram:00021352  LAB_ram_00021352: movhi 0x108,r0,r6
ram:00021356  ld.w 0x10[r6],r6
ram:0002135a  mov 0x2,r7
ram:0002135c  jarl 0x0002e1c2,lp
ram:00021360  addi 0x1,r29,r15
ram:00021364  ld.bu 0x0[r15],r14
ram:00021368  andi 0xf,r14,r13
ram:0002136c  mov r13,r7
ram:0002136e  mov 0xbc289,r6
ram:00021374  jarl 0x0002e21e,lp
ram:00021378  LAB_ram_00021378: mov r28,r12
ram:0002137a  cmp r0,r12
ram:0002137c  be 0x0002144c
ram:0002137e  movhi 0x108,r0,r6
ram:00021382  ld.w 0x10[r6],r6
ram:00021386  movea 0x40,r0,r7
ram:0002138a  jarl 0x0002e1c2,lp
ram:0002138e  addi 0x1,r29,r11
ram:00021392  ld.bu 0x0[r11],r10
ram:00021396  andi 0xf,r10,r17
ram:0002139a  mov r17,r7
ram:0002139c  mov 0xbc2d1,r6
ram:000213a2  jarl 0x0002e21e,lp
ram:000213a6  mov r27,r16
ram:000213a8  mov r28,r15
ram:000213aa  cmp r15,r16
ram:000213ac  bnh 0x000213ea
ram:000213ae  jarl 0x000214bc,lp
ram:000213b2  mov r28,r11
ram:000213b4  cmp r11,r10
ram:000213b6  bc 0x000213ea
ram:000213b8  mov r28,r14
ram:000213ba  mov r14,r6
ram:000213bc  mov r29,r7
ram:000213be  jarl 0x000214dc,lp
ram:000213c2  jarl 0x000214bc,lp
ram:000213c6  cmp 0x8,r10
ram:000213c8  bnc 0x0002144c
ram:000213ca  movhi 0x108,r0,r6
ram:000213ce  ld.w 0x10[r6],r6
ram:000213d2  mov 0x2,r7
ram:000213d4  jarl 0x0002e1c2,lp
ram:000213d8  jarl 0x000214bc,lp
ram:000213dc  mov r10,r7
ram:000213de  mov 0xbc2b1,r6
ram:000213e4  jarl 0x0002e21e,lp
ram:000213e8  br 0x0002144c
ram:000213ea  LAB_ram_000213ea: movhi 0x108,r0,r6
ram:000213ee  ld.w 0x10[r6],r6
ram:000213f2  mov 0x1,r7
ram:000213f4  jarl 0x0002e1c2,lp
ram:000213f8  jarl 0x000214bc,lp
ram:000213fc  mov r10,r14
ram:000213fe  addi 0x1,r29,r13
ram:00021402  ld.bu 0x0[r13],r12
ram:00021406  andi 0xf,r12,r11
ram:0002140a  mov r11,r7
ram:0002140c  mov r27,r10
ram:0002140e  mov r10,r8
ram:00021410  mov r14,r9
ram:00021412  mov r28,r17
ram:00021414  st.w r17,0x0[sp]
ram:00021418  mov 0xbc251,r6
ram:0002141e  jarl 0x0002e21e,lp
ram:00021422  br 0x0002144c
ram:00021424  LAB_ram_00021424: movhi 0x108,r0,r6
ram:00021428  ld.w 0x10[r6],r6
ram:0002142c  movea 0x40,r0,r7
ram:00021430  jarl 0x0002e1c2,lp
ram:00021434  addi 0x1,r29,r16
ram:00021438  ld.bu 0x0[r16],r15
ram:0002143c  andi 0xf,r15,r14
ram:00021440  mov r14,r7
ram:00021442  mov 0xbc2f1,r6
ram:00021448  jarl 0x0002e21e,lp
ram:0002144c  LAB_ram_0002144c: ld.w 0x10[sp],lp
ram:00021450  ld.w 0x4[sp],r29
ram:00021454  ld.w 0x8[sp],r28
ram:00021458  ld.w 0xc[sp],r27
ram:0002145c  addi 0x14,sp,sp
ram:00021460  jmp [lp]
*/
