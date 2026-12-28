// FUN_ram_00070882 @ ram:00070882  (136 bytes)

void FUN_ram_00070882(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write trip dist. failed");
  }
  iVar1 = FUN_ram_000a828c(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:00070882  add -0xc,sp
ram:00070884  st.w lp,0x8[sp]
ram:00070888  st.w r28,0x4[sp]
ram:0007088c  st.w r29,0x0[sp]
ram:00070890  mov r6,r29
ram:00070892  ld.w 0x64[r29],r10
ram:00070896  addi 0x60,r10,r10
ram:0007089a  ld.h 0x0[r10],r16
ram:0007089e  mov r16,r17
ram:000708a0  add r29,r17
ram:000708a2  mov r17,r6
ram:000708a4  ld.w 0x8[r29],r7
ram:000708a8  ld.w 0x4[r10],r15
ram:000708ac  mov 0x708b4,lp
ram:000708b2  jmp [r15]
ram:000708b4  mov r10,r28
ram:000708b6  ld.hu 0x6[r28],r14
ram:000708ba  mov r14,r6
ram:000708bc  movea 0x68,r29,r7
ram:000708c0  mov 0x4,r8
ram:000708c2  jarl 0x000a828c,lp
ram:000708c6  cmp r0,r10
ram:000708c8  bne 0x000708d8
ram:000708ca  mov r29,r6
ram:000708cc  mov 0x1,r7
ram:000708ce  mov 0xd30c4,r8
ram:000708d4  jarl 0x00071126,lp
ram:000708d8  LAB_ram_000708d8: ld.hu 0x4[r28],r13
ram:000708dc  mov r13,r6
ram:000708de  movea 0x70,r29,r7
ram:000708e2  mov 0x4,r8
ram:000708e4  jarl 0x000a828c,lp
ram:000708e8  cmp r0,r10
ram:000708ea  bne 0x000708fa
ram:000708ec  mov r29,r6
ram:000708ee  mov 0x1,r7
ram:000708f0  mov 0xd30e0,r8
ram:000708f6  jarl 0x00071126,lp
ram:000708fa  LAB_ram_000708fa: ld.w 0x8[sp],lp
ram:000708fe  ld.w 0x0[sp],r29
ram:00070902  ld.w 0x4[sp],r28
ram:00070906  add 0xc,sp
ram:00070908  jmp [lp]
*/
