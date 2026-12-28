// FUN_ram_000372ea @ ram:000372ea  (232 bytes)

void FUN_ram_000372ea(undefined4 param_1,int param_2)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_11;
  undefined1 uStack_10;
  
  local_14 = DAT_ram_000c5e6c;
  uStack_13 = DAT_ram_000c5e6d;
  uStack_12 = DAT_ram_000c5e6e;
  cStack_11 = DAT_ram_000c5e6f;
  uStack_10 = DAT_ram_000c5e70;
  FUN_ram_000abd0e(&local_14,param_2,5);
  cStack_11 = FUN_ram_000378f4(param_1,*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4));
  if (cStack_11 == '\0') {
    FUN_ram_0002ed1a(0x11,8);
    log_printf("Could not delete timer [EcuId %d | TimerNr %d]",*(undefined1 *)(param_2 + 4),
               *(undefined1 *)(param_2 + 3));
  }
  else {
    FUN_ram_0002ed1a(0x11,8);
    log_printf("DELETED Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",local_14,
               uStack_13,uStack_12,uStack_10,cStack_11);
  }
  FUN_ram_0003a638(0xdc,&local_14,5);
  return;
}


/* ---- disassembly ----
ram:000372ea  addi -0x1c,sp,sp
ram:000372ee  st.w lp,0x18[sp]
ram:000372f2  st.w r28,0x14[sp]
ram:000372f6  st.w r29,0x10[sp]
ram:000372fa  mov r6,r28
ram:000372fc  mov r7,r29
ram:000372fe  mov 0xc5e6c,r17
ram:00037304  movea 0x8,sp,r16
ram:00037308  ld.b 0x0[r17],r15
ram:0003730c  st.b r15,0x0[r16]
ram:00037310  ld.b 0x1[r17],r14
ram:00037314  st.b r14,0x1[r16]
ram:00037318  ld.b 0x2[r17],r13
ram:0003731c  st.b r13,0x2[r16]
ram:00037320  ld.b 0x3[r17],r12
ram:00037324  st.b r12,0x3[r16]
ram:00037328  ld.b 0x4[r17],r11
ram:0003732c  st.b r11,0x4[r16]
ram:00037330  movea 0x8,sp,r6
ram:00037334  mov r29,r7
ram:00037336  mov 0x5,r8
ram:00037338  jarl 0x000abd0e,lp
ram:0003733c  mov r28,r6
ram:0003733e  ld.bu 0x3[r29],r10
ram:00037342  mov r10,r7
ram:00037344  ld.bu 0x4[r29],r17
ram:00037348  mov r17,r8
ram:0003734a  jarl 0x000378f4,lp
ram:0003734e  st.b r10,0xb[sp]
ram:00037352  ld.bu 0xb[sp],r16
ram:00037356  cmp r0,r16
ram:00037358  bne 0x0003737c
ram:0003735a  movea 0x11,r0,r6
ram:0003735e  mov 0x8,r7
ram:00037360  jarl 0x0002ed1a,lp
ram:00037364  ld.bu 0x4[r29],r15
ram:00037368  mov r15,r7
ram:0003736a  ld.bu 0x3[r29],r14
ram:0003736e  mov r14,r8
ram:00037370  mov 0xc5e74,r6
ram:00037376  jarl 0x0002ed62,lp
ram:0003737a  br 0x000373b2
ram:0003737c  LAB_ram_0003737c: movea 0x11,r0,r6
ram:00037380  mov 0x8,r7
ram:00037382  jarl 0x0002ed1a,lp
ram:00037386  ld.bu 0x8[sp],r13
ram:0003738a  mov r13,r7
ram:0003738c  ld.bu 0x9[sp],r12
ram:00037390  mov r12,r8
ram:00037392  ld.bu 0xa[sp],r11
ram:00037396  mov r11,r9
ram:00037398  ld.bu 0xc[sp],r10
ram:0003739c  st.w r10,0x0[sp]
ram:000373a0  ld.bu 0xb[sp],r17
ram:000373a4  st.w r17,0x4[sp]
ram:000373a8  mov 0xc5ea4,r6
ram:000373ae  jarl 0x0002ed62,lp
ram:000373b2  LAB_ram_000373b2: movea 0x8,sp,r7
ram:000373b6  movea 0xdc,r0,r6
ram:000373ba  mov 0x5,r8
ram:000373bc  jarl 0x0003a638,lp
ram:000373c0  ld.w 0x18[sp],lp
ram:000373c4  ld.w 0x10[sp],r29
ram:000373c8  ld.w 0x14[sp],r28
ram:000373cc  addi 0x1c,sp,sp
ram:000373d0  jmp [lp]
*/
