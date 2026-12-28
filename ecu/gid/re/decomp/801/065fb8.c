// FUN_ram_00065fb8 @ ram:00065fb8  (100 bytes)

void FUN_ram_00065fb8(int param_1)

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
ram:00065fb8  add -0xc,sp
ram:00065fba  st.w lp,0x8[sp]
ram:00065fbe  st.w r28,0x4[sp]
ram:00065fc2  st.w r29,0x0[sp]
ram:00065fc6  mov r6,r28
ram:00065fc8  mov 0x0,r29
ram:00065fca  br 0x00066000
ram:00065fcc  LAB_ram_00065fcc: mov r29,r13
ram:00065fce  shl 0x2,r13
ram:00065fd0  mov r13,r16
ram:00065fd2  add r28,r16
ram:00065fd4  ld.w 0x30[r16],r11
ram:00065fd8  movea 0x30,r28,r15
ram:00065fdc  mov r15,r12
ram:00065fde  add r12,r13
ram:00065fe0  ld.w 0x2c[r11],r11
ram:00065fe4  ld.w 0x0[r13],r6
ram:00065fe8  ld.h 0x28[r11],r10
ram:00065fec  ld.w 0x2c[r11],r16
ram:00065ff0  mov 0x65ffc,lp
ram:00065ff6  mov r10,r17
ram:00065ff8  add r17,r6
ram:00065ffa  jmp [r16]
ram:00065ffc  add 0x1,r29
ram:00065ffe  sxh r29
ram:00066000  LAB_ram_00066000: ld.hu 0x64[r28],r14
ram:00066004  cmp r14,r29
ram:00066006  blt 0x00065fcc
ram:00066008  st.h r0,0x64[r28]
ram:0006600c  ld.w 0x4[sp],r28
ram:00066010  ld.w 0x0[sp],r29
ram:00066014  ld.w 0x8[sp],lp
ram:00066018  add 0xc,sp
ram:0006601a  jmp [lp]
*/
