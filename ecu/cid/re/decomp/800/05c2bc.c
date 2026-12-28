// CText_RemoveChild @ ram:0005c2bc  (110 bytes)

/* method RemoveChild of the class */

void CText_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_m(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005c2bc  add -0x10,sp
ram:0005c2be  st.w lp,0xc[sp]
ram:0005c2c2  st.w r27,0x8[sp]
ram:0005c2c6  st.w r28,0x4[sp]
ram:0005c2ca  st.w r29,0x0[sp]
ram:0005c2ce  mov r6,r28
ram:0005c2d0  mov r7,r27
ram:0005c2d2  mov 0x0,r29
ram:0005c2d4  br 0x0005c30c
ram:0005c2d6  LAB_ram_0005c2d6: mov r29,r10
ram:0005c2d8  shl 0x2,r10
ram:0005c2da  mov r10,r16
ram:0005c2dc  add r28,r16
ram:0005c2de  ld.w 0x30[r16],r14
ram:0005c2e2  cmp r14,r27
ram:0005c2e4  bne 0x0005c308
ram:0005c2e6  movea 0x30,r28,r13
ram:0005c2ea  add r13,r10
ram:0005c2ec  mov r10,r6
ram:0005c2ee  addi 0x4,r10,r7
ram:0005c2f2  sub r29,r12
ram:0005c2f4  addi -0x1,r12,r8
ram:0005c2f8  shl 0x2,r8
ram:0005c2fa  jarl 0x0005c278,lp
ram:0005c2fe  ld.hu 0x64[r28],r14
ram:0005c302  add -0x1,r14
ram:0005c304  st.h r14,0x64[r28]
ram:0005c308  LAB_ram_0005c308: add 0x1,r29
ram:0005c30a  sxh r29
ram:0005c30c  LAB_ram_0005c30c: ld.hu 0x64[r28],r12
ram:0005c310  cmp r12,r29
ram:0005c312  blt 0x0005c2d6
ram:0005c314  ld.w 0x8[sp],r27
ram:0005c318  ld.w 0x4[sp],r28
ram:0005c31c  ld.w 0x0[sp],r29
ram:0005c320  ld.w 0xc[sp],lp
ram:0005c324  addi 0x10,sp,sp
ram:0005c328  jmp [lp]
*/
