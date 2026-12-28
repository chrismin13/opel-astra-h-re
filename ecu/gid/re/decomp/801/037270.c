// FUN_ram_00037270 @ ram:00037270  (258 bytes)

void FUN_ram_00037270(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = DAT_ram_000c6d7c;
  uStack_b = DAT_ram_000c6d7d;
  uStack_a = DAT_ram_000c6d7e;
  uStack_9 = DAT_ram_000c6d7f;
  uStack_8 = DAT_ram_000c6d80;
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar1 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar2 = *piVar1;
  }
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 6) == '\0') {
      local_c = *(undefined1 *)(iVar2 + 2);
    }
    else {
      local_c = 0;
    }
    uStack_b = *(undefined1 *)(iVar2 + 3);
    uStack_a = *(undefined1 *)(iVar2 + 4);
    uStack_9 = *(undefined1 *)(iVar2 + 8);
    uStack_8 = *(undefined1 *)(iVar2 + 7);
    iVar2 = FUN_ram_00037652(param_1,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 7));
    if (iVar2 == 0) {
      FUN_ram_0002ea78(0x11,8);
      log_printf("Execute: Could not delete timer");
    }
  }
  FUN_ram_0002ea78(0x11,8);
  log_printf("CD: Sending MSG_CD_TIMER_NOTIFICATION [day | %d]!\n",local_c);
  FUN_ram_0003a3a2(0xdd,&local_c,5);
  return;
}


/* ---- disassembly ----
ram:00037270  add -0xc,sp
ram:00037272  st.w lp,0x8[sp]
ram:00037276  mov r6,r9
ram:00037278  mov 0xc6d7c,r17
ram:0003727e  movea 0x0,sp,r16
ram:00037282  ld.b 0x0[r17],r15
ram:00037286  st.b r15,0x0[r16]
ram:0003728a  ld.b 0x1[r17],r14
ram:0003728e  st.b r14,0x1[r16]
ram:00037292  ld.b 0x2[r17],r13
ram:00037296  st.b r13,0x2[r16]
ram:0003729a  ld.b 0x3[r17],r12
ram:0003729e  st.b r12,0x3[r16]
ram:000372a2  ld.b 0x4[r17],r11
ram:000372a6  st.b r11,0x4[r16]
ram:000372aa  ld.bu 0x90[r9],r10
ram:000372ae  cmp r0,r10
ram:000372b0  be 0x000372da
ram:000372b2  mov 0x0,r10
ram:000372b4  ld.bu 0x90[r9],r17
ram:000372b8  cmp r0,r17
ram:000372ba  be 0x000372d4
ram:000372bc  movea 0x94,r9,r15
ram:000372c0  addi -0x8,r15,r16
ram:000372c4  ld.bu 0x90[r9],r12
ram:000372c8  mov r12,r13
ram:000372ca  shl 0x3,r13
ram:000372cc  mov r13,r14
ram:000372ce  mov r14,r11
ram:000372d0  add r16,r11
ram:000372d2  mov r11,r10
ram:000372d4  LAB_ram_000372d4: ld.w 0x0[r10],r10
ram:000372d8  br 0x000372dc
ram:000372da  LAB_ram_000372da: mov 0x0,r10
ram:000372dc  LAB_ram_000372dc: mov r10,r11
ram:000372de  cmp r0,r11
ram:000372e0  be 0x00037342
ram:000372e2  ld.bu 0x6[r11],r10
ram:000372e6  cmp r0,r10
ram:000372e8  be 0x000372f0
ram:000372ea  st.b r0,0x0[sp]
ram:000372ee  br 0x000372f8
ram:000372f0  LAB_ram_000372f0: ld.bu 0x2[r11],r17
ram:000372f4  st.b r17,0x0[sp]
ram:000372f8  LAB_ram_000372f8: ld.bu 0x3[r11],r16
ram:000372fc  st.b r16,0x1[sp]
ram:00037300  ld.bu 0x4[r11],r15
ram:00037304  st.b r15,0x2[sp]
ram:00037308  ld.bu 0x8[r11],r14
ram:0003730c  st.b r14,0x3[sp]
ram:00037310  ld.bu 0x7[r11],r13
ram:00037314  st.b r13,0x4[sp]
ram:00037318  mov r9,r6
ram:0003731a  ld.bu 0x8[r11],r12
ram:0003731e  mov r12,r7
ram:00037320  ld.bu 0x7[r11],r11
ram:00037324  mov r11,r8
ram:00037326  jarl 0x00037652,lp
ram:0003732a  cmp r0,r10
ram:0003732c  bne 0x00037342
ram:0003732e  movea 0x11,r0,r6
ram:00037332  mov 0x8,r7
ram:00037334  jarl 0x0002ea78,lp
ram:00037338  mov 0xc6d84,r6
ram:0003733e  jarl 0x0002eac0,lp
ram:00037342  LAB_ram_00037342: movea 0x11,r0,r6
ram:00037346  mov 0x8,r7
ram:00037348  jarl 0x0002ea78,lp
ram:0003734c  ld.bu 0x0[sp],r10
ram:00037350  mov r10,r7
ram:00037352  mov 0xc6da4,r6
ram:00037358  jarl 0x0002eac0,lp
ram:0003735c  movea 0x0,sp,r7
ram:00037360  movea 0xdd,r0,r6
ram:00037364  mov 0x5,r8
ram:00037366  jarl 0x0003a3a2,lp
ram:0003736a  ld.w 0x8[sp],lp
ram:0003736e  add 0xc,sp
ram:00037370  jmp [lp]
*/
