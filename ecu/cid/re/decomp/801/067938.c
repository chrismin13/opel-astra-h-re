// CWnd_SetFocus @ ram:00067938  (106 bytes)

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
ram:00067938  add -0x8,sp
ram:0006793a  st.w lp,0x4[sp]
ram:0006793e  st.w r29,0x0[sp]
ram:00067942  movhi 0x108,r0,r11
ram:00067946  ld.w 0x864[r11],r11
ram:0006794a  mov r6,r29
ram:0006794c  cmp r29,r11
ram:0006794e  be 0x00067996
ram:00067950  cmp r0,r11
ram:00067952  be 0x00067970
ram:00067954  ld.w 0x2c[r11],r10
ram:00067958  ld.h 0x80[r10],r16
ram:0006795c  ld.w 0x84[r10],r15
ram:00067960  st.b r0,0xd[r11]
ram:00067964  mov 0x67970,lp
ram:0006796a  mov r16,r6
ram:0006796c  add r11,r6
ram:0006796e  jmp [r15]
ram:00067970  LAB_ram_00067970: movhi 0x108,r0,r1
ram:00067974  st.w r29,0x864[r1]
ram:00067978  ld.w 0x2c[r29],r10
ram:0006797c  mov 0x1,r14
ram:0006797e  ld.h 0x78[r10],r12
ram:00067982  ld.w 0x7c[r10],r11
ram:00067986  st.b r14,0xd[r29]
ram:0006798a  mov 0x67996,lp
ram:00067990  mov r12,r6
ram:00067992  add r29,r6
ram:00067994  jmp [r11]
ram:00067996  LAB_ram_00067996: ld.w 0x0[sp],r29
ram:0006799a  ld.w 0x4[sp],lp
ram:0006799e  add 0x8,sp
ram:000679a0  jmp [lp]
*/
