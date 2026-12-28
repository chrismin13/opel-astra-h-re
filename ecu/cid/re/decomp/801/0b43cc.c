// WM_SendMessage @ ram:000b43cc  (72 bytes)

/* Calls the window callback */

void WM_SendMessage(short param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    iVar1 = GUI_ALLOC_h2p((int)param_1);
    pcVar2 = *(code **)(iVar1 + 0x10);
    if (pcVar2 != (code *)0x0) {
      *(short *)(param_2 + 4) = param_1;
      (*pcVar2)(param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b43cc  add -0xc,sp
ram:000b43ce  st.w lp,0x8[sp]
ram:000b43d2  st.w r28,0x4[sp]
ram:000b43d6  st.w r29,0x0[sp]
ram:000b43da  mov r6,r29
ram:000b43dc  shl 0x10,r29
ram:000b43de  sar 0x10,r29
ram:000b43e0  mov r7,r28
ram:000b43e2  be 0x000b4404
ram:000b43e4  mov r29,r6
ram:000b43e6  jarl 0x000b6354,lp
ram:000b43ea  ld.w 0x10[r10],r15
ram:000b43ee  cmp r0,r15
ram:000b43f0  be 0x000b4404
ram:000b43f2  st.h r29,0x4[r28]
ram:000b43f6  mov r28,r6
ram:000b43f8  mov r15,r14
ram:000b43fa  movhi 0xb,r0,lp
ram:000b43fe  movea 0x4404,lp,lp
ram:000b4402  jmp [r14]
ram:000b4404  LAB_ram_000b4404: ld.w 0x4[sp],r28
ram:000b4408  ld.w 0x0[sp],r29
ram:000b440c  ld.w 0x8[sp],lp
ram:000b4410  add 0xc,sp
ram:000b4412  jmp [lp]
*/
