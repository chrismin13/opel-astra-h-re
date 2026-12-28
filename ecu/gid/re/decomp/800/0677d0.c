// FUN_ram_000677d0 @ ram:000677d0  (100 bytes)

void FUN_ram_000677d0(int param_1)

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
ram:000677d0  add -0xc,sp
ram:000677d2  st.w lp,0x8[sp]
ram:000677d6  st.w r28,0x4[sp]
ram:000677da  st.w r29,0x0[sp]
ram:000677de  mov r6,r28
ram:000677e0  mov 0x0,r29
ram:000677e2  br 0x00067818
ram:000677e4  LAB_ram_000677e4: mov r29,r13
ram:000677e6  shl 0x2,r13
ram:000677e8  mov r13,r16
ram:000677ea  add r28,r16
ram:000677ec  ld.w 0x30[r16],r11
ram:000677f0  movea 0x30,r28,r15
ram:000677f4  mov r15,r12
ram:000677f6  add r12,r13
ram:000677f8  ld.w 0x2c[r11],r11
ram:000677fc  ld.w 0x0[r13],r6
ram:00067800  ld.h 0x28[r11],r10
ram:00067804  ld.w 0x2c[r11],r16
ram:00067808  mov 0x67814,lp
ram:0006780e  mov r10,r17
ram:00067810  add r17,r6
ram:00067812  jmp [r16]
ram:00067814  add 0x1,r29
ram:00067816  sxh r29
ram:00067818  LAB_ram_00067818: ld.hu 0x64[r28],r14
ram:0006781c  cmp r14,r29
ram:0006781e  blt 0x000677e4
ram:00067820  st.h r0,0x64[r28]
ram:00067824  ld.w 0x4[sp],r28
ram:00067828  ld.w 0x0[sp],r29
ram:0006782c  ld.w 0x8[sp],lp
ram:00067830  add 0xc,sp
ram:00067832  jmp [lp]
*/
