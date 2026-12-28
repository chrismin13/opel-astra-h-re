// clock_set_date_from @ ram:000351e4  (228 bytes)

/* Sets the date from GPS, RDS or the clock, one day later or earlier when the offset passes
   midnight */

void clock_set_date_from(int param_1,short param_2,char param_3,char param_4)

{
  int iVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  if (param_4 == '\0') {
    if (param_3 == '\0') {
      iVar1 = date_to_days_2(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                             *(undefined1 *)(param_1 + 0x2d));
    }
    else {
      iVar1 = date_to_days_2(*(undefined2 *)(param_1 + 0x32),*(undefined1 *)(param_1 + 0x34),
                             *(undefined1 *)(param_1 + 0x35));
    }
  }
  else {
    clock_get_date(&uStack_11,&uStack_10,&uStack_f);
    iVar1 = date_to_days_2(uStack_11,uStack_10,uStack_f);
  }
  if (param_2 < 0) {
    iVar1 = iVar1 + -1;
  }
  else if (0x59f < param_2) {
    iVar1 = iVar1 + 1;
  }
  days_to_date_2(iVar1,&uStack_e,&uStack_13,&uStack_12);
  clock_set_date(param_1,(uint)uStack_e % 100,uStack_13,uStack_12,2);
  return;
}


/* ---- disassembly ----
ram:000351e4  addi -0x18,sp,sp
ram:000351e8  st.w lp,0x14[sp]
ram:000351ec  st.w r28,0x10[sp]
ram:000351f0  st.w r29,0xc[sp]
ram:000351f4  mov r6,r29
ram:000351f6  mov r7,r28
ram:000351f8  sxh r28
ram:000351fa  zxb r8
ram:000351fc  zxb r9
ram:000351fe  mov r9,r17
ram:00035200  cmp r0,r17
ram:00035202  be 0x0003522e
ram:00035204  movea 0x7,sp,r6
ram:00035208  movea 0x8,sp,r7
ram:0003520c  movea 0x9,sp,r8
ram:00035210  jarl 0x000a8e14,lp
ram:00035214  ld.bu 0x7[sp],r16
ram:00035218  mov r16,r15
ram:0003521a  mov r15,r6
ram:0003521c  ld.bu 0x8[sp],r14
ram:00035220  mov r14,r7
ram:00035222  ld.bu 0x9[sp],r13
ram:00035226  mov r13,r8
ram:00035228  jarl 0x000a8dc4,lp
ram:0003522c  br 0x00035262
ram:0003522e  LAB_ram_0003522e: mov r8,r12
ram:00035230  cmp r0,r12
ram:00035232  be 0x0003524c
ram:00035234  ld.hu 0x32[r29],r11
ram:00035238  mov r11,r6
ram:0003523a  ld.bu 0x34[r29],r10
ram:0003523e  mov r10,r7
ram:00035240  ld.bu 0x35[r29],r17
ram:00035244  mov r17,r8
ram:00035246  jarl 0x000a8dc4,lp
ram:0003524a  br 0x00035262
ram:0003524c  LAB_ram_0003524c: ld.hu 0x2a[r29],r16
ram:00035250  mov r16,r6
ram:00035252  ld.bu 0x2c[r29],r15
ram:00035256  mov r15,r7
ram:00035258  ld.bu 0x2d[r29],r14
ram:0003525c  mov r14,r8
ram:0003525e  jarl 0x000a8dc4,lp
ram:00035262  LAB_ram_00035262: mov r28,r13
ram:00035264  cmp r0,r13
ram:00035266  bge 0x0003526c
ram:00035268  add -0x1,r10
ram:0003526a  br 0x00035276
ram:0003526c  LAB_ram_0003526c: mov r28,r12
ram:0003526e  addi -0x5a0,r12,r0
ram:00035272  blt 0x00035276
ram:00035274  add 0x1,r10
ram:00035276  LAB_ram_00035276: mov r10,r6
ram:00035278  movea 0xa,sp,r7
ram:0003527c  movea 0x5,sp,r8
ram:00035280  movea 0x6,sp,r9
ram:00035284  jarl 0x000a8df2,lp
ram:00035288  mov r29,r6
ram:0003528a  movea 0x64,r0,r10
ram:0003528e  ld.hu 0xa[sp],r16
ram:00035292  mov r16,r17
ram:00035294  divh r10,r17,r11
ram:00035298  mov r11,r15
ram:0003529a  zxb r15
ram:0003529c  mov r15,r14
ram:0003529e  mov r14,r7
ram:000352a0  ld.bu 0x5[sp],r13
ram:000352a4  mov r13,r8
ram:000352a6  ld.bu 0x6[sp],r12
ram:000352aa  mov r12,r9
ram:000352ac  mov 0x2,r11
ram:000352ae  st.w r11,0x0[sp]
ram:000352b2  jarl 0x000352c8,lp
ram:000352b6  ld.w 0x14[sp],lp
ram:000352ba  ld.w 0xc[sp],r29
ram:000352be  ld.w 0x10[sp],r28
ram:000352c2  addi 0x18,sp,sp
ram:000352c6  jmp [lp]
*/
