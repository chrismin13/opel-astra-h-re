// FUN_ram_000468a0 @ ram:000468a0  (180 bytes)

undefined4 FUN_ram_000468a0(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    iVar1 = FUN_ram_0004655c();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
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
ram:000468a0  add -0x8,sp
ram:000468a2  st.w lp,0x4[sp]
ram:000468a6  st.w r29,0x0[sp]
ram:000468aa  mov 0x1,r29
ram:000468ac  ld.bu 0x28[r6],r17
ram:000468b0  cmp r0,r17
ram:000468b2  be 0x00046928
ram:000468b4  clr1 0x2,0x0[r7]
ram:000468b8  clr1 0x3,0x0[r7]
ram:000468bc  clr1 0x0,0x0[r7]
ram:000468c0  clr1 0x1,0x0[r7]
ram:000468c4  ld.hu 0x20[r6],r16
ram:000468c8  ld.hu 0x4[r6],r15
ram:000468cc  cmp r15,r16
ram:000468ce  bh 0x000468d4
ram:000468d0  set1 0x1,0x0[r7]
ram:000468d4  LAB_ram_000468d4: ld.hu 0x1e[r6],r14
ram:000468d8  ld.hu 0x4[r6],r13
ram:000468dc  cmp r13,r14
ram:000468de  bc 0x000468e4
ram:000468e0  set1 0x0,0x0[r7]
ram:000468e4  LAB_ram_000468e4: ld.hu 0x24[r6],r12
ram:000468e8  ld.hu 0x4[r6],r11
ram:000468ec  cmp r11,r12
ram:000468ee  bnc 0x000468f4
ram:000468f0  set1 0x2,0x0[r7]
ram:000468f4  LAB_ram_000468f4: ld.hu 0x22[r6],r10
ram:000468f8  ld.hu 0x4[r6],r17
ram:000468fc  cmp r17,r10
ram:000468fe  bnh 0x00046904
ram:00046900  set1 0x3,0x0[r7]
ram:00046904  LAB_ram_00046904: mov 0x1,r10
ram:00046906  tst1 0x2,0x0[r7]
ram:0004690a  bne 0x00046920
ram:0004690c  tst1 0x3,0x0[r7]
ram:00046910  bne 0x00046920
ram:00046912  tst1 0x0,0x0[r7]
ram:00046916  bne 0x00046920
ram:00046918  tst1 0x1,0x0[r7]
ram:0004691c  bne 0x00046920
ram:0004691e  mov 0x0,r10
ram:00046920  LAB_ram_00046920: mov r10,r16
ram:00046922  zxb r16
ram:00046924  mov r16,r29
ram:00046926  br 0x00046940
ram:00046928  LAB_ram_00046928: jarl 0x0004655c,lp
ram:0004692c  ld.w 0x4[r10],r6
ram:00046930  mov 0x1,r7
ram:00046932  jarl 0x0002ed06,lp
ram:00046936  mov 0xcc244,r6
ram:0004693c  jarl 0x0002ed62,lp
ram:00046940  LAB_ram_00046940: mov r29,r15
ram:00046942  mov r15,r11
ram:00046944  zxb r11
ram:00046946  mov r11,r10
ram:00046948  ld.w 0x4[sp],lp
ram:0004694c  ld.w 0x0[sp],r29
ram:00046950  add 0x8,sp
ram:00046952  jmp [lp]
*/
