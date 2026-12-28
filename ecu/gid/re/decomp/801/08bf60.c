// FUN_ram_0008bf60 @ ram:0008bf60  (138 bytes)

void FUN_ram_0008bf60(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0x80 < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = FUN_ram_000be544(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000acbce(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bf60  add -0x10,sp
ram:0008bf62  st.w lp,0xc[sp]
ram:0008bf66  st.w r27,0x8[sp]
ram:0008bf6a  st.w r28,0x4[sp]
ram:0008bf6e  st.w r29,0x0[sp]
ram:0008bf72  mov r6,r28
ram:0008bf74  mov r7,r27
ram:0008bf76  mov r8,r29
ram:0008bf78  zxb r29
ram:0008bf7a  cmp r0,r27
ram:0008bf7c  be 0x0008bfca
ram:0008bf7e  mov r29,r17
ram:0008bf80  cmp r0,r17
ram:0008bf82  be 0x0008bfca
ram:0008bf84  mov r29,r16
ram:0008bf86  addi -0x81,r16,r0
ram:0008bf8a  bc 0x0008bfca
ram:0008bf8c  mov r29,r15
ram:0008bf8e  ld.bu 0x5[r28],r14
ram:0008bf92  cmp r14,r15
ram:0008bf94  bne 0x0008bfac
ram:0008bf96  mov r27,r6
ram:0008bf98  movea 0xc,r28,r7
ram:0008bf9c  mov r29,r12
ram:0008bf9e  shl 0x1,r12
ram:0008bfa0  mov r12,r13
ram:0008bfa2  mov r13,r8
ram:0008bfa4  jarl 0x000be544,lp
ram:0008bfa8  cmp r0,r10
ram:0008bfaa  be 0x0008bfd4
ram:0008bfac  LAB_ram_0008bfac: movea 0xc,r28,r6
ram:0008bfb0  mov r27,r7
ram:0008bfb2  mov r29,r10
ram:0008bfb4  shl 0x1,r10
ram:0008bfb6  mov r10,r11
ram:0008bfb8  mov r11,r8
ram:0008bfba  jarl 0x000acbce,lp
ram:0008bfbe  st.b r29,0x5[r28]
ram:0008bfc2  mov 0x1,r17
ram:0008bfc4  st.b r17,0x8[r28]
ram:0008bfc8  br 0x0008bfd4
ram:0008bfca  LAB_ram_0008bfca: st.b r0,0x5[r28]
ram:0008bfce  mov 0x1,r16
ram:0008bfd0  st.b r16,0x8[r28]
ram:0008bfd4  LAB_ram_0008bfd4: ld.w 0xc[sp],lp
ram:0008bfd8  ld.w 0x0[sp],r29
ram:0008bfdc  ld.w 0x4[sp],r28
ram:0008bfe0  ld.w 0x8[sp],r27
ram:0008bfe4  addi 0x10,sp,sp
ram:0008bfe8  jmp [lp]
*/
