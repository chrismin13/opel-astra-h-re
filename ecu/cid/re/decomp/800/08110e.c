// CRange_RangeWarningDeactivateCheck @ ram:0008110e  (138 bytes)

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
ram:0008110e  add -0x8,sp
ram:00081110  st.w lp,0x4[sp]
ram:00081114  st.w r29,0x0[sp]
ram:00081118  mov r6,r29
ram:0008111a  ld.w 0x544[r29],r17
ram:0008111e  cmp r0,r17
ram:00081120  bne 0x00081132
ram:00081122  movea 0x544,r29,r15
ram:00081126  addi 0x8,r15,r16
ram:0008112a  ld.w 0x0[r16],r14
ram:0008112e  cmp r0,r14
ram:00081130  be 0x0008118c
ram:00081132  LAB_ram_00081132: ld.w 0x30[r29],r13
ram:00081136  cmp 0x2,r13
ram:00081138  be 0x0008118c
ram:0008113a  ld.w 0x30[r29],r12
ram:0008113e  cmp 0x3,r12
ram:00081140  be 0x0008118c
ram:00081142  ld.w 0x544[r29],r11
ram:00081146  cmp 0x1,r11
ram:00081148  be 0x0008115a
ram:0008114a  movea 0x544,r29,r17
ram:0008114e  addi 0x8,r17,r10
ram:00081152  ld.w 0x0[r10],r16
ram:00081156  cmp 0x1,r16
ram:00081158  bne 0x0008117c
ram:0008115a  LAB_ram_0008115a: movea 0x107,r0,r6
ram:0008115e  mov 0x0,r7
ram:00081160  mov 0x0,r8
ram:00081162  jarl 0x00039be2,lp
ram:00081166  cmp r0,r10
ram:00081168  bne 0x0008117c
ram:0008116a  mov 0xf,r6
ram:0008116c  mov 0x1,r7
ram:0008116e  jarl 0x0002e1d6,lp
ram:00081172  mov 0xd2344,r6
ram:00081178  jarl 0x0002e21e,lp
ram:0008117c  LAB_ram_0008117c: st.w r0,0x544[r29]
ram:00081180  movea 0x544,r29,r14
ram:00081184  addi 0x8,r14,r15
ram:00081188  st.w r0,0x0[r15]
ram:0008118c  LAB_ram_0008118c: ld.w 0x4[sp],lp
ram:00081190  ld.w 0x0[sp],r29
ram:00081194  add 0x8,sp
ram:00081196  jmp [lp]
*/
