// FUN_ram_000787a0 @ ram:000787a0  (136 bytes)

void FUN_ram_000787a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 4),param_1 + 0xb0,4);
  if (iVar2 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write Absolute_Consumption counter failed");
  }
  iVar1 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 6),param_1 + 0xac,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write Absolute_Consumption muliplier failed");
  }
  return;
}


/* ---- disassembly ----
ram:000787a0  add -0xc,sp
ram:000787a2  st.w lp,0x8[sp]
ram:000787a6  st.w r28,0x4[sp]
ram:000787aa  st.w r29,0x0[sp]
ram:000787ae  mov r6,r29
ram:000787b0  ld.w 0x64[r29],r10
ram:000787b4  addi 0x60,r10,r10
ram:000787b8  ld.h 0x0[r10],r16
ram:000787bc  mov r16,r17
ram:000787be  add r29,r17
ram:000787c0  mov r17,r6
ram:000787c2  ld.w 0x8[r29],r7
ram:000787c6  ld.w 0x4[r10],r15
ram:000787ca  mov 0x787d2,lp
ram:000787d0  jmp [r15]
ram:000787d2  mov r10,r28
ram:000787d4  ld.hu 0x4[r28],r14
ram:000787d8  mov r14,r6
ram:000787da  movea 0xb0,r29,r7
ram:000787de  mov 0x4,r8
ram:000787e0  jarl 0x000a828c,lp
ram:000787e4  cmp r0,r10
ram:000787e6  bne 0x000787f6
ram:000787e8  mov r29,r6
ram:000787ea  mov 0x1,r7
ram:000787ec  mov 0xd4ac0,r8
ram:000787f2  jarl 0x00071126,lp
ram:000787f6  LAB_ram_000787f6: ld.hu 0x6[r28],r13
ram:000787fa  mov r13,r6
ram:000787fc  movea 0xac,r29,r7
ram:00078800  mov 0x1,r8
ram:00078802  jarl 0x000a828c,lp
ram:00078806  cmp r0,r10
ram:00078808  bne 0x00078818
ram:0007880a  mov r29,r6
ram:0007880c  mov 0x1,r7
ram:0007880e  mov 0xd4a90,r8
ram:00078814  jarl 0x00071126,lp
ram:00078818  LAB_ram_00078818: ld.w 0x8[sp],lp
ram:0007881c  ld.w 0x0[sp],r29
ram:00078820  ld.w 0x4[sp],r28
ram:00078824  add 0xc,sp
ram:00078826  jmp [lp]
*/
