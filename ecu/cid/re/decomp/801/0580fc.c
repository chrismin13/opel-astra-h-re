// CPageCtrlPanel_AddChild @ ram:000580fc  (28 bytes)

/* at most 13 children */

void CPageCtrlPanel_AddChild(int param_1,undefined4 param_2)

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
ram:000580fc  ld.hu 0xf8[r6],r16
ram:00058100  addi -0x32,r16,r0
ram:00058104  bc 0x00058116
ram:00058106  mov r16,r12
ram:00058108  shl 0x2,r16
ram:0005810a  add r6,r16
ram:0005810c  st.w r7,0x30[r16]
ram:00058110  add 0x1,r12
ram:00058112  st.h r12,0xf8[r6]
ram:00058116  LAB_ram_00058116: jmp [lp]
*/
