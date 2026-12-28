// FUN_ram_0007dece @ ram:0007dece  (132 bytes)

void FUN_ram_0007dece(undefined4 param_1,undefined2 *param_2,short *param_3)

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
ram:0007dece  add -0x10,sp
ram:0007ded0  st.w lp,0xc[sp]
ram:0007ded4  st.w r28,0x8[sp]
ram:0007ded8  st.w r29,0x4[sp]
ram:0007dedc  mov r7,r29
ram:0007dede  mov r8,r28
ram:0007dee0  movea 0x2,sp,r7
ram:0007dee4  movea 0x13,r0,r6
ram:0007dee8  mov 0x2,r8
ram:0007deea  jarl 0x000a83b2,lp
ram:0007deee  cmp r0,r10
ram:0007def0  be 0x0007df38
ram:0007def2  ld.hu 0x2[sp],r15
ram:0007def6  mov r15,r16
ram:0007def8  shl 0x1,r16
ram:0007defa  mov r16,r17
ram:0007defc  mov r17,r14
ram:0007defe  movea 0x64,r0,r13
ram:0007df02  divu r13,r14,r0
ram:0007df06  mov r14,r12
ram:0007df08  zxh r12
ram:0007df0a  st.h r12,0x0[r29]
ram:0007df0e  ld.hu 0x2[sp],r17
ram:0007df12  mov r17,r10
ram:0007df14  shl 0x1,r10
ram:0007df16  mov r10,r11
ram:0007df18  mov r11,r15
ram:0007df1a  movea 0x64,r0,r14
ram:0007df1e  divu r14,r15,r16
ram:0007df22  mov r16,r13
ram:0007df24  zxh r13
ram:0007df26  mov r13,r10
ram:0007df28  mulu 0xa,r10,r0
ram:0007df2c  mov r10,r12
ram:0007df2e  mov r12,r17
ram:0007df30  zxh r17
ram:0007df32  st.h r17,0x0[r28]
ram:0007df36  br 0x0007df40
ram:0007df38  LAB_ram_0007df38: st.h r0,0x0[r29]
ram:0007df3c  st.h r0,0x0[r28]
ram:0007df40  LAB_ram_0007df40: ld.w 0xc[sp],lp
ram:0007df44  ld.w 0x4[sp],r29
ram:0007df48  ld.w 0x8[sp],r28
ram:0007df4c  addi 0x10,sp,sp
ram:0007df50  jmp [lp]
*/
