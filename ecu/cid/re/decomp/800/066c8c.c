// Gfx_SetClip @ ram:00066c8c  (154 bytes)

/* limited to 0..207 x 0..127 */

void Gfx_SetClip(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = (int)*param_2;
  DAT_ram_010d46b8 = 399;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 399) && (DAT_ram_010d46b8 = 0, 0 < iVar1)) {
    DAT_ram_010d46b8 = *param_2;
  }
  iVar1 = (int)param_2[1];
  DAT_ram_010d46ba = 0xe9;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xe9) && (DAT_ram_010d46ba = 0, 0 < iVar1)) {
    DAT_ram_010d46ba = param_2[1];
  }
  iVar1 = (int)param_2[2];
  DAT_ram_010d46bc = 399;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 399) && (DAT_ram_010d46bc = 0, 0 < iVar1)) {
    DAT_ram_010d46bc = param_2[2];
  }
  iVar1 = (int)param_2[3];
  DAT_ram_010d46be = 0xe9;
  if (((int)(iVar1 * (uint)(0 < iVar1)) < 0xe9) && (DAT_ram_010d46be = 0, 0 < iVar1)) {
    DAT_ram_010d46be = param_2[3];
  }
  return;
}


/* ---- disassembly ----
ram:00066c8c  ld.h 0x0[r7],r15
ram:00066c90  movea 0x18f,r0,r10
ram:00066c94  mov r15,r11
ram:00066c96  cmp r0,r11
ram:00066c98  cmovle r0,r11,r17
ram:00066c9c  addi -0x18f,r17,r0
ram:00066ca0  bge 0x00066cac
ram:00066ca2  mov 0x0,r10
ram:00066ca4  cmp r0,r15
ram:00066ca6  ble 0x00066cac
ram:00066ca8  mov r11,r10
ram:00066caa  sxh r10
ram:00066cac  LAB_ram_00066cac: movhi 0x10d,r0,r13
ram:00066cb0  st.h r10,0x46b8[r13]
ram:00066cb4  ld.h 0x2[r7],r12
ram:00066cb8  movea 0xe9,r0,r10
ram:00066cbc  movea 0x46b8,r13,r13
ram:00066cc0  mov r12,r11
ram:00066cc2  cmp r0,r11
ram:00066cc4  cmovle r0,r11,r14
ram:00066cc8  addi -0xe9,r14,r0
ram:00066ccc  bge 0x00066cd8
ram:00066cce  mov 0x0,r10
ram:00066cd0  cmp r0,r12
ram:00066cd2  ble 0x00066cd8
ram:00066cd4  mov r11,r10
ram:00066cd6  sxh r10
ram:00066cd8  LAB_ram_00066cd8: st.h r10,0x2[r13]
ram:00066cdc  ld.h 0x4[r7],r17
ram:00066ce0  movea 0x18f,r0,r10
ram:00066ce4  mov r17,r12
ram:00066ce6  cmp r0,r12
ram:00066ce8  cmovle r0,r12,r11
ram:00066cec  addi -0x18f,r11,r0
ram:00066cf0  bge 0x00066cfc
ram:00066cf2  mov 0x0,r10
ram:00066cf4  cmp r0,r17
ram:00066cf6  ble 0x00066cfc
ram:00066cf8  mov r12,r10
ram:00066cfa  sxh r10
ram:00066cfc  LAB_ram_00066cfc: st.h r10,0x4[r13]
ram:00066d00  ld.h 0x6[r7],r14
ram:00066d04  movea 0xe9,r0,r10
ram:00066d08  mov r14,r11
ram:00066d0a  cmp r0,r11
ram:00066d0c  cmovle r0,r11,r16
ram:00066d10  addi -0xe9,r16,r0
ram:00066d14  bge 0x00066d20
ram:00066d16  mov 0x0,r10
ram:00066d18  cmp r0,r14
ram:00066d1a  ble 0x00066d20
ram:00066d1c  mov r11,r10
ram:00066d1e  sxh r10
ram:00066d20  LAB_ram_00066d20: st.h r10,0x6[r13]
ram:00066d24  jmp [lp]
*/
