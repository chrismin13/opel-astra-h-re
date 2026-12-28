// FUN_ram_00076050 @ ram:00076050  (118 bytes)

void FUN_ram_00076050(int param_1)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_01045708;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00076050  add -0x8,sp
ram:00076052  st.w lp,0x4[sp]
ram:00076056  st.w r29,0x0[sp]
ram:0007605a  mov r6,r29
ram:0007605c  mov 0xf,r6
ram:0007605e  movea 0x20,r0,r7
ram:00076062  jarl 0x0002ea78,lp
ram:00076066  mov 0xd4e04,r6
ram:0007606c  jarl 0x0002eac0,lp
ram:00076070  mov 0x1,r17
ram:00076072  st.b r17,0x38[r29]
ram:00076076  movhi 0x104,r0,r16
ram:0007607a  ld.w 0x5708[r16],r16
ram:0007607e  st.w r16,0x34[r29]
ram:00076082  mov 0x1,r15
ram:00076084  st.b r15,0xf4[r29]
ram:00076088  ld.w 0x64[r29],r10
ram:0007608c  addi 0x78,r10,r10
ram:00076090  ld.h 0x0[r10],r13
ram:00076094  mov r13,r14
ram:00076096  add r29,r14
ram:00076098  mov r14,r6
ram:0007609a  ld.w 0x4[r10],r12
ram:0007609e  mov 0x760a6,lp
ram:000760a4  jmp [r12]
ram:000760a6  mov 0xf,r6
ram:000760a8  movea 0x20,r0,r7
ram:000760ac  jarl 0x0002ea78,lp
ram:000760b0  mov 0xd4e24,r6
ram:000760b6  jarl 0x0002eac0,lp
ram:000760ba  ld.w 0x4[sp],lp
ram:000760be  ld.w 0x0[sp],r29
ram:000760c2  add 0x8,sp
ram:000760c4  jmp [lp]
*/
