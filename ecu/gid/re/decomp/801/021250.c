// theft_tp_frame_rx @ ram:00021250  (362 bytes)

/* Receives 8-byte TP frames */

void theft_tp_frame_rx(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar2 = FUN_ram_00023f14(1);
  if (iVar2 == 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,0x40);
    log_printf("TP frame (mode=%02x) discarded, SIL_COMM not active\n",*(byte *)(param_2 + 1) & 0xf)
    ;
    return;
  }
  bVar1 = *(byte *)(param_2 + 1) & 0xf;
  if (bVar1 < 5) {
    if (bVar1 < 2) {
      uVar5 = 3;
      goto LAB_ram_000212d0;
    }
    if (bVar1 == 2) goto LAB_ram_000212d0;
LAB_ram_0002129e:
    uVar5 = 1;
  }
  else {
    if (5 < bVar1) {
      if (bVar1 == 6) goto LAB_ram_0002129e;
      if (bVar1 != 7) {
        FUN_ram_0002ea64(DAT_ram_01000010,2);
        log_printf("Unknown mode in TP frame (mode=%02x)\n",*(byte *)(param_2 + 1) & 0xf);
        goto LAB_ram_000212d0;
      }
    }
    uVar5 = 7;
  }
LAB_ram_000212d0:
  if (uVar5 != 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,0x40);
    log_printf("TP frame received (mode=%02x)\n",*(byte *)(param_2 + 1) & 0xf);
    if ((uVar5 < (param_1 & 0xff)) && (uVar3 = FUN_ram_00021414(), uVar5 <= uVar3)) {
      FUN_ram_00021434(uVar5,param_2);
      uVar5 = FUN_ram_00021414();
      if (uVar5 < 8) {
        FUN_ram_0002ea64(DAT_ram_01000010,2);
        uVar4 = FUN_ram_00021414();
        log_printf("TP Frame buffer low (buf=%d)\n",uVar4);
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01000010,1);
      uVar4 = FUN_ram_00021414();
      log_printf("TP Frame dropped (mode=%02x, dlc=%02x, buf=%d, len=%d)\n",
                 *(byte *)(param_2 + 1) & 0xf,param_1 & 0xff,uVar4,uVar5);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00021250  addi -0x14,sp,sp
ram:00021254  st.w lp,0x10[sp]
ram:00021258  st.w r27,0xc[sp]
ram:0002125c  st.w r28,0x8[sp]
ram:00021260  st.w r29,0x4[sp]
ram:00021264  mov r6,r27
ram:00021266  zxb r27
ram:00021268  mov r7,r29
ram:0002126a  mov 0x0,r28
ram:0002126c  mov 0x1,r6
ram:0002126e  jarl 0x00023f14,lp
ram:00021272  cmp r0,r10
ram:00021274  bne 0x0002127a
ram:00021276  jr 0x0002137c
ram:0002127a  LAB_ram_0002127a: addi 0x1,r29,r17
ram:0002127e  ld.bu 0x0[r17],r16
ram:00021282  andi 0xf,r16,r10
ram:00021286  cmp 0x5,r10
ram:00021288  bnc 0x00021292
ram:0002128a  cmp 0x2,r10
ram:0002128c  bc 0x000212a2
ram:0002128e  be 0x000212d0
ram:00021290  br 0x0002129e
ram:00021292  LAB_ram_00021292: cmp 0x6,r10
ram:00021294  bc 0x000212a6
ram:00021296  be 0x0002129e
ram:00021298  cmp 0x7,r10
ram:0002129a  be 0x000212a6
ram:0002129c  br 0x000212aa
ram:0002129e  LAB_ram_0002129e: mov 0x1,r28
ram:000212a0  br 0x000212d0
ram:000212a2  LAB_ram_000212a2: mov 0x3,r28
ram:000212a4  br 0x000212d0
ram:000212a6  LAB_ram_000212a6: mov 0x7,r28
ram:000212a8  br 0x000212d0
ram:000212aa  LAB_ram_000212aa: movhi 0x100,r0,r6
ram:000212ae  ld.w 0x10[r6],r6
ram:000212b2  mov 0x2,r7
ram:000212b4  jarl 0x0002ea64,lp
ram:000212b8  addi 0x1,r29,r15
ram:000212bc  ld.bu 0x0[r15],r14
ram:000212c0  andi 0xf,r14,r13
ram:000212c4  mov r13,r7
ram:000212c6  mov 0xc2ab1,r6
ram:000212cc  jarl 0x0002eac0,lp
ram:000212d0  LAB_ram_000212d0: mov r28,r12
ram:000212d2  cmp r0,r12
ram:000212d4  be 0x000213a4
ram:000212d6  movhi 0x100,r0,r6
ram:000212da  ld.w 0x10[r6],r6
ram:000212de  movea 0x40,r0,r7
ram:000212e2  jarl 0x0002ea64,lp
ram:000212e6  addi 0x1,r29,r11
ram:000212ea  ld.bu 0x0[r11],r10
ram:000212ee  andi 0xf,r10,r17
ram:000212f2  mov r17,r7
ram:000212f4  mov 0xc2af9,r6
ram:000212fa  jarl 0x0002eac0,lp
ram:000212fe  mov r27,r16
ram:00021300  mov r28,r15
ram:00021302  cmp r15,r16
ram:00021304  bnh 0x00021342
ram:00021306  jarl 0x00021414,lp
ram:0002130a  mov r28,r11
ram:0002130c  cmp r11,r10
ram:0002130e  bc 0x00021342
ram:00021310  mov r28,r14
ram:00021312  mov r14,r6
ram:00021314  mov r29,r7
ram:00021316  jarl 0x00021434,lp
ram:0002131a  jarl 0x00021414,lp
ram:0002131e  cmp 0x8,r10
ram:00021320  bnc 0x000213a4
ram:00021322  movhi 0x100,r0,r6
ram:00021326  ld.w 0x10[r6],r6
ram:0002132a  mov 0x2,r7
ram:0002132c  jarl 0x0002ea64,lp
ram:00021330  jarl 0x00021414,lp
ram:00021334  mov r10,r7
ram:00021336  mov 0xc2ad9,r6
ram:0002133c  jarl 0x0002eac0,lp
ram:00021340  br 0x000213a4
ram:00021342  LAB_ram_00021342: movhi 0x100,r0,r6
ram:00021346  ld.w 0x10[r6],r6
ram:0002134a  mov 0x1,r7
ram:0002134c  jarl 0x0002ea64,lp
ram:00021350  jarl 0x00021414,lp
ram:00021354  mov r10,r14
ram:00021356  addi 0x1,r29,r13
ram:0002135a  ld.bu 0x0[r13],r12
ram:0002135e  andi 0xf,r12,r11
ram:00021362  mov r11,r7
ram:00021364  mov r27,r10
ram:00021366  mov r10,r8
ram:00021368  mov r14,r9
ram:0002136a  mov r28,r17
ram:0002136c  st.w r17,0x0[sp]
ram:00021370  mov 0xc2a79,r6
ram:00021376  jarl 0x0002eac0,lp
ram:0002137a  br 0x000213a4
ram:0002137c  LAB_ram_0002137c: movhi 0x100,r0,r6
ram:00021380  ld.w 0x10[r6],r6
ram:00021384  movea 0x40,r0,r7
ram:00021388  jarl 0x0002ea64,lp
ram:0002138c  addi 0x1,r29,r16
ram:00021390  ld.bu 0x0[r16],r15
ram:00021394  andi 0xf,r15,r14
ram:00021398  mov r14,r7
ram:0002139a  mov 0xc2b19,r6
ram:000213a0  jarl 0x0002eac0,lp
ram:000213a4  LAB_ram_000213a4: ld.w 0x10[sp],lp
ram:000213a8  ld.w 0x4[sp],r29
ram:000213ac  ld.w 0x8[sp],r28
ram:000213b0  ld.w 0xc[sp],r27
ram:000213b4  addi 0x14,sp,sp
ram:000213b8  jmp [lp]
*/
