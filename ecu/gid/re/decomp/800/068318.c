// FUN_ram_00068318 @ ram:00068318  (154 bytes)

void FUN_ram_00068318(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = (int)*param_2;
  DAT_ram_010454a4._0_2_ = 0xcf;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xcf) && (DAT_ram_010454a4._0_2_ = 0, 0 < iVar1)) {
    DAT_ram_010454a4._0_2_ = *param_2;
  }
  iVar1 = (int)param_2[1];
  DAT_ram_010454a4._2_2_ = 0x7f;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0x7f) && (DAT_ram_010454a4._2_2_ = 0, 0 < iVar1)) {
    DAT_ram_010454a4._2_2_ = param_2[1];
  }
  iVar1 = (int)param_2[2];
  DAT_ram_010454a8 = 0xcf;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xcf) && (DAT_ram_010454a8 = 0, 0 < iVar1)) {
    DAT_ram_010454a8 = param_2[2];
  }
  iVar1 = (int)param_2[3];
  DAT_ram_010454aa = 0x7f;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0x7f) && (DAT_ram_010454aa = 0, 0 < iVar1)) {
    DAT_ram_010454aa = param_2[3];
  }
  return;
}


/* ---- disassembly ----
ram:00068318  ld.h 0x0[r7],r15
ram:0006831c  movea 0xcf,r0,r10
ram:00068320  mov r15,r11
ram:00068322  cmp r0,r11
ram:00068324  cmovle r0,r11,r17
ram:00068328  addi -0xcf,r17,r0
ram:0006832c  bge 0x00068338
ram:0006832e  mov 0x0,r10
ram:00068330  cmp r0,r15
ram:00068332  ble 0x00068338
ram:00068334  mov r11,r10
ram:00068336  sxh r10
ram:00068338  LAB_ram_00068338: movhi 0x104,r0,r13
ram:0006833c  st.h r10,0x54a4[r13]
ram:00068340  ld.h 0x2[r7],r12
ram:00068344  movea 0x7f,r0,r10
ram:00068348  movea 0x54a4,r13,r13
ram:0006834c  mov r12,r11
ram:0006834e  cmp r0,r11
ram:00068350  cmovle r0,r11,r14
ram:00068354  addi -0x7f,r14,r0
ram:00068358  bge 0x00068364
ram:0006835a  mov 0x0,r10
ram:0006835c  cmp r0,r12
ram:0006835e  ble 0x00068364
ram:00068360  mov r11,r10
ram:00068362  sxh r10
ram:00068364  LAB_ram_00068364: st.h r10,0x2[r13]
ram:00068368  ld.h 0x4[r7],r17
ram:0006836c  movea 0xcf,r0,r10
ram:00068370  mov r17,r12
ram:00068372  cmp r0,r12
ram:00068374  cmovle r0,r12,r11
ram:00068378  addi -0xcf,r11,r0
ram:0006837c  bge 0x00068388
ram:0006837e  mov 0x0,r10
ram:00068380  cmp r0,r17
ram:00068382  ble 0x00068388
ram:00068384  mov r12,r10
ram:00068386  sxh r10
ram:00068388  LAB_ram_00068388: st.h r10,0x4[r13]
ram:0006838c  ld.h 0x6[r7],r14
ram:00068390  movea 0x7f,r0,r10
ram:00068394  mov r14,r11
ram:00068396  cmp r0,r11
ram:00068398  cmovle r0,r11,r16
ram:0006839c  addi -0x7f,r16,r0
ram:000683a0  bge 0x000683ac
ram:000683a2  mov 0x0,r10
ram:000683a4  cmp r0,r14
ram:000683a6  ble 0x000683ac
ram:000683a8  mov r11,r10
ram:000683aa  sxh r10
ram:000683ac  LAB_ram_000683ac: st.h r10,0x6[r13]
ram:000683b0  jmp [lp]
*/
