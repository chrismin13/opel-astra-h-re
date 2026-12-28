// Gfx_SetClip @ ram:00066dae  (154 bytes)

/* limited to 0..207 x 0..127 */

void Gfx_SetClip(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = (int)*param_2;
  DAT_ram_010d4fe0 = 399;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 399) && (DAT_ram_010d4fe0 = 0, 0 < iVar1)) {
    DAT_ram_010d4fe0 = *param_2;
  }
  iVar1 = (int)param_2[1];
  DAT_ram_010d4fe2 = 0xe9;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xe9) && (DAT_ram_010d4fe2 = 0, 0 < iVar1)) {
    DAT_ram_010d4fe2 = param_2[1];
  }
  iVar1 = (int)param_2[2];
  DAT_ram_010d4fe4 = 399;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 399) && (DAT_ram_010d4fe4 = 0, 0 < iVar1)) {
    DAT_ram_010d4fe4 = param_2[2];
  }
  iVar1 = (int)param_2[3];
  DAT_ram_010d4fe6 = 0xe9;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xe9) && (DAT_ram_010d4fe6 = 0, 0 < iVar1)) {
    DAT_ram_010d4fe6 = param_2[3];
  }
  return;
}


/* ---- disassembly ----
ram:00066dae  ld.h 0x0[r7],r15
ram:00066db2  movea 0x18f,r0,r10
ram:00066db6  mov r15,r11
ram:00066db8  cmp r0,r11
ram:00066dba  cmovle r0,r11,r17
ram:00066dbe  addi -0x18f,r17,r0
ram:00066dc2  bge 0x00066dce
ram:00066dc4  mov 0x0,r10
ram:00066dc6  cmp r0,r15
ram:00066dc8  ble 0x00066dce
ram:00066dca  mov r11,r10
ram:00066dcc  sxh r10
ram:00066dce  LAB_ram_00066dce: movhi 0x10d,r0,r13
ram:00066dd2  st.h r10,0x4fe0[r13]
ram:00066dd6  ld.h 0x2[r7],r12
ram:00066dda  movea 0xe9,r0,r10
ram:00066dde  movea 0x4fe0,r13,r13
ram:00066de2  mov r12,r11
ram:00066de4  cmp r0,r11
ram:00066de6  cmovle r0,r11,r14
ram:00066dea  addi -0xe9,r14,r0
ram:00066dee  bge 0x00066dfa
ram:00066df0  mov 0x0,r10
ram:00066df2  cmp r0,r12
ram:00066df4  ble 0x00066dfa
ram:00066df6  mov r11,r10
ram:00066df8  sxh r10
ram:00066dfa  LAB_ram_00066dfa: st.h r10,0x2[r13]
ram:00066dfe  ld.h 0x4[r7],r17
ram:00066e02  movea 0x18f,r0,r10
ram:00066e06  mov r17,r12
ram:00066e08  cmp r0,r12
ram:00066e0a  cmovle r0,r12,r11
ram:00066e0e  addi -0x18f,r11,r0
ram:00066e12  bge 0x00066e1e
ram:00066e14  mov 0x0,r10
ram:00066e16  cmp r0,r17
ram:00066e18  ble 0x00066e1e
ram:00066e1a  mov r12,r10
ram:00066e1c  sxh r10
ram:00066e1e  LAB_ram_00066e1e: st.h r10,0x4[r13]
ram:00066e22  ld.h 0x6[r7],r14
ram:00066e26  movea 0xe9,r0,r10
ram:00066e2a  mov r14,r11
ram:00066e2c  cmp r0,r11
ram:00066e2e  cmovle r0,r11,r16
ram:00066e32  addi -0xe9,r16,r0
ram:00066e36  bge 0x00066e42
ram:00066e38  mov 0x0,r10
ram:00066e3a  cmp r0,r14
ram:00066e3c  ble 0x00066e42
ram:00066e3e  mov r11,r10
ram:00066e40  sxh r10
ram:00066e42  LAB_ram_00066e42: st.h r10,0x6[r13]
ram:00066e46  jmp [lp]
*/
