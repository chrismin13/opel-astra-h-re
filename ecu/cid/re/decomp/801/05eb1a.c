// CTestScreenBase_RemoveAllChildren @ ram:0005eb1a  (100 bytes)

/* method RemoveAllChildren of the class */

void CTestScreenBase_RemoveAllChildren(int param_1)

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
ram:0005eb1a  add -0xc,sp
ram:0005eb1c  st.w lp,0x8[sp]
ram:0005eb20  st.w r28,0x4[sp]
ram:0005eb24  st.w r29,0x0[sp]
ram:0005eb28  mov r6,r28
ram:0005eb2a  mov 0x0,r29
ram:0005eb2c  br 0x0005eb62
ram:0005eb2e  LAB_ram_0005eb2e: mov r29,r13
ram:0005eb30  shl 0x2,r13
ram:0005eb32  mov r13,r16
ram:0005eb34  add r28,r16
ram:0005eb36  ld.w 0x30[r16],r11
ram:0005eb3a  movea 0x30,r28,r15
ram:0005eb3e  mov r15,r12
ram:0005eb40  add r12,r13
ram:0005eb42  ld.w 0x2c[r11],r11
ram:0005eb46  ld.w 0x0[r13],r6
ram:0005eb4a  ld.h 0x28[r11],r10
ram:0005eb4e  ld.w 0x2c[r11],r16
ram:0005eb52  mov 0x5eb5e,lp
ram:0005eb58  mov r10,r17
ram:0005eb5a  add r17,r6
ram:0005eb5c  jmp [r16]
ram:0005eb5e  add 0x1,r29
ram:0005eb60  sxh r29
ram:0005eb62  LAB_ram_0005eb62: ld.hu 0x34[r28],r14
ram:0005eb66  cmp r14,r29
ram:0005eb68  blt 0x0005eb2e
ram:0005eb6a  st.h r0,0x34[r28]
ram:0005eb6e  ld.w 0x4[sp],r28
ram:0005eb72  ld.w 0x0[sp],r29
ram:0005eb76  ld.w 0x8[sp],lp
ram:0005eb7a  add 0xc,sp
ram:0005eb7c  jmp [lp]
*/
