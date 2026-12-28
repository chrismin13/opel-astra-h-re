// CRange_calc_range @ ram:000810ac  (184 bytes)

/* range = TC-Dist / RC-Dist */

void CRange_calc_range(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x514),0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0x5dc;
    FUN_ram_0002ed1a(0xf,1);
    log_printf("DivByZero in CRange::CalcRange");
  }
  else {
    uVar2 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x514),0x47c35000);
    uVar2 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x47c),uVar2);
    uVar3 = CRange_round_hysteresis(param_1,uVar2);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    FUN_ram_0002ed1a(0xf,8);
    uVar4 = FUN_ram_000be8c8(uVar2);
    uVar4 = FUN_ram_000beec2(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    uVar2 = FUN_ram_000beb38((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    log_printf("Range float = %d",uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000810ac  add -0xc,sp
ram:000810ae  st.w lp,0x8[sp]
ram:000810b2  st.w r28,0x4[sp]
ram:000810b6  st.w r29,0x0[sp]
ram:000810ba  mov r6,r28
ram:000810bc  mov 0x0,r10
ram:000810be  ld.w 0x514[r28],r11
ram:000810c2  mov r10,r7
ram:000810c4  mov r11,r6
ram:000810c6  jarl 0x000bf890,lp
ram:000810ca  cmp r0,r10
ram:000810cc  be 0x0008113a
ram:000810ce  mov 0x47c35000,r29
ram:000810d4  ld.w 0x514[r28],r12
ram:000810d8  mov r29,r7
ram:000810da  mov r12,r6
ram:000810dc  jarl 0x000bf59e,lp
ram:000810e0  mov r10,r29
ram:000810e2  ld.w 0x47c[r28],r12
ram:000810e6  mov r29,r7
ram:000810e8  mov r12,r6
ram:000810ea  jarl 0x000bf444,lp
ram:000810ee  mov r10,r29
ram:000810f0  mov r28,r6
ram:000810f2  mov r29,r7
ram:000810f4  jarl 0x00081164,lp
ram:000810f8  mov r10,r12
ram:000810fa  st.w r12,0x70[r28]
ram:000810fe  mov 0xf,r6
ram:00081100  mov 0x8,r7
ram:00081102  jarl 0x0002ed1a,lp
ram:00081106  mov r29,r6
ram:00081108  jarl 0x000be8c8,lp
ram:0008110c  mov r10,r14
ram:0008110e  mov r11,r15
ram:00081110  mov 0x408f4000,r13
ram:00081116  mov 0x0,r12
ram:00081118  mov r14,r8
ram:0008111a  mov r15,r9
ram:0008111c  mov r12,r6
ram:0008111e  mov r13,r7
ram:00081120  jarl 0x000beec2,lp
ram:00081124  mov r10,r6
ram:00081126  mov r11,r7
ram:00081128  jarl 0x000beb38,lp
ram:0008112c  mov r10,r7
ram:0008112e  mov 0xd62c4,r6
ram:00081134  jarl 0x0002ed62,lp
ram:00081138  br 0x00081154
ram:0008113a  LAB_ram_0008113a: movea 0x5dc,r0,r16
ram:0008113e  st.w r16,0x70[r28]
ram:00081142  mov 0xf,r6
ram:00081144  mov 0x1,r7
ram:00081146  jarl 0x0002ed1a,lp
ram:0008114a  mov 0xd62d8,r6
ram:00081150  jarl 0x0002ed62,lp
ram:00081154  LAB_ram_00081154: ld.w 0x8[sp],lp
ram:00081158  ld.w 0x0[sp],r29
ram:0008115c  ld.w 0x4[sp],r28
ram:00081160  add 0xc,sp
ram:00081162  jmp [lp]
*/
