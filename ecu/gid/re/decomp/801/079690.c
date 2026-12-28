// FUN_ram_00079690 @ ram:00079690  (118 bytes)

bool FUN_ram_00079690(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar2 = FUN_ram_00075de4(param_1,2,uVar1);
  bVar3 = uVar2 <= -*(int *)(param_1 + 0xd4) - 1U;
  if (bVar3) {
    *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + uVar2;
  }
  else {
    *(uint *)(param_1 + 0xd4) = uVar2 + (*(uint *)(param_1 + 0xd4) >> 1);
  }
  *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  return !bVar3;
}


/* ---- disassembly ----
ram:00079690  add -0x8,sp
ram:00079692  st.w lp,0x4[sp]
ram:00079696  st.w r29,0x0[sp]
ram:0007969a  mov r6,r29
ram:0007969c  mov 0x0,r11
ram:0007969e  ld.bu 0xa4[r29],r17
ram:000796a2  cmp r0,r17
ram:000796a4  be 0x000796aa
ram:000796a6  mov 0x2,r10
ram:000796a8  br 0x000796ac
ram:000796aa  LAB_ram_000796aa: mov 0x0,r10
ram:000796ac  LAB_ram_000796ac: mov r29,r6
ram:000796ae  mov r10,r8
ram:000796b0  mov 0x2,r7
ram:000796b2  jarl 0x00075de4,lp
ram:000796b6  mov r10,r11
ram:000796b8  mov 0x0,r12
ram:000796ba  mov -0x1,r15
ram:000796bc  ld.w 0xd4[r29],r14
ram:000796c0  mov r15,r16
ram:000796c2  sub r14,r16
ram:000796c4  cmp r11,r16
ram:000796c6  bnc 0x000796da
ram:000796c8  ld.w 0xd4[r29],r12
ram:000796cc  mov r12,r13
ram:000796ce  shr 0x1,r13
ram:000796d0  add r13,r11
ram:000796d2  st.w r11,0xd4[r29]
ram:000796d6  mov 0x1,r12
ram:000796d8  br 0x000796e4
ram:000796da  LAB_ram_000796da: ld.w 0xd4[r29],r10
ram:000796de  add r11,r10
ram:000796e0  st.w r10,0xd4[r29]
ram:000796e4  LAB_ram_000796e4: ld.bu 0xa4[r29],r17
ram:000796e8  cmp r0,r17
ram:000796ea  setfe r11
ram:000796ee  st.b r11,0xa4[r29]
ram:000796f2  mov r12,r16
ram:000796f4  mov r16,r11
ram:000796f6  zxb r11
ram:000796f8  mov r11,r10
ram:000796fa  ld.w 0x4[sp],lp
ram:000796fe  ld.w 0x0[sp],r29
ram:00079702  add 0x8,sp
ram:00079704  jmp [lp]
*/
