// FUN_ram_000b878e @ ram:000b878e  (80 bytes)

void FUN_ram_000b878e(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_01045dd2 <= param_2) && (param_2 <= DAT_ram_01045dd6)) {
    if (param_1 < DAT_ram_01045dd0) {
      param_1 = (int)DAT_ram_01045dd0;
    }
    if (DAT_ram_01045dd4 < param_3) {
      param_3 = (int)DAT_ram_01045dd4;
    }
    if (param_1 <= param_3) {
      (**(code **)(DAT_ram_01045e14 + 0x10))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b878e  add -0x4,sp
ram:000b8790  st.w lp,0x0[sp]
ram:000b8794  movhi 0x104,r0,r10
ram:000b8798  movea 0x5dcc,r10,r10
ram:000b879c  ld.h 0x6[r10],r17
ram:000b87a0  cmp r17,r7
ram:000b87a2  blt 0x000b87d6
ram:000b87a4  ld.h 0xa[r10],r16
ram:000b87a8  cmp r16,r7
ram:000b87aa  bgt 0x000b87d6
ram:000b87ac  ld.h 0x4[r10],r11
ram:000b87b0  cmp r11,r6
ram:000b87b2  bge 0x000b87b6
ram:000b87b4  mov r11,r6
ram:000b87b6  LAB_ram_000b87b6: ld.h 0x8[r10],r11
ram:000b87ba  cmp r11,r8
ram:000b87bc  ble 0x000b87c0
ram:000b87be  mov r11,r8
ram:000b87c0  LAB_ram_000b87c0: cmp r6,r8
ram:000b87c2  blt 0x000b87d6
ram:000b87c4  ld.w 0x48[r10],r13
ram:000b87c8  movhi 0xc,r0,lp
ram:000b87cc  ld.w 0x10[r13],r13
ram:000b87d0  movea -0x782a,lp,lp
ram:000b87d4  jmp [r13]
ram:000b87d6  LAB_ram_000b87d6: ld.w 0x0[sp],lp
ram:000b87da  add 0x4,sp
ram:000b87dc  jmp [lp]
*/
