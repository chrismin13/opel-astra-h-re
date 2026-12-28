// FUN_ram_00083050 @ ram:00083050  (216 bytes)

void FUN_ram_00083050(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 1;
  iVar1 = *(int *)(param_1 + 0x54c);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x550)) &&
       (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x54c) = 1;
      iVar1 = FUN_ram_0003a3a2(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_ram_00070ee4(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x54c) = 0;
      iVar1 = FUN_ram_0003a3a2(0x107,0,0);
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) && (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 1)) {
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00083050  add -0xc,sp
ram:00083052  st.w lp,0x8[sp]
ram:00083056  st.w r29,0x4[sp]
ram:0008305a  mov r6,r29
ram:0008305c  mov 0x1,r17
ram:0008305e  st.b r17,0x3[sp]
ram:00083062  movea 0x544,r29,r15
ram:00083066  addi 0x8,r15,r16
ram:0008306a  ld.w 0x0[r16],r10
ram:0008306e  cmp 0x1,r10
ram:00083070  bc 0x0008307a
ram:00083072  be 0x000830cc
ram:00083074  cmp 0x2,r10
ram:00083076  be 0x00083106
ram:00083078  br 0x0008311c
ram:0008307a  LAB_ram_0008307a: movea 0x544,r29,r13
ram:0008307e  addi 0x8,r13,r14
ram:00083082  ld.bu 0x4[r14],r12
ram:00083086  ld.w 0x70[r29],r11
ram:0008308a  cmp r12,r11
ram:0008308c  bh 0x0008311c
ram:0008308e  mov r29,r6
ram:00083090  jarl 0x00070ee4,lp
ram:00083094  cmp r0,r10
ram:00083096  bne 0x0008311c
ram:00083098  movea 0x544,r29,r17
ram:0008309c  addi 0x8,r17,r10
ram:000830a0  mov 0x1,r16
ram:000830a2  st.w r16,0x0[r10]
ram:000830a6  movea 0x106,r0,r6
ram:000830aa  movea 0x3,sp,r7
ram:000830ae  mov 0x1,r8
ram:000830b0  jarl 0x0003a3a2,lp
ram:000830b4  cmp r0,r10
ram:000830b6  bne 0x0008311c
ram:000830b8  mov 0xf,r6
ram:000830ba  mov 0x1,r7
ram:000830bc  jarl 0x0002ea78,lp
ram:000830c0  mov 0xd7b90,r6
ram:000830c6  jarl 0x0002eac0,lp
ram:000830ca  br 0x0008311c
ram:000830cc  LAB_ram_000830cc: mov r29,r6
ram:000830ce  jarl 0x00070ee4,lp
ram:000830d2  cmp 0x1,r10
ram:000830d4  bne 0x0008311c
ram:000830d6  movea 0x544,r29,r14
ram:000830da  addi 0x8,r14,r15
ram:000830de  st.w r0,0x0[r15]
ram:000830e2  movea 0x107,r0,r6
ram:000830e6  mov 0x0,r7
ram:000830e8  mov 0x0,r8
ram:000830ea  jarl 0x0003a3a2,lp
ram:000830ee  cmp r0,r10
ram:000830f0  bne 0x0008311c
ram:000830f2  mov 0xf,r6
ram:000830f4  mov 0x1,r7
ram:000830f6  jarl 0x0002ea78,lp
ram:000830fa  mov 0xd7b90,r6
ram:00083100  jarl 0x0002eac0,lp
ram:00083104  br 0x0008311c
ram:00083106  LAB_ram_00083106: mov r29,r6
ram:00083108  jarl 0x00070ee4,lp
ram:0008310c  cmp 0x1,r10
ram:0008310e  bne 0x0008311c
ram:00083110  movea 0x544,r29,r12
ram:00083114  addi 0x8,r12,r13
ram:00083118  st.w r0,0x0[r13]
ram:0008311c  LAB_ram_0008311c: ld.w 0x8[sp],lp
ram:00083120  ld.w 0x4[sp],r29
ram:00083124  add 0xc,sp
ram:00083126  jmp [lp]
*/
