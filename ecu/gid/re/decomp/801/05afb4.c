// FUN_ram_0005afb4 @ ram:0005afb4  (28 bytes)

void FUN_ram_0005afb4(int param_1,undefined4 param_2)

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
ram:0005afb4  ld.hu 0xf8[r6],r16
ram:0005afb8  addi -0x32,r16,r0
ram:0005afbc  bc 0x0005afce
ram:0005afbe  mov r16,r12
ram:0005afc0  shl 0x2,r16
ram:0005afc2  add r6,r16
ram:0005afc4  st.w r7,0x30[r16]
ram:0005afc8  add 0x1,r12
ram:0005afca  st.h r12,0xf8[r6]
ram:0005afce  LAB_ram_0005afce: jmp [lp]
*/
