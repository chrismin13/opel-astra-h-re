// CCtrlPanel_ActivateAll @ ram:0004c96c  (118 bytes)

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
ram:0004c96c  add -0xc,sp
ram:0004c96e  st.w lp,0x8[sp]
ram:0004c972  st.w r28,0x4[sp]
ram:0004c976  st.w r29,0x0[sp]
ram:0004c97a  mov r6,r29
ram:0004c97c  mov 0x0,r28
ram:0004c97e  br 0x0004c9b2
ram:0004c980  LAB_ram_0004c980: mov r28,r13
ram:0004c982  shl 0x2,r13
ram:0004c984  mov r13,r16
ram:0004c986  add r29,r16
ram:0004c988  ld.w 0xfc[r16],r11
ram:0004c98c  movea 0xfc,r29,r15
ram:0004c990  mov r15,r12
ram:0004c992  add r12,r13
ram:0004c994  ld.w 0x2c[r11],r11
ram:0004c998  ld.w 0x0[r13],r6
ram:0004c99c  ld.h 0x100[r11],r10
ram:0004c9a0  ld.w 0x104[r11],r16
ram:0004c9a4  mov 0x4c9b0,lp
ram:0004c9aa  mov r10,r17
ram:0004c9ac  add r17,r6
ram:0004c9ae  jmp [r16]
ram:0004c9b0  add 0x1,r28
ram:0004c9b2  LAB_ram_0004c9b2: ld.bu 0x17d[r29],r15
ram:0004c9b6  cmp r15,r28
ram:0004c9b8  blt 0x0004c980
ram:0004c9ba  ld.w 0x2c[r29],r10
ram:0004c9be  ld.h 0x10[r10],r13
ram:0004c9c2  ld.w 0x14[r10],r12
ram:0004c9c6  mov 0x4c9d2,lp
ram:0004c9cc  mov r13,r6
ram:0004c9ce  add r29,r6
ram:0004c9d0  jmp [r12]
ram:0004c9d2  ld.w 0x4[sp],r28
ram:0004c9d6  ld.w 0x0[sp],r29
ram:0004c9da  ld.w 0x8[sp],lp
ram:0004c9de  add 0xc,sp
ram:0004c9e0  jmp [lp]
*/
