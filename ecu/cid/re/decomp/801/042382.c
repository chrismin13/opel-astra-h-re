// DisplayCtrl_OnInput @ ram:00042382  (106 bytes)

/* (no ramp) takes the light input from LS-CAN 235 and updates the light */

void DisplayCtrl_OnInput(void)

{
  int iVar1;
  char cStack_6;
  char cStack_5;
  
  sig_ls_235_b0_1(&cStack_6,&cStack_5);
  if (cStack_5 != g_light_input) {
    g_light_ramp_step = 0;
    g_light_input = cStack_5;
  }
  g_light_input_valid = cStack_6 == '\0';
  iVar1 = DisplayCtrl_Instance();
  if (*(char *)(iVar1 + 0x1c4) != '\0') {
    DisplayCtrl_UpdateLight();
  }
  return;
}


/* ---- disassembly ----
ram:00042382  add -0x8,sp
ram:00042384  st.w lp,0x4[sp]
ram:00042388  movea 0x2,sp,r6
ram:0004238c  movea 0x3,sp,r7
ram:00042390  jarl 0x0002724c,lp
ram:00042394  ld.bu 0x3[sp],r17
ram:00042398  movhi 0x109,r0,r16
ram:0004239c  ld.bu -0x6e5f[r16],r16
ram:000423a0  cmp r16,r17
ram:000423a2  be 0x000423b8
ram:000423a4  movhi 0x109,r0,r1
ram:000423a8  st.b r0,-0x6e62[r1]
ram:000423ac  ld.bu 0x3[sp],r15
ram:000423b0  movhi 0x109,r0,r1
ram:000423b4  st.b r15,-0x6e5f[r1]
ram:000423b8  LAB_ram_000423b8: ld.bu 0x2[sp],r14
ram:000423bc  cmp r0,r14
ram:000423be  bne 0x000423cc
ram:000423c0  mov 0x1,r13
ram:000423c2  movhi 0x109,r0,r1
ram:000423c6  st.b r13,-0x6e5e[r1]
ram:000423ca  br 0x000423d4
ram:000423cc  LAB_ram_000423cc: movhi 0x109,r0,r1
ram:000423d0  st.b r0,-0x6e5e[r1]
ram:000423d4  LAB_ram_000423d4: jarl 0x00041fbc,lp
ram:000423d8  ld.bu 0x1c4[r10],r10
ram:000423dc  cmp r0,r10
ram:000423de  be 0x000423e4
ram:000423e0  jarl 0x000420e4,lp
ram:000423e4  LAB_ram_000423e4: ld.w 0x4[sp],lp
ram:000423e8  add 0x8,sp
ram:000423ea  jmp [lp]
*/
