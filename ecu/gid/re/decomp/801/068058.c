// FUN_ram_00068058 @ ram:00068058  (100 bytes)

void FUN_ram_00068058(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00068058  add -0xc,sp
ram:0006805a  st.w lp,0x8[sp]
ram:0006805e  st.w r28,0x4[sp]
ram:00068062  st.w r29,0x0[sp]
ram:00068066  mov r6,r28
ram:00068068  mov 0x0,r29
ram:0006806a  br 0x000680a0
ram:0006806c  LAB_ram_0006806c: mov r29,r13
ram:0006806e  shl 0x2,r13
ram:00068070  mov r13,r16
ram:00068072  add r28,r16
ram:00068074  ld.w 0x30[r16],r11
ram:00068078  movea 0x30,r28,r15
ram:0006807c  mov r15,r12
ram:0006807e  add r12,r13
ram:00068080  ld.w 0x2c[r11],r11
ram:00068084  ld.w 0x0[r13],r6
ram:00068088  ld.h 0x28[r11],r10
ram:0006808c  ld.w 0x2c[r11],r16
ram:00068090  mov 0x6809c,lp
ram:00068096  mov r10,r17
ram:00068098  add r17,r6
ram:0006809a  jmp [r16]
ram:0006809c  add 0x1,r29
ram:0006809e  sxh r29
ram:000680a0  LAB_ram_000680a0: ld.hu 0x64[r28],r14
ram:000680a4  cmp r14,r29
ram:000680a6  blt 0x0006806c
ram:000680a8  st.h r0,0x64[r28]
ram:000680ac  ld.w 0x4[sp],r28
ram:000680b0  ld.w 0x0[sp],r29
ram:000680b4  ld.w 0x8[sp],lp
ram:000680b8  add 0xc,sp
ram:000680ba  jmp [lp]
*/
