// FUN_ram_0004f31a @ ram:0004f31a  (28 bytes)

void FUN_ram_0004f31a(int param_1,undefined4 param_2)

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
ram:0004f31a  ld.hu 0xf8[r6],r16
ram:0004f31e  addi -0x32,r16,r0
ram:0004f322  bc 0x0004f334
ram:0004f324  mov r16,r12
ram:0004f326  shl 0x2,r16
ram:0004f328  add r6,r16
ram:0004f32a  st.w r7,0x30[r16]
ram:0004f32e  add 0x1,r12
ram:0004f330  st.h r12,0xf8[r6]
ram:0004f334  LAB_ram_0004f334: jmp [lp]
*/
