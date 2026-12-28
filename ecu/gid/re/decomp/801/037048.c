// FUN_ram_00037048 @ ram:00037048  (232 bytes)

void FUN_ram_00037048(undefined4 param_1,int param_2)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_11;
  undefined1 uStack_10;
  
  local_14 = DAT_ram_000c6cc4;
  uStack_13 = DAT_ram_000c6cc5;
  uStack_12 = DAT_ram_000c6cc6;
  cStack_11 = DAT_ram_000c6cc7;
  uStack_10 = DAT_ram_000c6cc8;
  FUN_ram_000acbce(&local_14,param_2,5);
  cStack_11 = FUN_ram_00037652(param_1,*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4));
  if (cStack_11 == '\0') {
    FUN_ram_0002ea78(0x11,8);
    log_printf("Could not delete timer [EcuId %d | TimerNr %d]",*(undefined1 *)(param_2 + 4),
               *(undefined1 *)(param_2 + 3));
  }
  else {
    FUN_ram_0002ea78(0x11,8);
    log_printf("DELETED Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",local_14,
               uStack_13,uStack_12,uStack_10,cStack_11);
  }
  FUN_ram_0003a3a2(0xdc,&local_14,5);
  return;
}


/* ---- disassembly ----
ram:00037048  addi -0x1c,sp,sp
ram:0003704c  st.w lp,0x18[sp]
ram:00037050  st.w r28,0x14[sp]
ram:00037054  st.w r29,0x10[sp]
ram:00037058  mov r6,r28
ram:0003705a  mov r7,r29
ram:0003705c  mov 0xc6cc4,r17
ram:00037062  movea 0x8,sp,r16
ram:00037066  ld.b 0x0[r17],r15
ram:0003706a  st.b r15,0x0[r16]
ram:0003706e  ld.b 0x1[r17],r14
ram:00037072  st.b r14,0x1[r16]
ram:00037076  ld.b 0x2[r17],r13
ram:0003707a  st.b r13,0x2[r16]
ram:0003707e  ld.b 0x3[r17],r12
ram:00037082  st.b r12,0x3[r16]
ram:00037086  ld.b 0x4[r17],r11
ram:0003708a  st.b r11,0x4[r16]
ram:0003708e  movea 0x8,sp,r6
ram:00037092  mov r29,r7
ram:00037094  mov 0x5,r8
ram:00037096  jarl 0x000acbce,lp
ram:0003709a  mov r28,r6
ram:0003709c  ld.bu 0x3[r29],r10
ram:000370a0  mov r10,r7
ram:000370a2  ld.bu 0x4[r29],r17
ram:000370a6  mov r17,r8
ram:000370a8  jarl 0x00037652,lp
ram:000370ac  st.b r10,0xb[sp]
ram:000370b0  ld.bu 0xb[sp],r16
ram:000370b4  cmp r0,r16
ram:000370b6  bne 0x000370da
ram:000370b8  movea 0x11,r0,r6
ram:000370bc  mov 0x8,r7
ram:000370be  jarl 0x0002ea78,lp
ram:000370c2  ld.bu 0x4[r29],r15
ram:000370c6  mov r15,r7
ram:000370c8  ld.bu 0x3[r29],r14
ram:000370cc  mov r14,r8
ram:000370ce  mov 0xc6ccc,r6
ram:000370d4  jarl 0x0002eac0,lp
ram:000370d8  br 0x00037110
ram:000370da  LAB_ram_000370da: movea 0x11,r0,r6
ram:000370de  mov 0x8,r7
ram:000370e0  jarl 0x0002ea78,lp
ram:000370e4  ld.bu 0x8[sp],r13
ram:000370e8  mov r13,r7
ram:000370ea  ld.bu 0x9[sp],r12
ram:000370ee  mov r12,r8
ram:000370f0  ld.bu 0xa[sp],r11
ram:000370f4  mov r11,r9
ram:000370f6  ld.bu 0xc[sp],r10
ram:000370fa  st.w r10,0x0[sp]
ram:000370fe  ld.bu 0xb[sp],r17
ram:00037102  st.w r17,0x4[sp]
ram:00037106  mov 0xc6cfc,r6
ram:0003710c  jarl 0x0002eac0,lp
ram:00037110  LAB_ram_00037110: movea 0x8,sp,r7
ram:00037114  movea 0xdc,r0,r6
ram:00037118  mov 0x5,r8
ram:0003711a  jarl 0x0003a3a2,lp
ram:0003711e  ld.w 0x18[sp],lp
ram:00037122  ld.w 0x10[sp],r29
ram:00037126  ld.w 0x14[sp],r28
ram:0003712a  addi 0x1c,sp,sp
ram:0003712e  jmp [lp]
*/
