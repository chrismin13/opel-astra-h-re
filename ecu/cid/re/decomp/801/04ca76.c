// CCtrlPanel_ActivateAll @ ram:0004ca76  (118 bytes)

/* tells every control that its page is now visible (scrolling, blinking start) and shows the page
    */

void CCtrlPanel_ActivateAll(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x17d); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0x104))
              (*(int *)(iVar2 * 4 + param_1 + 0xfc) + (int)*(short *)(iVar1 + 0x100));
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:0004ca76  add -0xc,sp
ram:0004ca78  st.w lp,0x8[sp]
ram:0004ca7c  st.w r28,0x4[sp]
ram:0004ca80  st.w r29,0x0[sp]
ram:0004ca84  mov r6,r29
ram:0004ca86  mov 0x0,r28
ram:0004ca88  br 0x0004cabc
ram:0004ca8a  LAB_ram_0004ca8a: mov r28,r13
ram:0004ca8c  shl 0x2,r13
ram:0004ca8e  mov r13,r16
ram:0004ca90  add r29,r16
ram:0004ca92  ld.w 0xfc[r16],r11
ram:0004ca96  movea 0xfc,r29,r15
ram:0004ca9a  mov r15,r12
ram:0004ca9c  add r12,r13
ram:0004ca9e  ld.w 0x2c[r11],r11
ram:0004caa2  ld.w 0x0[r13],r6
ram:0004caa6  ld.h 0x100[r11],r10
ram:0004caaa  ld.w 0x104[r11],r16
ram:0004caae  mov 0x4caba,lp
ram:0004cab4  mov r10,r17
ram:0004cab6  add r17,r6
ram:0004cab8  jmp [r16]
ram:0004caba  add 0x1,r28
ram:0004cabc  LAB_ram_0004cabc: ld.bu 0x17d[r29],r15
ram:0004cac0  cmp r15,r28
ram:0004cac2  blt 0x0004ca8a
ram:0004cac4  ld.w 0x2c[r29],r10
ram:0004cac8  ld.h 0x10[r10],r13
ram:0004cacc  ld.w 0x14[r10],r12
ram:0004cad0  mov 0x4cadc,lp
ram:0004cad6  mov r13,r6
ram:0004cad8  add r29,r6
ram:0004cada  jmp [r12]
ram:0004cadc  ld.w 0x4[sp],r28
ram:0004cae0  ld.w 0x0[sp],r29
ram:0004cae4  ld.w 0x8[sp],lp
ram:0004cae8  add 0xc,sp
ram:0004caea  jmp [lp]
*/
