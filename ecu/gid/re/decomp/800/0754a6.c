// FUN_ram_000754a6 @ ram:000754a6  (136 bytes)

void FUN_ram_000754a6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write tripDist_500 failed");
  }
  iVar1 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:000754a6  add -0xc,sp
ram:000754a8  st.w lp,0x8[sp]
ram:000754ac  st.w r28,0x4[sp]
ram:000754b0  st.w r29,0x0[sp]
ram:000754b4  mov r6,r29
ram:000754b6  ld.w 0x64[r29],r10
ram:000754ba  addi 0x60,r10,r10
ram:000754be  ld.h 0x0[r10],r16
ram:000754c2  mov r16,r17
ram:000754c4  add r29,r17
ram:000754c6  mov r17,r6
ram:000754c8  ld.w 0x8[r29],r7
ram:000754cc  ld.w 0x4[r10],r15
ram:000754d0  mov 0x754d8,lp
ram:000754d6  jmp [r15]
ram:000754d8  mov r10,r28
ram:000754da  ld.hu 0x4[r28],r14
ram:000754de  mov r14,r6
ram:000754e0  movea 0x70,r29,r7
ram:000754e4  mov 0x2,r8
ram:000754e6  jarl 0x000a828c,lp
ram:000754ea  cmp r0,r10
ram:000754ec  bne 0x000754fc
ram:000754ee  mov r29,r6
ram:000754f0  mov 0x1,r7
ram:000754f2  mov 0xd3af4,r8
ram:000754f8  jarl 0x00071126,lp
ram:000754fc  LAB_ram_000754fc: ld.hu 0x6[r28],r13
ram:00075500  mov r13,r6
ram:00075502  movea 0x68,r29,r7
ram:00075506  mov 0x4,r8
ram:00075508  jarl 0x000a828c,lp
ram:0007550c  cmp r0,r10
ram:0007550e  bne 0x0007551e
ram:00075510  mov r29,r6
ram:00075512  mov 0x1,r7
ram:00075514  mov 0xd3ad4,r8
ram:0007551a  jarl 0x00071126,lp
ram:0007551e  LAB_ram_0007551e: ld.w 0x8[sp],lp
ram:00075522  ld.w 0x0[sp],r29
ram:00075526  ld.w 0x4[sp],r28
ram:0007552a  add 0xc,sp
ram:0007552c  jmp [lp]
*/
