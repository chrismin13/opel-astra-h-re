// CRange_RangeWarningDeactivateCheck @ ram:00081698  (138 bytes)

/* Ends warnings when the range is in an error state */

void CRange_RangeWarningDeactivateCheck(int param_1)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x544) != 0) || (*(int *)(param_1 + 0x54c) != 0)) &&
      (*(int *)(param_1 + 0x30) != 2)) && (*(int *)(param_1 + 0x30) != 3)) {
    if (((*(int *)(param_1 + 0x544) == 1) || (*(int *)(param_1 + 0x54c) == 1)) &&
       (iVar1 = cs_post_message(0x107,0,0), iVar1 == 0)) {
      log_begin(0xf,1);
      log_printf("CRange::RangeWarningDeactivateCheck: CS_PostMessage failed");
    }
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00081698  add -0x8,sp
ram:0008169a  st.w lp,0x4[sp]
ram:0008169e  st.w r29,0x0[sp]
ram:000816a2  mov r6,r29
ram:000816a4  ld.w 0x544[r29],r17
ram:000816a8  cmp r0,r17
ram:000816aa  bne 0x000816bc
ram:000816ac  movea 0x544,r29,r15
ram:000816b0  addi 0x8,r15,r16
ram:000816b4  ld.w 0x0[r16],r14
ram:000816b8  cmp r0,r14
ram:000816ba  be 0x00081716
ram:000816bc  LAB_ram_000816bc: ld.w 0x30[r29],r13
ram:000816c0  cmp 0x2,r13
ram:000816c2  be 0x00081716
ram:000816c4  ld.w 0x30[r29],r12
ram:000816c8  cmp 0x3,r12
ram:000816ca  be 0x00081716
ram:000816cc  ld.w 0x544[r29],r11
ram:000816d0  cmp 0x1,r11
ram:000816d2  be 0x000816e4
ram:000816d4  movea 0x544,r29,r17
ram:000816d8  addi 0x8,r17,r10
ram:000816dc  ld.w 0x0[r10],r16
ram:000816e0  cmp 0x1,r16
ram:000816e2  bne 0x00081706
ram:000816e4  LAB_ram_000816e4: movea 0x107,r0,r6
ram:000816e8  mov 0x0,r7
ram:000816ea  mov 0x0,r8
ram:000816ec  jarl 0x00039c00,lp
ram:000816f0  cmp r0,r10
ram:000816f2  bne 0x00081706
ram:000816f4  mov 0xf,r6
ram:000816f6  mov 0x1,r7
ram:000816f8  jarl 0x0002e1e8,lp
ram:000816fc  mov 0xd3398,r6
ram:00081702  jarl 0x0002e230,lp
ram:00081706  LAB_ram_00081706: st.w r0,0x544[r29]
ram:0008170a  movea 0x544,r29,r14
ram:0008170e  addi 0x8,r14,r15
ram:00081712  st.w r0,0x0[r15]
ram:00081716  LAB_ram_00081716: ld.w 0x4[sp],lp
ram:0008171a  ld.w 0x0[sp],r29
ram:0008171e  add 0x8,sp
ram:00081720  jmp [lp]
*/
