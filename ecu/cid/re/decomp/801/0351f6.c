// clock_set_date_from @ ram:000351f6  (228 bytes)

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
ram:000351f6  addi -0x18,sp,sp
ram:000351fa  st.w lp,0x14[sp]
ram:000351fe  st.w r28,0x10[sp]
ram:00035202  st.w r29,0xc[sp]
ram:00035206  mov r6,r29
ram:00035208  mov r7,r28
ram:0003520a  sxh r28
ram:0003520c  zxb r8
ram:0003520e  zxb r9
ram:00035210  mov r9,r17
ram:00035212  cmp r0,r17
ram:00035214  be 0x00035240
ram:00035216  movea 0x7,sp,r6
ram:0003521a  movea 0x8,sp,r7
ram:0003521e  movea 0x9,sp,r8
ram:00035222  jarl 0x000a9cc6,lp
ram:00035226  ld.bu 0x7[sp],r16
ram:0003522a  mov r16,r15
ram:0003522c  mov r15,r6
ram:0003522e  ld.bu 0x8[sp],r14
ram:00035232  mov r14,r7
ram:00035234  ld.bu 0x9[sp],r13
ram:00035238  mov r13,r8
ram:0003523a  jarl 0x000a9c76,lp
ram:0003523e  br 0x00035274
ram:00035240  LAB_ram_00035240: mov r8,r12
ram:00035242  cmp r0,r12
ram:00035244  be 0x0003525e
ram:00035246  ld.hu 0x32[r29],r11
ram:0003524a  mov r11,r6
ram:0003524c  ld.bu 0x34[r29],r10
ram:00035250  mov r10,r7
ram:00035252  ld.bu 0x35[r29],r17
ram:00035256  mov r17,r8
ram:00035258  jarl 0x000a9c76,lp
ram:0003525c  br 0x00035274
ram:0003525e  LAB_ram_0003525e: ld.hu 0x2a[r29],r16
ram:00035262  mov r16,r6
ram:00035264  ld.bu 0x2c[r29],r15
ram:00035268  mov r15,r7
ram:0003526a  ld.bu 0x2d[r29],r14
ram:0003526e  mov r14,r8
ram:00035270  jarl 0x000a9c76,lp
ram:00035274  LAB_ram_00035274: mov r28,r13
ram:00035276  cmp r0,r13
ram:00035278  bge 0x0003527e
ram:0003527a  add -0x1,r10
ram:0003527c  br 0x00035288
ram:0003527e  LAB_ram_0003527e: mov r28,r12
ram:00035280  addi -0x5a0,r12,r0
ram:00035284  blt 0x00035288
ram:00035286  add 0x1,r10
ram:00035288  LAB_ram_00035288: mov r10,r6
ram:0003528a  movea 0xa,sp,r7
ram:0003528e  movea 0x5,sp,r8
ram:00035292  movea 0x6,sp,r9
ram:00035296  jarl 0x000a9ca4,lp
ram:0003529a  mov r29,r6
ram:0003529c  movea 0x64,r0,r10
ram:000352a0  ld.hu 0xa[sp],r16
ram:000352a4  mov r16,r17
ram:000352a6  divh r10,r17,r11
ram:000352aa  mov r11,r15
ram:000352ac  zxb r15
ram:000352ae  mov r15,r14
ram:000352b0  mov r14,r7
ram:000352b2  ld.bu 0x5[sp],r13
ram:000352b6  mov r13,r8
ram:000352b8  ld.bu 0x6[sp],r12
ram:000352bc  mov r12,r9
ram:000352be  mov 0x2,r11
ram:000352c0  st.w r11,0x0[sp]
ram:000352c4  jarl 0x000352da,lp
ram:000352c8  ld.w 0x14[sp],lp
ram:000352cc  ld.w 0xc[sp],r29
ram:000352d0  ld.w 0x10[sp],r28
ram:000352d4  addi 0x18,sp,sp
ram:000352d8  jmp [lp]
*/
