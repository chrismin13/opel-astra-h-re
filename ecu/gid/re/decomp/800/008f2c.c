// FUN_ram_00008f2c @ ram:00008f2c  (60 bytes)

undefined4 FUN_ram_00008f2c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 7;
  if (0 < (int)(&DAT_ram_01002ab0)[param_1 * 2]) {
    (&DAT_ram_01002ab0)[param_1 * 2] = (&DAT_ram_01002ab0)[param_1 * 2] + -1;
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00008f2c  mov 0x7,r10
ram:00008f2e  mov r6,r16
ram:00008f30  shl 0x3,r16
ram:00008f32  mov r16,r17
ram:00008f34  mov 0x1002aac,r14
ram:00008f3a  mov r17,r15
ram:00008f3c  add r14,r15
ram:00008f3e  ld.w 0x4[r15],r13
ram:00008f42  cmp r0,r13
ram:00008f44  ble 0x00008f62
ram:00008f46  mov r6,r11
ram:00008f48  shl 0x3,r11
ram:00008f4a  mov r11,r12
ram:00008f4c  mov 0x1002aac,r17
ram:00008f52  mov r12,r10
ram:00008f54  add r17,r10
ram:00008f56  ld.w 0x4[r10],r16
ram:00008f5a  add -0x1,r16
ram:00008f5c  st.w r16,0x4[r10]
ram:00008f60  mov 0x0,r10
ram:00008f62  LAB_ram_00008f62: mov r10,r11
ram:00008f64  mov r11,r10
ram:00008f66  jmp [lp]
*/
