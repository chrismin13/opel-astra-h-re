// CRange_calc_range @ ram:0007f7b8  (184 bytes)

/* TC-Dist / RC-Dist, rounded, max 1500 km */

void CRange_calc_range(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = float_cmp(*(undefined4 *)(param_1 + 0x514),0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0x5dc;
    log_begin(0xf,1);
    log_printf("DivByZero in CRange::CalcRange");
  }
  else {
    uVar2 = float_mul(*(undefined4 *)(param_1 + 0x514),0x47c35000);
    uVar2 = float_div(*(undefined4 *)(param_1 + 0x47c),uVar2);
    uVar3 = CRange_round_hysteresis(param_1,uVar2);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    log_begin(0xf,8);
    uVar4 = float_to_double(uVar2);
    uVar4 = double_mul(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    uVar2 = double_to_uint((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    log_printf("Range float = %d",uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:0007f7b8  add -0xc,sp
ram:0007f7ba  st.w lp,0x8[sp]
ram:0007f7be  st.w r28,0x4[sp]
ram:0007f7c2  st.w r29,0x0[sp]
ram:0007f7c6  mov r6,r28
ram:0007f7c8  mov 0x0,r10
ram:0007f7ca  ld.w 0x514[r28],r11
ram:0007f7ce  mov r10,r7
ram:0007f7d0  mov r11,r6
ram:0007f7d2  jarl 0x000ba0e0,lp
ram:0007f7d6  cmp r0,r10
ram:0007f7d8  be 0x0007f846
ram:0007f7da  mov 0x47c35000,r29
ram:0007f7e0  ld.w 0x514[r28],r12
ram:0007f7e4  mov r29,r7
ram:0007f7e6  mov r12,r6
ram:0007f7e8  jarl 0x000b9dee,lp
ram:0007f7ec  mov r10,r29
ram:0007f7ee  ld.w 0x47c[r28],r12
ram:0007f7f2  mov r29,r7
ram:0007f7f4  mov r12,r6
ram:0007f7f6  jarl 0x000b9c94,lp
ram:0007f7fa  mov r10,r29
ram:0007f7fc  mov r28,r6
ram:0007f7fe  mov r29,r7
ram:0007f800  jarl 0x0007f870,lp
ram:0007f804  mov r10,r12
ram:0007f806  st.w r12,0x70[r28]
ram:0007f80a  mov 0xf,r6
ram:0007f80c  mov 0x8,r7
ram:0007f80e  jarl 0x0002e1d6,lp
ram:0007f812  mov r29,r6
ram:0007f814  jarl 0x000b9118,lp
ram:0007f818  mov r10,r14
ram:0007f81a  mov r11,r15
ram:0007f81c  mov 0x408f4000,r13
ram:0007f822  mov 0x0,r12
ram:0007f824  mov r14,r8
ram:0007f826  mov r15,r9
ram:0007f828  mov r12,r6
ram:0007f82a  mov r13,r7
ram:0007f82c  jarl 0x000b9712,lp
ram:0007f830  mov r10,r6
ram:0007f832  mov r11,r7
ram:0007f834  jarl 0x000b9388,lp
ram:0007f838  mov r10,r7
ram:0007f83a  mov 0xd1c58,r6
ram:0007f840  jarl 0x0002e21e,lp
ram:0007f844  br 0x0007f860
ram:0007f846  LAB_ram_0007f846: movea 0x5dc,r0,r16
ram:0007f84a  st.w r16,0x70[r28]
ram:0007f84e  mov 0xf,r6
ram:0007f850  mov 0x1,r7
ram:0007f852  jarl 0x0002e1d6,lp
ram:0007f856  mov 0xd1c6c,r6
ram:0007f85c  jarl 0x0002e21e,lp
ram:0007f860  LAB_ram_0007f860: ld.w 0x8[sp],lp
ram:0007f864  ld.w 0x0[sp],r29
ram:0007f868  ld.w 0x4[sp],r28
ram:0007f86c  add 0xc,sp
ram:0007f86e  jmp [lp]
*/
