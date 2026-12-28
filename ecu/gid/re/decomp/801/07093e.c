// FUN_ram_0007093e @ ram:0007093e  (136 bytes)

void FUN_ram_0007093e(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write trip dist. failed");
  }
  iVar1 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007093e  add -0xc,sp
ram:00070940  st.w lp,0x8[sp]
ram:00070944  st.w r28,0x4[sp]
ram:00070948  st.w r29,0x0[sp]
ram:0007094c  mov r6,r29
ram:0007094e  ld.w 0x64[r29],r10
ram:00070952  addi 0x60,r10,r10
ram:00070956  ld.h 0x0[r10],r16
ram:0007095a  mov r16,r17
ram:0007095c  add r29,r17
ram:0007095e  mov r17,r6
ram:00070960  ld.w 0x8[r29],r7
ram:00070964  ld.w 0x4[r10],r15
ram:00070968  mov 0x70970,lp
ram:0007096e  jmp [r15]
ram:00070970  mov r10,r28
ram:00070972  ld.hu 0x6[r28],r14
ram:00070976  mov r14,r6
ram:00070978  movea 0x68,r29,r7
ram:0007097c  mov 0x4,r8
ram:0007097e  jarl 0x000a9104,lp
ram:00070982  cmp r0,r10
ram:00070984  bne 0x00070994
ram:00070986  mov r29,r6
ram:00070988  mov 0x1,r7
ram:0007098a  mov 0xd41cc,r8
ram:00070990  jarl 0x000711e2,lp
ram:00070994  LAB_ram_00070994: ld.hu 0x4[r28],r13
ram:00070998  mov r13,r6
ram:0007099a  movea 0x70,r29,r7
ram:0007099e  mov 0x4,r8
ram:000709a0  jarl 0x000a9104,lp
ram:000709a4  cmp r0,r10
ram:000709a6  bne 0x000709b6
ram:000709a8  mov r29,r6
ram:000709aa  mov 0x1,r7
ram:000709ac  mov 0xd41e8,r8
ram:000709b2  jarl 0x000711e2,lp
ram:000709b6  LAB_ram_000709b6: ld.w 0x8[sp],lp
ram:000709ba  ld.w 0x0[sp],r29
ram:000709be  ld.w 0x4[sp],r28
ram:000709c2  add 0xc,sp
ram:000709c4  jmp [lp]
*/
