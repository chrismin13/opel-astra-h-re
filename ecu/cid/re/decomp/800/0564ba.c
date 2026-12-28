// CMenuCtrlPanel_AddChild @ ram:000564ba  (28 bytes)

/* at most 13 children */

void CMenuCtrlPanel_AddChild(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0xf8);
  if (uVar1 < 0x32) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 0xf8) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000564ba  ld.hu 0xf8[r6],r16
ram:000564be  addi -0x32,r16,r0
ram:000564c2  bc 0x000564d4
ram:000564c4  mov r16,r12
ram:000564c6  shl 0x2,r16
ram:000564c8  add r6,r16
ram:000564ca  st.w r7,0x30[r16]
ram:000564ce  add 0x1,r12
ram:000564d0  st.h r12,0xf8[r6]
ram:000564d4  LAB_ram_000564d4: jmp [lp]
*/
