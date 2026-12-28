// FUN_ram_000467a2 @ ram:000467a2  (180 bytes)

undefined4 FUN_ram_000467a2(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    iVar1 = FUN_ram_00046446();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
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
ram:000467a2  add -0x8,sp
ram:000467a4  st.w lp,0x4[sp]
ram:000467a8  st.w r29,0x0[sp]
ram:000467ac  mov 0x1,r29
ram:000467ae  ld.bu 0x28[r6],r17
ram:000467b2  cmp r0,r17
ram:000467b4  be 0x0004682a
ram:000467b6  clr1 0x2,0x0[r7]
ram:000467ba  clr1 0x3,0x0[r7]
ram:000467be  clr1 0x0,0x0[r7]
ram:000467c2  clr1 0x1,0x0[r7]
ram:000467c6  ld.hu 0x20[r6],r16
ram:000467ca  ld.hu 0x4[r6],r15
ram:000467ce  cmp r15,r16
ram:000467d0  bh 0x000467d6
ram:000467d2  set1 0x1,0x0[r7]
ram:000467d6  LAB_ram_000467d6: ld.hu 0x1e[r6],r14
ram:000467da  ld.hu 0x4[r6],r13
ram:000467de  cmp r13,r14
ram:000467e0  bc 0x000467e6
ram:000467e2  set1 0x0,0x0[r7]
ram:000467e6  LAB_ram_000467e6: ld.hu 0x24[r6],r12
ram:000467ea  ld.hu 0x4[r6],r11
ram:000467ee  cmp r11,r12
ram:000467f0  bnc 0x000467f6
ram:000467f2  set1 0x2,0x0[r7]
ram:000467f6  LAB_ram_000467f6: ld.hu 0x22[r6],r10
ram:000467fa  ld.hu 0x4[r6],r17
ram:000467fe  cmp r17,r10
ram:00046800  bnh 0x00046806
ram:00046802  set1 0x3,0x0[r7]
ram:00046806  LAB_ram_00046806: mov 0x1,r10
ram:00046808  tst1 0x2,0x0[r7]
ram:0004680c  bne 0x00046822
ram:0004680e  tst1 0x3,0x0[r7]
ram:00046812  bne 0x00046822
ram:00046814  tst1 0x0,0x0[r7]
ram:00046818  bne 0x00046822
ram:0004681a  tst1 0x1,0x0[r7]
ram:0004681e  bne 0x00046822
ram:00046820  mov 0x0,r10
ram:00046822  LAB_ram_00046822: mov r10,r16
ram:00046824  zxb r16
ram:00046826  mov r16,r29
ram:00046828  br 0x00046842
ram:0004682a  LAB_ram_0004682a: jarl 0x00046446,lp
ram:0004682e  ld.w 0x4[r10],r6
ram:00046832  mov 0x1,r7
ram:00046834  jarl 0x0002ea64,lp
ram:00046838  mov 0xcd134,r6
ram:0004683e  jarl 0x0002eac0,lp
ram:00046842  LAB_ram_00046842: mov r29,r15
ram:00046844  mov r15,r11
ram:00046846  zxb r11
ram:00046848  mov r11,r10
ram:0004684a  ld.w 0x4[sp],lp
ram:0004684e  ld.w 0x0[sp],r29
ram:00046852  add 0x8,sp
ram:00046854  jmp [lp]
*/
