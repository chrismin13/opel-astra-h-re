// CCcMon_TyreLowFR_GetSignal @ ram:00084482  (104 bytes)

/* State 3 of the front right wheel */

undefined4 CCcMon_TyreLowFR_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b0_3(&bStack_d,&cStack_e);
    sig_ls_530_b0_0(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084482  add -0x10,sp
ram:00084484  st.w lp,0xc[sp]
ram:00084488  st.w r28,0x8[sp]
ram:0008448c  st.w r29,0x4[sp]
ram:00084490  mov r6,r28
ram:00084492  mov 0x1,r29
ram:00084494  jarl 0x00084036,lp
ram:00084498  mov r10,r6
ram:0008449a  jarl 0x00084226,lp
ram:0008449e  mov r10,r11
ram:000844a0  cmp r0,r11
ram:000844a2  be 0x000844d4
ram:000844a4  movea 0x3,sp,r6
ram:000844a8  movea 0x2,sp,r7
ram:000844ac  jarl 0x00029a4c,lp
ram:000844b0  mov r28,r6
ram:000844b2  movea 0x2,sp,r7
ram:000844b6  jarl 0x00029fd8,lp
ram:000844ba  tst1 0x1,0x0[r28]
ram:000844be  bne 0x000844d4
ram:000844c0  movea 0x1,sp,r19
ram:000844c4  tst1 0x2,0x2[r19]
ram:000844c8  bne 0x000844d4
ram:000844ca  ld.bu 0x2[sp],r17
ram:000844ce  cmp 0x3,r17
ram:000844d0  bne 0x000844d4
ram:000844d2  mov 0x0,r29
ram:000844d4  LAB_ram_000844d4: mov r29,r11
ram:000844d6  mov r11,r10
ram:000844d8  ld.w 0xc[sp],lp
ram:000844dc  ld.w 0x4[sp],r29
ram:000844e0  ld.w 0x8[sp],r28
ram:000844e4  addi 0x10,sp,sp
ram:000844e8  jmp [lp]
*/
