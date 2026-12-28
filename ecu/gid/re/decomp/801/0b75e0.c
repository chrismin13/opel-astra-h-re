// FUN_ram_000b75e0 @ ram:000b75e0  (100 bytes)

void FUN_ram_000b75e0(short param_1)

{
  if (param_1 == 10) {
    FUN_ram_000b75ac();
  }
  else if (param_1 != 0xd) {
    (*(code *)*DAT_ram_01045de4)(param_1);
    if (DAT_ram_01045f80 != (code *)0x0) {
      (*DAT_ram_01045f80)(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b75e0  add -0xc,sp
ram:000b75e2  st.w lp,0x8[sp]
ram:000b75e6  st.w r28,0x4[sp]
ram:000b75ea  st.w r29,0x0[sp]
ram:000b75ee  andi 0xffff,r6,r29
ram:000b75f2  cmp 0xa,r29
ram:000b75f4  bne 0x000b75fc
ram:000b75f6  jarl 0x000b75ac,lp
ram:000b75fa  br 0x000b7634
ram:000b75fc  LAB_ram_000b75fc: cmp 0xd,r29
ram:000b75fe  be 0x000b7634
ram:000b7600  movhi 0x104,r0,r14
ram:000b7604  ld.w 0x5de4[r14],r14
ram:000b7608  movhi 0xb,r0,lp
ram:000b760c  mov r29,r15
ram:000b760e  ld.w 0x0[r14],r14
ram:000b7612  movea 0x761a,lp,lp
ram:000b7616  mov r15,r6
ram:000b7618  jmp [r14]
ram:000b761a  movhi 0x104,r0,r28
ram:000b761e  ld.w 0x5f80[r28],r28
ram:000b7622  cmp r0,r28
ram:000b7624  be 0x000b7634
ram:000b7626  mov r29,r13
ram:000b7628  mov r13,r6
ram:000b762a  movhi 0xb,r0,lp
ram:000b762e  movea 0x7634,lp,lp
ram:000b7632  jmp [r28]
ram:000b7634  LAB_ram_000b7634: ld.w 0x4[sp],r28
ram:000b7638  ld.w 0x0[sp],r29
ram:000b763c  ld.w 0x8[sp],lp
ram:000b7640  add 0xc,sp
ram:000b7642  jmp [lp]
*/
