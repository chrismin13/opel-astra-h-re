// FUN_ram_00068352 @ ram:00068352  (154 bytes)

void FUN_ram_00068352(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = (int)*param_2;
  DAT_ram_01045dd0 = 0xcf;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xcf) && (DAT_ram_01045dd0 = 0, 0 < iVar1)) {
    DAT_ram_01045dd0 = *param_2;
  }
  iVar1 = (int)param_2[1];
  DAT_ram_01045dd2 = 0x7f;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0x7f) && (DAT_ram_01045dd2 = 0, 0 < iVar1)) {
    DAT_ram_01045dd2 = param_2[1];
  }
  iVar1 = (int)param_2[2];
  DAT_ram_01045dd4 = 0xcf;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xcf) && (DAT_ram_01045dd4 = 0, 0 < iVar1)) {
    DAT_ram_01045dd4 = param_2[2];
  }
  iVar1 = (int)param_2[3];
  DAT_ram_01045dd6 = 0x7f;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0x7f) && (DAT_ram_01045dd6 = 0, 0 < iVar1)) {
    DAT_ram_01045dd6 = param_2[3];
  }
  return;
}


/* ---- disassembly ----
ram:00068352  ld.h 0x0[r7],r15
ram:00068356  movea 0xcf,r0,r10
ram:0006835a  mov r15,r11
ram:0006835c  cmp r0,r11
ram:0006835e  cmovle r0,r11,r17
ram:00068362  addi -0xcf,r17,r0
ram:00068366  bge 0x00068372
ram:00068368  mov 0x0,r10
ram:0006836a  cmp r0,r15
ram:0006836c  ble 0x00068372
ram:0006836e  mov r11,r10
ram:00068370  sxh r10
ram:00068372  LAB_ram_00068372: movhi 0x104,r0,r13
ram:00068376  st.h r10,0x5dd0[r13]
ram:0006837a  ld.h 0x2[r7],r12
ram:0006837e  movea 0x7f,r0,r10
ram:00068382  movea 0x5dd0,r13,r13
ram:00068386  mov r12,r11
ram:00068388  cmp r0,r11
ram:0006838a  cmovle r0,r11,r14
ram:0006838e  addi -0x7f,r14,r0
ram:00068392  bge 0x0006839e
ram:00068394  mov 0x0,r10
ram:00068396  cmp r0,r12
ram:00068398  ble 0x0006839e
ram:0006839a  mov r11,r10
ram:0006839c  sxh r10
ram:0006839e  LAB_ram_0006839e: st.h r10,0x2[r13]
ram:000683a2  ld.h 0x4[r7],r17
ram:000683a6  movea 0xcf,r0,r10
ram:000683aa  mov r17,r12
ram:000683ac  cmp r0,r12
ram:000683ae  cmovle r0,r12,r11
ram:000683b2  addi -0xcf,r11,r0
ram:000683b6  bge 0x000683c2
ram:000683b8  mov 0x0,r10
ram:000683ba  cmp r0,r17
ram:000683bc  ble 0x000683c2
ram:000683be  mov r12,r10
ram:000683c0  sxh r10
ram:000683c2  LAB_ram_000683c2: st.h r10,0x4[r13]
ram:000683c6  ld.h 0x6[r7],r14
ram:000683ca  movea 0x7f,r0,r10
ram:000683ce  mov r14,r11
ram:000683d0  cmp r0,r11
ram:000683d2  cmovle r0,r11,r16
ram:000683d6  addi -0x7f,r16,r0
ram:000683da  bge 0x000683e6
ram:000683dc  mov 0x0,r10
ram:000683de  cmp r0,r14
ram:000683e0  ble 0x000683e6
ram:000683e2  mov r11,r10
ram:000683e4  sxh r10
ram:000683e6  LAB_ram_000683e6: st.h r10,0x6[r13]
ram:000683ea  jmp [lp]
*/
