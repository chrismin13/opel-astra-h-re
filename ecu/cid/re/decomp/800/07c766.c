// CTestPageOat_GetSensor @ ram:0007c766  (216 bytes)

/* Outside temperature in 0.1 C, rounded to 0.5 */

void CTestPageOat_GetSensor(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &CTestInput_vt;
  memzero(auStack_10,1);
  puStack_c = &CInputOutsideTemp_vt;
  iVar1 = CInputOutsideTemp_Get(auStack_10);
  if (iVar1 < 0) {
    iVar1 = (int)(short)((short)iVar1 + -2);
    *param_2 = (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10 +
               ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * -5;
  }
  else {
    iVar1 = (int)(short)((short)iVar1 + 2);
    *param_2 = ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * 5 +
               (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007c766  add -0x10,sp
ram:0007c768  st.w lp,0xc[sp]
ram:0007c76c  st.w r29,0x8[sp]
ram:0007c770  mov r7,r29
ram:0007c772  mov 0xd105c,r17
ram:0007c778  st.w r17,0x4[sp]
ram:0007c77c  movea 0x0,sp,r6
ram:0007c780  mov 0x1,r7
ram:0007c782  jarl 0x000afc6a,lp
ram:0007c786  mov 0xd0b18,r16
ram:0007c78c  st.w r16,0x4[sp]
ram:0007c790  movea 0x0,sp,r6
ram:0007c794  jarl 0x0007a2b6,lp
ram:0007c798  mov r10,r15
ram:0007c79a  cmp r0,r15
ram:0007c79c  blt 0x0007c7e8
ram:0007c79e  add 0x2,r10
ram:0007c7a0  sxh r10
ram:0007c7a2  mov r10,r11
ram:0007c7a4  mov r10,r9
ram:0007c7a6  mov r11,r14
ram:0007c7a8  sar 0x1f,r14
ram:0007c7aa  mov r14,r13
ram:0007c7ac  shr 0x1d,r13
ram:0007c7ae  mov r11,r12
ram:0007c7b0  add r13,r12
ram:0007c7b2  mov r12,r11
ram:0007c7b4  sar 0x3,r11
ram:0007c7b6  mov r11,r17
ram:0007c7b8  mul 0xa,r17,r0
ram:0007c7bc  mov r17,r10
ram:0007c7be  mov r9,r16
ram:0007c7c0  sar 0x1f,r16
ram:0007c7c2  mov r16,r15
ram:0007c7c4  shr 0x1e,r15
ram:0007c7c6  mov r9,r14
ram:0007c7c8  add r15,r14
ram:0007c7ca  mov r14,r13
ram:0007c7cc  sar 0x2,r13
ram:0007c7ce  andi 0x1,r13,r12
ram:0007c7d2  mov r12,r17
ram:0007c7d4  mul 0x5,r17,r0
ram:0007c7d8  mov r17,r11
ram:0007c7da  mov r11,r16
ram:0007c7dc  add r10,r16
ram:0007c7de  mov r16,r15
ram:0007c7e0  sxh r15
ram:0007c7e2  st.h r15,0x0[r29]
ram:0007c7e6  br 0x0007c830
ram:0007c7e8  LAB_ram_0007c7e8: add -0x2,r10
ram:0007c7ea  sxh r10
ram:0007c7ec  mov r10,r11
ram:0007c7ee  mov r10,r9
ram:0007c7f0  mov r11,r14
ram:0007c7f2  sar 0x1f,r14
ram:0007c7f4  mov r14,r13
ram:0007c7f6  shr 0x1d,r13
ram:0007c7f8  mov r11,r12
ram:0007c7fa  add r13,r12
ram:0007c7fc  mov r12,r11
ram:0007c7fe  sar 0x3,r11
ram:0007c800  mov r11,r17
ram:0007c802  mul 0xa,r17,r0
ram:0007c806  mov r17,r10
ram:0007c808  mov r9,r16
ram:0007c80a  sar 0x1f,r16
ram:0007c80c  mov r16,r15
ram:0007c80e  shr 0x1e,r15
ram:0007c810  mov r9,r14
ram:0007c812  add r15,r14
ram:0007c814  mov r14,r13
ram:0007c816  sar 0x2,r13
ram:0007c818  andi 0x1,r13,r12
ram:0007c81c  mov r12,r17
ram:0007c81e  mul 0x5,r17,r0
ram:0007c822  mov r17,r11
ram:0007c824  mov r10,r16
ram:0007c826  sub r11,r16
ram:0007c828  mov r16,r15
ram:0007c82a  sxh r15
ram:0007c82c  st.h r15,0x0[r29]
ram:0007c830  LAB_ram_0007c830: ld.w 0xc[sp],lp
ram:0007c834  ld.w 0x8[sp],r29
ram:0007c838  addi 0x10,sp,sp
ram:0007c83c  jmp [lp]
*/
