// CRange_calc_range @ ram:0008154e  (184 bytes)

/* range = TC-Dist / RC-Dist */

void CRange_calc_range(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x514),0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0x5dc;
    FUN_ram_0002ea78(0xf,1);
    log_printf("DivByZero in CRange::CalcRange");
  }
  else {
    uVar2 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x514),0x47c35000);
    uVar2 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x47c),uVar2);
    uVar3 = CRange_round_hysteresis(param_1,uVar2);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    FUN_ram_0002ea78(0xf,8);
    uVar4 = FUN_ram_000bf788(uVar2);
    uVar4 = FUN_ram_000bfd82(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    uVar2 = FUN_ram_000bf9f8((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    log_printf("Range float = %d",uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:0008154e  add -0xc,sp
ram:00081550  st.w lp,0x8[sp]
ram:00081554  st.w r28,0x4[sp]
ram:00081558  st.w r29,0x0[sp]
ram:0008155c  mov r6,r28
ram:0008155e  mov 0x0,r10
ram:00081560  ld.w 0x514[r28],r11
ram:00081564  mov r10,r7
ram:00081566  mov r11,r6
ram:00081568  jarl 0x000c0750,lp
ram:0008156c  cmp r0,r10
ram:0008156e  be 0x000815dc
ram:00081570  mov 0x47c35000,r29
ram:00081576  ld.w 0x514[r28],r12
ram:0008157a  mov r29,r7
ram:0008157c  mov r12,r6
ram:0008157e  jarl 0x000c045e,lp
ram:00081582  mov r10,r29
ram:00081584  ld.w 0x47c[r28],r12
ram:00081588  mov r29,r7
ram:0008158a  mov r12,r6
ram:0008158c  jarl 0x000c0304,lp
ram:00081590  mov r10,r29
ram:00081592  mov r28,r6
ram:00081594  mov r29,r7
ram:00081596  jarl 0x00081606,lp
ram:0008159a  mov r10,r12
ram:0008159c  st.w r12,0x70[r28]
ram:000815a0  mov 0xf,r6
ram:000815a2  mov 0x8,r7
ram:000815a4  jarl 0x0002ea78,lp
ram:000815a8  mov r29,r6
ram:000815aa  jarl 0x000bf788,lp
ram:000815ae  mov r10,r14
ram:000815b0  mov r11,r15
ram:000815b2  mov 0x408f4000,r13
ram:000815b8  mov 0x0,r12
ram:000815ba  mov r14,r8
ram:000815bc  mov r15,r9
ram:000815be  mov r12,r6
ram:000815c0  mov r13,r7
ram:000815c2  jarl 0x000bfd82,lp
ram:000815c6  mov r10,r6
ram:000815c8  mov r11,r7
ram:000815ca  jarl 0x000bf9f8,lp
ram:000815ce  mov r10,r7
ram:000815d0  mov 0xd7400,r6
ram:000815d6  jarl 0x0002eac0,lp
ram:000815da  br 0x000815f6
ram:000815dc  LAB_ram_000815dc: movea 0x5dc,r0,r16
ram:000815e0  st.w r16,0x70[r28]
ram:000815e4  mov 0xf,r6
ram:000815e6  mov 0x1,r7
ram:000815e8  jarl 0x0002ea78,lp
ram:000815ec  mov 0xd7414,r6
ram:000815f2  jarl 0x0002eac0,lp
ram:000815f6  LAB_ram_000815f6: ld.w 0x8[sp],lp
ram:000815fa  ld.w 0x0[sp],r29
ram:000815fe  ld.w 0x4[sp],r28
ram:00081602  add 0xc,sp
ram:00081604  jmp [lp]
*/
