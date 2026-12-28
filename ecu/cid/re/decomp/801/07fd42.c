// CRange_calc_range @ ram:0007fd42  (184 bytes)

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
ram:0007fd42  add -0xc,sp
ram:0007fd44  st.w lp,0x8[sp]
ram:0007fd48  st.w r28,0x4[sp]
ram:0007fd4c  st.w r29,0x0[sp]
ram:0007fd50  mov r6,r28
ram:0007fd52  mov 0x0,r10
ram:0007fd54  ld.w 0x514[r28],r11
ram:0007fd58  mov r10,r7
ram:0007fd5a  mov r11,r6
ram:0007fd5c  jarl 0x000baf90,lp
ram:0007fd60  cmp r0,r10
ram:0007fd62  be 0x0007fdd0
ram:0007fd64  mov 0x47c35000,r29
ram:0007fd6a  ld.w 0x514[r28],r12
ram:0007fd6e  mov r29,r7
ram:0007fd70  mov r12,r6
ram:0007fd72  jarl 0x000bac9e,lp
ram:0007fd76  mov r10,r29
ram:0007fd78  ld.w 0x47c[r28],r12
ram:0007fd7c  mov r29,r7
ram:0007fd7e  mov r12,r6
ram:0007fd80  jarl 0x000bab44,lp
ram:0007fd84  mov r10,r29
ram:0007fd86  mov r28,r6
ram:0007fd88  mov r29,r7
ram:0007fd8a  jarl 0x0007fdfa,lp
ram:0007fd8e  mov r10,r12
ram:0007fd90  st.w r12,0x70[r28]
ram:0007fd94  mov 0xf,r6
ram:0007fd96  mov 0x8,r7
ram:0007fd98  jarl 0x0002e1e8,lp
ram:0007fd9c  mov r29,r6
ram:0007fd9e  jarl 0x000b9fc8,lp
ram:0007fda2  mov r10,r14
ram:0007fda4  mov r11,r15
ram:0007fda6  mov 0x408f4000,r13
ram:0007fdac  mov 0x0,r12
ram:0007fdae  mov r14,r8
ram:0007fdb0  mov r15,r9
ram:0007fdb2  mov r12,r6
ram:0007fdb4  mov r13,r7
ram:0007fdb6  jarl 0x000ba5c2,lp
ram:0007fdba  mov r10,r6
ram:0007fdbc  mov r11,r7
ram:0007fdbe  jarl 0x000ba238,lp
ram:0007fdc2  mov r10,r7
ram:0007fdc4  mov 0xd2cac,r6
ram:0007fdca  jarl 0x0002e230,lp
ram:0007fdce  br 0x0007fdea
ram:0007fdd0  LAB_ram_0007fdd0: movea 0x5dc,r0,r16
ram:0007fdd4  st.w r16,0x70[r28]
ram:0007fdd8  mov 0xf,r6
ram:0007fdda  mov 0x1,r7
ram:0007fddc  jarl 0x0002e1e8,lp
ram:0007fde0  mov 0xd2cc0,r6
ram:0007fde6  jarl 0x0002e230,lp
ram:0007fdea  LAB_ram_0007fdea: ld.w 0x8[sp],lp
ram:0007fdee  ld.w 0x0[sp],r29
ram:0007fdf2  ld.w 0x4[sp],r28
ram:0007fdf6  add 0xc,sp
ram:0007fdf8  jmp [lp]
*/
