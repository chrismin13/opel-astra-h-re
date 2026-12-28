// CRange_PrintValue @ ram:0007f62e  (280 bytes)

/* Number up to 1500, --- in the low-fuel range, miles for units 2 and 3 */

void CRange_PrintValue(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint local_10;
  
  local_10 = *(uint *)(param_1 + 0x70);
  iVar1 = CBcFunction_GetUnits(param_1);
  CRange_LimitValue(param_1,&local_10);
  sprintf(param_1 + 0x558,&DAT_ram_000d296c,local_10);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    local_10 = (local_10 * 1000) / 0x649;
  }
  log_begin(0xf,8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    pcVar2 = "km";
  }
  else {
    pcVar2 = "miles";
  }
  log_printf("Range: %d %s\n",local_10,pcVar2);
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x551) == '\0') ||
       ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70))) {
      sprintf(param_1 + 0xc,&DAT_ram_000d296c,local_10);
    }
    else {
      sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d2960);
    }
  }
  else {
    sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d2960);
  }
  return;
}


/* ---- disassembly ----
ram:0007f62e  add -0x10,sp
ram:0007f630  st.w lp,0xc[sp]
ram:0007f634  st.w r28,0x8[sp]
ram:0007f638  st.w r29,0x4[sp]
ram:0007f63c  mov r6,r29
ram:0007f63e  ld.w 0x70[r29],r17
ram:0007f642  st.w r17,0x0[sp]
ram:0007f646  mov r29,r6
ram:0007f648  jarl 0x0006f7e0,lp
ram:0007f64c  mov r10,r28
ram:0007f64e  mov r29,r6
ram:0007f650  movea 0x0,sp,r7
ram:0007f654  jarl 0x0007fd10,lp
ram:0007f658  movea 0x558,r29,r6
ram:0007f65c  ld.w 0x0[sp],r8
ram:0007f660  mov 0xd296c,r7
ram:0007f666  jarl 0x000b83e2,lp
ram:0007f66a  cmp 0x2,r28
ram:0007f66c  be 0x0007f672
ram:0007f66e  cmp 0x3,r28
ram:0007f670  bne 0x0007f690
ram:0007f672  LAB_ram_0007f672: ld.w 0x0[sp],r16
ram:0007f676  movea 0x3e8,r0,r14
ram:0007f67a  mov r14,r15
ram:0007f67c  mulu r16,r15,r0
ram:0007f680  mov r15,r16
ram:0007f682  mov r16,r13
ram:0007f684  movea 0x649,r0,r12
ram:0007f688  divu r12,r13,r0
ram:0007f68c  st.w r13,0x0[sp]
ram:0007f690  LAB_ram_0007f690: mov 0xf,r6
ram:0007f692  mov 0x8,r7
ram:0007f694  jarl 0x0002e1e8,lp
ram:0007f698  cmp r0,r28
ram:0007f69a  be 0x0007f6a0
ram:0007f69c  cmp 0x1,r28
ram:0007f69e  bne 0x0007f6a8
ram:0007f6a0  LAB_ram_0007f6a0: mov 0xd296f,r10
ram:0007f6a6  br 0x0007f6ae
ram:0007f6a8  LAB_ram_0007f6a8: mov 0xd2964,r10
ram:0007f6ae  LAB_ram_0007f6ae: ld.w 0x0[sp],r7
ram:0007f6b2  mov r10,r8
ram:0007f6b4  mov 0xd2974,r6
ram:0007f6ba  jarl 0x0002e230,lp
ram:0007f6be  movea 0x544,r29,r10
ram:0007f6c2  addi 0x8,r10,r11
ram:0007f6c6  ld.bu 0x5[r11],r17
ram:0007f6ca  cmp r0,r17
ram:0007f6cc  be 0x0007f6ee
ram:0007f6ce  movea 0x544,r29,r15
ram:0007f6d2  addi 0x8,r15,r16
ram:0007f6d6  ld.w 0x0[r16],r14
ram:0007f6da  cmp r0,r14
ram:0007f6dc  be 0x0007f6ee
ram:0007f6de  movea 0xc,r29,r6
ram:0007f6e2  mov 0xd2960,r7
ram:0007f6e8  jarl 0x000b83e2,lp
ram:0007f6ec  br 0x0007f734
ram:0007f6ee  LAB_ram_0007f6ee: movea 0x544,r29,r12
ram:0007f6f2  addi 0x8,r12,r13
ram:0007f6f6  ld.bu 0x5[r13],r11
ram:0007f6fa  cmp r0,r11
ram:0007f6fc  be 0x0007f722
ram:0007f6fe  movea 0x544,r29,r17
ram:0007f702  addi 0x8,r17,r10
ram:0007f706  ld.bu 0x4[r10],r16
ram:0007f70a  ld.w 0x70[r29],r15
ram:0007f70e  cmp r16,r15
ram:0007f710  bh 0x0007f722
ram:0007f712  movea 0xc,r29,r6
ram:0007f716  mov 0xd2960,r7
ram:0007f71c  jarl 0x000b83e2,lp
ram:0007f720  br 0x0007f734
ram:0007f722  LAB_ram_0007f722: movea 0xc,r29,r6
ram:0007f726  ld.w 0x0[sp],r8
ram:0007f72a  mov 0xd296c,r7
ram:0007f730  jarl 0x000b83e2,lp
ram:0007f734  LAB_ram_0007f734: ld.w 0xc[sp],lp
ram:0007f738  ld.w 0x4[sp],r29
ram:0007f73c  ld.w 0x8[sp],r28
ram:0007f740  addi 0x10,sp,sp
ram:0007f744  jmp [lp]
*/
