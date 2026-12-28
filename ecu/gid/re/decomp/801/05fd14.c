// FUN_ram_0005fd14 @ ram:0005fd14  (100 bytes)

void FUN_ram_0005fd14(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


/* ---- disassembly ----
ram:0005fd14  add -0xc,sp
ram:0005fd16  st.w lp,0x8[sp]
ram:0005fd1a  st.w r28,0x4[sp]
ram:0005fd1e  st.w r29,0x0[sp]
ram:0005fd22  mov r6,r28
ram:0005fd24  mov 0x0,r29
ram:0005fd26  br 0x0005fd5c
ram:0005fd28  LAB_ram_0005fd28: mov r29,r13
ram:0005fd2a  shl 0x2,r13
ram:0005fd2c  mov r13,r16
ram:0005fd2e  add r28,r16
ram:0005fd30  ld.w 0x30[r16],r11
ram:0005fd34  movea 0x30,r28,r15
ram:0005fd38  mov r15,r12
ram:0005fd3a  add r12,r13
ram:0005fd3c  ld.w 0x2c[r11],r11
ram:0005fd40  ld.w 0x0[r13],r6
ram:0005fd44  ld.h 0x28[r11],r10
ram:0005fd48  ld.w 0x2c[r11],r16
ram:0005fd4c  mov 0x5fd58,lp
ram:0005fd52  mov r10,r17
ram:0005fd54  add r17,r6
ram:0005fd56  jmp [r16]
ram:0005fd58  add 0x1,r29
ram:0005fd5a  sxh r29
ram:0005fd5c  LAB_ram_0005fd5c: ld.hu 0x34[r28],r14
ram:0005fd60  cmp r14,r29
ram:0005fd62  blt 0x0005fd28
ram:0005fd64  st.h r0,0x34[r28]
ram:0005fd68  ld.w 0x4[sp],r28
ram:0005fd6c  ld.w 0x0[sp],r29
ram:0005fd70  ld.w 0x8[sp],lp
ram:0005fd74  add 0xc,sp
ram:0005fd76  jmp [lp]
*/
