// DisplayCtrl_OnInput @ ram:000422a8  (106 bytes)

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
ram:000422a8  add -0x8,sp
ram:000422aa  st.w lp,0x4[sp]
ram:000422ae  movea 0x2,sp,r6
ram:000422b2  movea 0x3,sp,r7
ram:000422b6  jarl 0x0002723a,lp
ram:000422ba  ld.bu 0x3[sp],r17
ram:000422be  movhi 0x109,r0,r16
ram:000422c2  ld.bu -0x6e5f[r16],r16
ram:000422c6  cmp r16,r17
ram:000422c8  be 0x000422de
ram:000422ca  movhi 0x109,r0,r1
ram:000422ce  st.b r0,-0x6e62[r1]
ram:000422d2  ld.bu 0x3[sp],r15
ram:000422d6  movhi 0x109,r0,r1
ram:000422da  st.b r15,-0x6e5f[r1]
ram:000422de  LAB_ram_000422de: ld.bu 0x2[sp],r14
ram:000422e2  cmp r0,r14
ram:000422e4  bne 0x000422f2
ram:000422e6  mov 0x1,r13
ram:000422e8  movhi 0x109,r0,r1
ram:000422ec  st.b r13,-0x6e5e[r1]
ram:000422f0  br 0x000422fa
ram:000422f2  LAB_ram_000422f2: movhi 0x109,r0,r1
ram:000422f6  st.b r0,-0x6e5e[r1]
ram:000422fa  LAB_ram_000422fa: jarl 0x00041ee2,lp
ram:000422fe  ld.bu 0x1c4[r10],r10
ram:00042302  cmp r0,r10
ram:00042304  be 0x0004230a
ram:00042306  jarl 0x0004200a,lp
ram:0004230a  LAB_ram_0004230a: ld.w 0x4[sp],lp
ram:0004230e  add 0x8,sp
ram:00042310  jmp [lp]
*/
