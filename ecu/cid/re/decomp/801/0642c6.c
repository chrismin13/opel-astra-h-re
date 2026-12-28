// CTypewriter_SetPanel @ ram:000642c6  (130 bytes)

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
ram:000642c6  add -0x10,sp
ram:000642c8  st.w lp,0xc[sp]
ram:000642cc  st.w r27,0x8[sp]
ram:000642d0  st.w r29,0x0[sp]
ram:000642d4  st.w r28,0x4[sp]
ram:000642d8  mov r6,r28
ram:000642da  ld.w 0xcd0[r28],r10
ram:000642de  st.w r7,0xd1c[r28]
ram:000642e2  movea 0xca4,r28,r6
ram:000642e6  ld.h 0xf8[r10],r16
ram:000642ea  ld.w 0xfc[r10],r14
ram:000642ee  mov r7,r27
ram:000642f0  mov 0x642fa,lp
ram:000642f6  add r16,r6
ram:000642f8  jmp [r14]
ram:000642fa  mov 0x0,r29
ram:000642fc  br 0x0006432a
ram:000642fe  LAB_ram_000642fe: mov r29,r11
ram:00064300  shl 0x2,r11
ram:00064302  add r28,r11
ram:00064304  ld.w 0x404[r11],r17
ram:00064308  ld.w 0x2c[r17],r10
ram:0006430c  mov r27,r7
ram:0006430e  ld.h 0xf8[r10],r15
ram:00064312  ld.w 0xfc[r10],r14
ram:00064316  st.w r27,0x78[r17]
ram:0006431a  mov 0x64326,lp
ram:00064320  mov r15,r6
ram:00064322  add r17,r6
ram:00064324  jmp [r14]
ram:00064326  add 0x1,r29
ram:00064328  zxh r29
ram:0006432a  LAB_ram_0006432a: ld.bu 0x484[r28],r12
ram:0006432e  cmp r12,r29
ram:00064330  bc 0x000642fe
ram:00064332  ld.w 0x8[sp],r27
ram:00064336  ld.w 0x4[sp],r28
ram:0006433a  ld.w 0x0[sp],r29
ram:0006433e  ld.w 0xc[sp],lp
ram:00064342  addi 0x10,sp,sp
ram:00064346  jmp [lp]
*/
