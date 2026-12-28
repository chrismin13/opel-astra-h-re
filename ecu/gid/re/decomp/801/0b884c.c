// FUN_ram_000b884c @ ram:000b884c  (80 bytes)

void FUN_ram_000b884c(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_01045dd0 <= param_1) && (param_1 <= DAT_ram_01045dd4)) {
    if (param_2 < DAT_ram_01045dd2) {
      param_2 = (int)DAT_ram_01045dd2;
    }
    if (DAT_ram_01045dd6 < param_3) {
      param_3 = (int)DAT_ram_01045dd6;
    }
    if (param_2 <= param_3) {
      (**(code **)(DAT_ram_01045e14 + 0x14))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b884c  add -0x4,sp
ram:000b884e  st.w lp,0x0[sp]
ram:000b8852  movhi 0x104,r0,r10
ram:000b8856  movea 0x5dcc,r10,r10
ram:000b885a  ld.h 0x4[r10],r17
ram:000b885e  cmp r17,r6
ram:000b8860  blt 0x000b8894
ram:000b8862  ld.h 0x8[r10],r16
ram:000b8866  cmp r16,r6
ram:000b8868  bgt 0x000b8894
ram:000b886a  ld.h 0x6[r10],r11
ram:000b886e  cmp r11,r7
ram:000b8870  bge 0x000b8874
ram:000b8872  mov r11,r7
ram:000b8874  LAB_ram_000b8874: ld.h 0xa[r10],r11
ram:000b8878  cmp r11,r8
ram:000b887a  ble 0x000b887e
ram:000b887c  mov r11,r8
ram:000b887e  LAB_ram_000b887e: cmp r7,r8
ram:000b8880  blt 0x000b8894
ram:000b8882  ld.w 0x48[r10],r13
ram:000b8886  movhi 0xc,r0,lp
ram:000b888a  ld.w 0x14[r13],r13
ram:000b888e  movea -0x776c,lp,lp
ram:000b8892  jmp [r13]
ram:000b8894  LAB_ram_000b8894: ld.w 0x0[sp],lp
ram:000b8898  add 0x4,sp
ram:000b889a  jmp [lp]
*/
