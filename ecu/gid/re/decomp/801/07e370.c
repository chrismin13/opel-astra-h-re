// FUN_ram_0007e370 @ ram:0007e370  (132 bytes)

void FUN_ram_0007e370(undefined4 param_1,undefined2 *param_2,short *param_3)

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
ram:0007e370  add -0x10,sp
ram:0007e372  st.w lp,0xc[sp]
ram:0007e376  st.w r28,0x8[sp]
ram:0007e37a  st.w r29,0x4[sp]
ram:0007e37e  mov r7,r29
ram:0007e380  mov r8,r28
ram:0007e382  movea 0x2,sp,r7
ram:0007e386  movea 0x13,r0,r6
ram:0007e38a  mov 0x2,r8
ram:0007e38c  jarl 0x000a922a,lp
ram:0007e390  cmp r0,r10
ram:0007e392  be 0x0007e3da
ram:0007e394  ld.hu 0x2[sp],r15
ram:0007e398  mov r15,r16
ram:0007e39a  shl 0x1,r16
ram:0007e39c  mov r16,r17
ram:0007e39e  mov r17,r14
ram:0007e3a0  movea 0x64,r0,r13
ram:0007e3a4  divu r13,r14,r0
ram:0007e3a8  mov r14,r12
ram:0007e3aa  zxh r12
ram:0007e3ac  st.h r12,0x0[r29]
ram:0007e3b0  ld.hu 0x2[sp],r17
ram:0007e3b4  mov r17,r10
ram:0007e3b6  shl 0x1,r10
ram:0007e3b8  mov r10,r11
ram:0007e3ba  mov r11,r15
ram:0007e3bc  movea 0x64,r0,r14
ram:0007e3c0  divu r14,r15,r16
ram:0007e3c4  mov r16,r13
ram:0007e3c6  zxh r13
ram:0007e3c8  mov r13,r10
ram:0007e3ca  mulu 0xa,r10,r0
ram:0007e3ce  mov r10,r12
ram:0007e3d0  mov r12,r17
ram:0007e3d2  zxh r17
ram:0007e3d4  st.h r17,0x0[r28]
ram:0007e3d8  br 0x0007e3e2
ram:0007e3da  LAB_ram_0007e3da: st.h r0,0x0[r29]
ram:0007e3de  st.h r0,0x0[r28]
ram:0007e3e2  LAB_ram_0007e3e2: ld.w 0xc[sp],lp
ram:0007e3e6  ld.w 0x4[sp],r29
ram:0007e3ea  ld.w 0x8[sp],r28
ram:0007e3ee  addi 0x10,sp,sp
ram:0007e3f2  jmp [lp]
*/
