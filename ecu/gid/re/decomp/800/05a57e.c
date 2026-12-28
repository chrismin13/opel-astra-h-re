// FUN_ram_0005a57e @ ram:0005a57e  (100 bytes)

void FUN_ram_0005a57e(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:0005a57e  add -0xc,sp
ram:0005a580  st.w lp,0x8[sp]
ram:0005a584  st.w r28,0x4[sp]
ram:0005a588  st.w r29,0x0[sp]
ram:0005a58c  mov r6,r28
ram:0005a58e  mov 0x0,r29
ram:0005a590  br 0x0005a5c6
ram:0005a592  LAB_ram_0005a592: mov r29,r13
ram:0005a594  shl 0x2,r13
ram:0005a596  mov r13,r16
ram:0005a598  add r28,r16
ram:0005a59a  ld.w 0x30[r16],r11
ram:0005a59e  movea 0x30,r28,r15
ram:0005a5a2  mov r15,r12
ram:0005a5a4  add r12,r13
ram:0005a5a6  ld.w 0x2c[r11],r11
ram:0005a5aa  ld.w 0x0[r13],r6
ram:0005a5ae  ld.h 0x28[r11],r10
ram:0005a5b2  ld.w 0x2c[r11],r16
ram:0005a5b6  mov 0x5a5c2,lp
ram:0005a5bc  mov r10,r17
ram:0005a5be  add r17,r6
ram:0005a5c0  jmp [r16]
ram:0005a5c2  add 0x1,r29
ram:0005a5c4  sxh r29
ram:0005a5c6  LAB_ram_0005a5c6: ld.hu 0xf8[r28],r14
ram:0005a5ca  cmp r14,r29
ram:0005a5cc  blt 0x0005a592
ram:0005a5ce  st.h r0,0xf8[r28]
ram:0005a5d2  ld.w 0x4[sp],r28
ram:0005a5d6  ld.w 0x0[sp],r29
ram:0005a5da  ld.w 0x8[sp],lp
ram:0005a5de  add 0xc,sp
ram:0005a5e0  jmp [lp]
*/
