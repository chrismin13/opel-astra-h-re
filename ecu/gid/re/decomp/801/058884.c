// FUN_ram_00058884 @ ram:00058884  (28 bytes)

void FUN_ram_00058884(int param_1,undefined4 param_2)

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
ram:00058884  ld.hu 0xf8[r6],r16
ram:00058888  addi -0x32,r16,r0
ram:0005888c  bc 0x0005889e
ram:0005888e  mov r16,r12
ram:00058890  shl 0x2,r16
ram:00058892  add r6,r16
ram:00058894  st.w r7,0x30[r16]
ram:00058898  add 0x1,r12
ram:0005889a  st.h r12,0xf8[r6]
ram:0005889e  LAB_ram_0005889e: jmp [lp]
*/
