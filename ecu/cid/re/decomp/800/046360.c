// TempSensor_GetFlags @ ram:00046360  (180 bytes)

/* 1 short to ground, 2 short to plus, 4 above, 8 below range */

undefined4 TempSensor_GetFlags(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    iVar1 = DisplayCtrl_Instance_d();
    log_begin_module(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CTempSensor object not initialised");
  }
  else {
    *param_2 = *param_2 & 0xfb;
    *param_2 = *param_2 & 0xf7;
    *param_2 = *param_2 & 0xfe;
    *param_2 = *param_2 & 0xfd;
    if (*(ushort *)(param_1 + 0x20) <= *(ushort *)(param_1 + 4)) {
      *param_2 = *param_2 | 2;
    }
    if (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 0x1e)) {
      *param_2 = *param_2 | 1;
    }
    if (*(ushort *)(param_1 + 0x24) < *(ushort *)(param_1 + 4)) {
      *param_2 = *param_2 | 4;
    }
    if (*(ushort *)(param_1 + 4) < *(ushort *)(param_1 + 0x22)) {
      *param_2 = *param_2 | 8;
    }
    uVar2 = 1;
    if (((((*param_2 & 4) == 0) && ((*param_2 & 8) == 0)) && ((*param_2 & 1) == 0)) &&
       ((*param_2 & 2) == 0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00046360  add -0x8,sp
ram:00046362  st.w lp,0x4[sp]
ram:00046366  st.w r29,0x0[sp]
ram:0004636a  mov 0x1,r29
ram:0004636c  ld.bu 0x28[r6],r17
ram:00046370  cmp r0,r17
ram:00046372  be 0x000463e8
ram:00046374  clr1 0x2,0x0[r7]
ram:00046378  clr1 0x3,0x0[r7]
ram:0004637c  clr1 0x0,0x0[r7]
ram:00046380  clr1 0x1,0x0[r7]
ram:00046384  ld.hu 0x20[r6],r16
ram:00046388  ld.hu 0x4[r6],r15
ram:0004638c  cmp r15,r16
ram:0004638e  bh 0x00046394
ram:00046390  set1 0x1,0x0[r7]
ram:00046394  LAB_ram_00046394: ld.hu 0x1e[r6],r14
ram:00046398  ld.hu 0x4[r6],r13
ram:0004639c  cmp r13,r14
ram:0004639e  bc 0x000463a4
ram:000463a0  set1 0x0,0x0[r7]
ram:000463a4  LAB_ram_000463a4: ld.hu 0x24[r6],r12
ram:000463a8  ld.hu 0x4[r6],r11
ram:000463ac  cmp r11,r12
ram:000463ae  bnc 0x000463b4
ram:000463b0  set1 0x2,0x0[r7]
ram:000463b4  LAB_ram_000463b4: ld.hu 0x22[r6],r10
ram:000463b8  ld.hu 0x4[r6],r17
ram:000463bc  cmp r17,r10
ram:000463be  bnh 0x000463c4
ram:000463c0  set1 0x3,0x0[r7]
ram:000463c4  LAB_ram_000463c4: mov 0x1,r10
ram:000463c6  tst1 0x2,0x0[r7]
ram:000463ca  bne 0x000463e0
ram:000463cc  tst1 0x3,0x0[r7]
ram:000463d0  bne 0x000463e0
ram:000463d2  tst1 0x0,0x0[r7]
ram:000463d6  bne 0x000463e0
ram:000463d8  tst1 0x1,0x0[r7]
ram:000463dc  bne 0x000463e0
ram:000463de  mov 0x0,r10
ram:000463e0  LAB_ram_000463e0: mov r10,r16
ram:000463e2  zxb r16
ram:000463e4  mov r16,r29
ram:000463e6  br 0x00046400
ram:000463e8  LAB_ram_000463e8: jarl 0x0004601c,lp
ram:000463ec  ld.w 0x4[r10],r6
ram:000463f0  mov 0x1,r7
ram:000463f2  jarl 0x0002e1c2,lp
ram:000463f6  mov 0xc65c8,r6
ram:000463fc  jarl 0x0002e21e,lp
ram:00046400  LAB_ram_00046400: mov r29,r15
ram:00046402  mov r15,r11
ram:00046404  zxb r11
ram:00046406  mov r11,r10
ram:00046408  ld.w 0x4[sp],lp
ram:0004640c  ld.w 0x0[sp],r29
ram:00046410  add 0x8,sp
ram:00046412  jmp [lp]
*/
