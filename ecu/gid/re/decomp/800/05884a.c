// FUN_ram_0005884a @ ram:0005884a  (28 bytes)

void FUN_ram_0005884a(int param_1,undefined4 param_2)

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
ram:0005884a  ld.hu 0xf8[r6],r16
ram:0005884e  addi -0x32,r16,r0
ram:00058852  bc 0x00058864
ram:00058854  mov r16,r12
ram:00058856  shl 0x2,r16
ram:00058858  add r6,r16
ram:0005885a  st.w r7,0x30[r16]
ram:0005885e  add 0x1,r12
ram:00058860  st.h r12,0xf8[r6]
ram:00058864  LAB_ram_00058864: jmp [lp]
*/
