// CTypewriter_SetPanel @ ram:000641a4  (130 bytes)

/* remembers the page it belongs to */

void CTypewriter_SetPanel(int param_1,undefined4 param_2)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0xd1c) = param_2;
  (**(code **)(*(int *)(param_1 + 0xcd0) + 0xfc))
            (param_1 + 0xca4 + (int)*(short *)(*(int *)(param_1 + 0xcd0) + 0xf8));
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x484); uVar4 = uVar4 + 1 & 0xffff) {
    iVar3 = *(int *)(uVar4 * 4 + param_1 + 0x404);
    sVar1 = *(short *)(*(int *)(iVar3 + 0x2c) + 0xf8);
    pcVar2 = *(code **)(*(int *)(iVar3 + 0x2c) + 0xfc);
    *(undefined4 *)(iVar3 + 0x78) = param_2;
    (*pcVar2)(sVar1 + iVar3,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000641a4  add -0x10,sp
ram:000641a6  st.w lp,0xc[sp]
ram:000641aa  st.w r27,0x8[sp]
ram:000641ae  st.w r29,0x0[sp]
ram:000641b2  st.w r28,0x4[sp]
ram:000641b6  mov r6,r28
ram:000641b8  ld.w 0xcd0[r28],r10
ram:000641bc  st.w r7,0xd1c[r28]
ram:000641c0  movea 0xca4,r28,r6
ram:000641c4  ld.h 0xf8[r10],r16
ram:000641c8  ld.w 0xfc[r10],r14
ram:000641cc  mov r7,r27
ram:000641ce  mov 0x641d8,lp
ram:000641d4  add r16,r6
ram:000641d6  jmp [r14]
ram:000641d8  mov 0x0,r29
ram:000641da  br 0x00064208
ram:000641dc  LAB_ram_000641dc: mov r29,r11
ram:000641de  shl 0x2,r11
ram:000641e0  add r28,r11
ram:000641e2  ld.w 0x404[r11],r17
ram:000641e6  ld.w 0x2c[r17],r10
ram:000641ea  mov r27,r7
ram:000641ec  ld.h 0xf8[r10],r15
ram:000641f0  ld.w 0xfc[r10],r14
ram:000641f4  st.w r27,0x78[r17]
ram:000641f8  mov 0x64204,lp
ram:000641fe  mov r15,r6
ram:00064200  add r17,r6
ram:00064202  jmp [r14]
ram:00064204  add 0x1,r29
ram:00064206  zxh r29
ram:00064208  LAB_ram_00064208: ld.bu 0x484[r28],r12
ram:0006420c  cmp r12,r29
ram:0006420e  bc 0x000641dc
ram:00064210  ld.w 0x8[sp],r27
ram:00064214  ld.w 0x4[sp],r28
ram:00064218  ld.w 0x0[sp],r29
ram:0006421c  ld.w 0xc[sp],lp
ram:00064220  addi 0x10,sp,sp
ram:00064224  jmp [lp]
*/
