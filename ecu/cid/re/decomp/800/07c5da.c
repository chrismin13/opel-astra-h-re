// CTestPageOat_GetDistRate @ ram:0007c5da  (132 bytes)

/* Distance count of the last 500 ms, x2 / 100 */

void CTestPageOat_GetDistRate(undefined4 param_1,undefined2 *param_2,short *param_3)

{
  int iVar1;
  ushort uStack_e;
  
  iVar1 = rtc_ram_read(0x13,&uStack_e,2);
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *param_2 = (short)(((uint)uStack_e << 1) / 100);
    *param_3 = (short)(((uint)uStack_e << 1) % 100) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007c5da  add -0x10,sp
ram:0007c5dc  st.w lp,0xc[sp]
ram:0007c5e0  st.w r28,0x8[sp]
ram:0007c5e4  st.w r29,0x4[sp]
ram:0007c5e8  mov r7,r29
ram:0007c5ea  mov r8,r28
ram:0007c5ec  movea 0x2,sp,r7
ram:0007c5f0  movea 0x13,r0,r6
ram:0007c5f4  mov 0x2,r8
ram:0007c5f6  jarl 0x000a636a,lp
ram:0007c5fa  cmp r0,r10
ram:0007c5fc  be 0x0007c644
ram:0007c5fe  ld.hu 0x2[sp],r15
ram:0007c602  mov r15,r16
ram:0007c604  shl 0x1,r16
ram:0007c606  mov r16,r17
ram:0007c608  mov r17,r14
ram:0007c60a  movea 0x64,r0,r13
ram:0007c60e  divu r13,r14,r0
ram:0007c612  mov r14,r12
ram:0007c614  zxh r12
ram:0007c616  st.h r12,0x0[r29]
ram:0007c61a  ld.hu 0x2[sp],r17
ram:0007c61e  mov r17,r10
ram:0007c620  shl 0x1,r10
ram:0007c622  mov r10,r11
ram:0007c624  mov r11,r15
ram:0007c626  movea 0x64,r0,r14
ram:0007c62a  divu r14,r15,r16
ram:0007c62e  mov r16,r13
ram:0007c630  zxh r13
ram:0007c632  mov r13,r10
ram:0007c634  mulu 0xa,r10,r0
ram:0007c638  mov r10,r12
ram:0007c63a  mov r12,r17
ram:0007c63c  zxh r17
ram:0007c63e  st.h r17,0x0[r28]
ram:0007c642  br 0x0007c64c
ram:0007c644  LAB_ram_0007c644: st.h r0,0x0[r29]
ram:0007c648  st.h r0,0x0[r28]
ram:0007c64c  LAB_ram_0007c64c: ld.w 0xc[sp],lp
ram:0007c650  ld.w 0x4[sp],r29
ram:0007c654  ld.w 0x8[sp],r28
ram:0007c658  addi 0x10,sp,sp
ram:0007c65c  jmp [lp]
*/
