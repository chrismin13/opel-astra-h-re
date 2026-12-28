// CWnd_SetFocus @ ram:00067816  (106 bytes)

void CWnd_SetFocus(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = DAT_ram_01080864;
  if (DAT_ram_01080864 != param_1) {
    if (DAT_ram_01080864 != 0) {
      sVar1 = *(short *)(*(int *)(DAT_ram_01080864 + 0x2c) + 0x80);
      pcVar3 = *(code **)(*(int *)(DAT_ram_01080864 + 0x2c) + 0x84);
      *(undefined1 *)(DAT_ram_01080864 + 0xd) = 0;
      (*pcVar3)(sVar1 + iVar2);
    }
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x78);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x2c) + 0x7c);
    DAT_ram_01080864 = param_1;
    *(undefined1 *)(param_1 + 0xd) = 1;
    (*pcVar3)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067816  add -0x8,sp
ram:00067818  st.w lp,0x4[sp]
ram:0006781c  st.w r29,0x0[sp]
ram:00067820  movhi 0x108,r0,r11
ram:00067824  ld.w 0x864[r11],r11
ram:00067828  mov r6,r29
ram:0006782a  cmp r29,r11
ram:0006782c  be 0x00067874
ram:0006782e  cmp r0,r11
ram:00067830  be 0x0006784e
ram:00067832  ld.w 0x2c[r11],r10
ram:00067836  ld.h 0x80[r10],r16
ram:0006783a  ld.w 0x84[r10],r15
ram:0006783e  st.b r0,0xd[r11]
ram:00067842  mov 0x6784e,lp
ram:00067848  mov r16,r6
ram:0006784a  add r11,r6
ram:0006784c  jmp [r15]
ram:0006784e  LAB_ram_0006784e: movhi 0x108,r0,r1
ram:00067852  st.w r29,0x864[r1]
ram:00067856  ld.w 0x2c[r29],r10
ram:0006785a  mov 0x1,r14
ram:0006785c  ld.h 0x78[r10],r12
ram:00067860  ld.w 0x7c[r10],r11
ram:00067864  st.b r14,0xd[r29]
ram:00067868  mov 0x67874,lp
ram:0006786e  mov r12,r6
ram:00067870  add r29,r6
ram:00067872  jmp [r11]
ram:00067874  LAB_ram_00067874: ld.w 0x0[sp],r29
ram:00067878  ld.w 0x4[sp],lp
ram:0006787c  add 0x8,sp
ram:0006787e  jmp [lp]
*/
