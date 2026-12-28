// FUN_ram_000bcb54 @ ram:000bcb54  (98 bytes)

undefined4 FUN_ram_000bcb54(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r29;
  undefined4 uStack00000000;
  undefined1 *puStack00000004;
  int iStack00000008;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  uStack00000000 = in_stack_00000030;
  puStack00000004 = param_1;
  iStack00000008 = param_2;
  uVar1 = FUN_ram_000bceb8(&stack0x00000004,unaff_r29 + -0x60,param_3,in_stack_0000002c);
  if (iStack00000008 < 1) {
    if (param_2 != 0) {
      param_1[param_2 + -1] = 0;
    }
  }
  else {
    *puStack00000004 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bcb54  mov r6,r26
ram:000bcb56  st.w r26,0x4[sp]
ram:000bcb5a  mov r7,r27
ram:000bcb5c  st.w r27,0x8[sp]
ram:000bcb60  movea 0x4,sp,r6
ram:000bcb64  ld.w 0x30[sp],r12
ram:000bcb68  ld.w 0x2c[sp],r9
ram:000bcb6c  movhi 0x0,r29,r7
ram:000bcb70  movea -0x60,r7,r7
ram:000bcb74  st.w r12,0x0[sp]
ram:000bcb78  jarl 0x000bceb8,lp
ram:000bcb7c  ld.w 0x8[sp],r11
ram:000bcb80  mov r10,r6
ram:000bcb82  cmp r0,r11
ram:000bcb84  ble 0x000bcb90
ram:000bcb86  ld.w 0x4[sp],r10
ram:000bcb8a  st.b r0,0x0[r10]
ram:000bcb8e  br 0x000bcb9a
ram:000bcb90  LAB_ram_000bcb90: cmp r0,r27
ram:000bcb92  be 0x000bcb9a
ram:000bcb94  add r26,r27
ram:000bcb96  st.b r0,-0x1[r27]
ram:000bcb9a  LAB_ram_000bcb9a: ld.w 0xc[sp],r29
ram:000bcb9e  ld.w 0x18[sp],r28
ram:000bcba2  ld.w 0x1c[sp],lp
ram:000bcba6  ld.w 0x10[sp],r27
ram:000bcbaa  ld.w 0x14[sp],r26
ram:000bcbae  mov r6,r10
ram:000bcbb0  addi 0x30,sp,sp
ram:000bcbb4  jmp [lp]
*/
