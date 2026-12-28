// ClockDate_SetDefault @ ram:00033454  (118 bytes)

/* Default time and date after a cold start */

void ClockDate_SetDefault(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  clock_set_time(param_1,0,0,0,1);
  uVar1 = clock_build_year(&clock_settings);
  uVar2 = clock_build_month(&clock_settings);
  uVar3 = clock_build_day(&clock_settings);
  clock_set_date(param_1,uVar1,uVar2,uVar3,1);
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}


/* ---- disassembly ----
ram:00033454  addi -0x14,sp,sp
ram:00033458  st.w lp,0x10[sp]
ram:0003345c  st.w r27,0xc[sp]
ram:00033460  st.w r28,0x8[sp]
ram:00033464  st.w r29,0x4[sp]
ram:00033468  mov r6,r29
ram:0003346a  mov r29,r6
ram:0003346c  mov 0x1,r17
ram:0003346e  st.w r17,0x0[sp]
ram:00033472  mov 0x0,r7
ram:00033474  mov 0x0,r8
ram:00033476  mov 0x0,r9
ram:00033478  jarl 0x00035346,lp
ram:0003347c  mov 0x1084748,r6
ram:00033482  jarl 0x00035e50,lp
ram:00033486  mov r10,r28
ram:00033488  mov 0x1084748,r6
ram:0003348e  jarl 0x00035e5c,lp
ram:00033492  mov r10,r27
ram:00033494  mov 0x1084748,r6
ram:0003349a  jarl 0x00035e68,lp
ram:0003349e  mov r29,r6
ram:000334a0  mov r28,r7
ram:000334a2  mov r27,r8
ram:000334a4  mov r10,r9
ram:000334a6  mov 0x1,r16
ram:000334a8  st.w r16,0x0[sp]
ram:000334ac  jarl 0x000352c8,lp
ram:000334b0  st.b r0,0xa[r29]
ram:000334b4  ld.w 0x10[sp],lp
ram:000334b8  ld.w 0x4[sp],r29
ram:000334bc  ld.w 0x8[sp],r28
ram:000334c0  ld.w 0xc[sp],r27
ram:000334c4  addi 0x14,sp,sp
ram:000334c8  jmp [lp]
*/
