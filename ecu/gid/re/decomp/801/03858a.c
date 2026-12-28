// FUN_ram_0003858a @ ram:0003858a  (126 bytes)

undefined4 FUN_ram_0003858a(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00038b84();
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < *(uint *)(param_1 + 0xc)) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *(int *)(param_1 + 0xc) - (iVar1 - *(int *)(param_1 + 8));
      *param_2 = (*param_2 * 60000) / 60000;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003858a  add -0xc,sp
ram:0003858c  st.w lp,0x8[sp]
ram:00038590  st.w r28,0x4[sp]
ram:00038594  st.w r29,0x0[sp]
ram:00038598  mov r6,r29
ram:0003859a  mov r7,r28
ram:0003859c  jarl 0x00038b84,lp
ram:000385a0  mov r10,r11
ram:000385a2  ld.w 0x8[r29],r16
ram:000385a6  mov r11,r17
ram:000385a8  sub r16,r17
ram:000385aa  ld.w 0xc[r29],r15
ram:000385ae  cmp r15,r17
ram:000385b0  bc 0x000385b6
ram:000385b2  mov 0x1,r11
ram:000385b4  br 0x000385f6
ram:000385b6  LAB_ram_000385b6: cmp r0,r28
ram:000385b8  be 0x000385f4
ram:000385ba  ld.w 0x8[r29],r13
ram:000385be  mov r11,r14
ram:000385c0  sub r13,r14
ram:000385c2  ld.w 0xc[r29],r11
ram:000385c6  mov r11,r12
ram:000385c8  sub r14,r12
ram:000385ca  st.w r12,0x0[r28]
ram:000385ce  ld.w 0x0[r28],r10
ram:000385d2  mov r10,r16
ram:000385d4  mulu 0x3c,r16,r0
ram:000385d8  mov r16,r10
ram:000385da  movea 0x3e8,r0,r13
ram:000385de  mov r13,r14
ram:000385e0  mulu r10,r14,r0
ram:000385e4  mov r14,r15
ram:000385e6  mov r15,r12
ram:000385e8  ori 0xea60,r0,r11
ram:000385ec  divu r11,r12,r0
ram:000385f0  st.w r12,0x0[r28]
ram:000385f4  LAB_ram_000385f4: mov 0x0,r11
ram:000385f6  LAB_ram_000385f6: mov r11,r10
ram:000385f8  ld.w 0x8[sp],lp
ram:000385fc  ld.w 0x0[sp],r29
ram:00038600  ld.w 0x4[sp],r28
ram:00038604  add 0xc,sp
ram:00038606  jmp [lp]
*/
