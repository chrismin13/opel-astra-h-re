// CTestScreenBase_RemoveAllChildren @ ram:0005e9f8  (100 bytes)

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
ram:0005e9f8  add -0xc,sp
ram:0005e9fa  st.w lp,0x8[sp]
ram:0005e9fe  st.w r28,0x4[sp]
ram:0005ea02  st.w r29,0x0[sp]
ram:0005ea06  mov r6,r28
ram:0005ea08  mov 0x0,r29
ram:0005ea0a  br 0x0005ea40
ram:0005ea0c  LAB_ram_0005ea0c: mov r29,r13
ram:0005ea0e  shl 0x2,r13
ram:0005ea10  mov r13,r16
ram:0005ea12  add r28,r16
ram:0005ea14  ld.w 0x30[r16],r11
ram:0005ea18  movea 0x30,r28,r15
ram:0005ea1c  mov r15,r12
ram:0005ea1e  add r12,r13
ram:0005ea20  ld.w 0x2c[r11],r11
ram:0005ea24  ld.w 0x0[r13],r6
ram:0005ea28  ld.h 0x28[r11],r10
ram:0005ea2c  ld.w 0x2c[r11],r16
ram:0005ea30  mov 0x5ea3c,lp
ram:0005ea36  mov r10,r17
ram:0005ea38  add r17,r6
ram:0005ea3a  jmp [r16]
ram:0005ea3c  add 0x1,r29
ram:0005ea3e  sxh r29
ram:0005ea40  LAB_ram_0005ea40: ld.hu 0x34[r28],r14
ram:0005ea44  cmp r14,r29
ram:0005ea46  blt 0x0005ea0c
ram:0005ea48  st.h r0,0x34[r28]
ram:0005ea4c  ld.w 0x4[sp],r28
ram:0005ea50  ld.w 0x0[sp],r29
ram:0005ea54  ld.w 0x8[sp],lp
ram:0005ea58  add 0xc,sp
ram:0005ea5a  jmp [lp]
*/
