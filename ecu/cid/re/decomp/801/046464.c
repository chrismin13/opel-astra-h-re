// TempSensor_GetFlags @ ram:00046464  (180 bytes)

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
ram:00046464  add -0x8,sp
ram:00046466  st.w lp,0x4[sp]
ram:0004646a  st.w r29,0x0[sp]
ram:0004646e  mov 0x1,r29
ram:00046470  ld.bu 0x28[r6],r17
ram:00046474  cmp r0,r17
ram:00046476  be 0x000464ec
ram:00046478  clr1 0x2,0x0[r7]
ram:0004647c  clr1 0x3,0x0[r7]
ram:00046480  clr1 0x0,0x0[r7]
ram:00046484  clr1 0x1,0x0[r7]
ram:00046488  ld.hu 0x20[r6],r16
ram:0004648c  ld.hu 0x4[r6],r15
ram:00046490  cmp r15,r16
ram:00046492  bh 0x00046498
ram:00046494  set1 0x1,0x0[r7]
ram:00046498  LAB_ram_00046498: ld.hu 0x1e[r6],r14
ram:0004649c  ld.hu 0x4[r6],r13
ram:000464a0  cmp r13,r14
ram:000464a2  bc 0x000464a8
ram:000464a4  set1 0x0,0x0[r7]
ram:000464a8  LAB_ram_000464a8: ld.hu 0x24[r6],r12
ram:000464ac  ld.hu 0x4[r6],r11
ram:000464b0  cmp r11,r12
ram:000464b2  bnc 0x000464b8
ram:000464b4  set1 0x2,0x0[r7]
ram:000464b8  LAB_ram_000464b8: ld.hu 0x22[r6],r10
ram:000464bc  ld.hu 0x4[r6],r17
ram:000464c0  cmp r17,r10
ram:000464c2  bnh 0x000464c8
ram:000464c4  set1 0x3,0x0[r7]
ram:000464c8  LAB_ram_000464c8: mov 0x1,r10
ram:000464ca  tst1 0x2,0x0[r7]
ram:000464ce  bne 0x000464e4
ram:000464d0  tst1 0x3,0x0[r7]
ram:000464d4  bne 0x000464e4
ram:000464d6  tst1 0x0,0x0[r7]
ram:000464da  bne 0x000464e4
ram:000464dc  tst1 0x1,0x0[r7]
ram:000464e0  bne 0x000464e4
ram:000464e2  mov 0x0,r10
ram:000464e4  LAB_ram_000464e4: mov r10,r16
ram:000464e6  zxb r16
ram:000464e8  mov r16,r29
ram:000464ea  br 0x00046504
ram:000464ec  LAB_ram_000464ec: jarl 0x00046108,lp
ram:000464f0  ld.w 0x4[r10],r6
ram:000464f4  mov 0x1,r7
ram:000464f6  jarl 0x0002e1d4,lp
ram:000464fa  mov 0xc7504,r6
ram:00046500  jarl 0x0002e230,lp
ram:00046504  LAB_ram_00046504: mov r29,r15
ram:00046506  mov r15,r11
ram:00046508  zxb r11
ram:0004650a  mov r11,r10
ram:0004650c  ld.w 0x4[sp],lp
ram:00046510  ld.w 0x0[sp],r29
ram:00046514  add 0x8,sp
ram:00046516  jmp [lp]
*/
