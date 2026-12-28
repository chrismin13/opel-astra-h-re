// FUN_ram_000927c4 @ ram:000927c4  (190 bytes)

undefined4 * FUN_ram_000927c4(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &DAT_ram_000da098;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x53) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x55) = 0;
    *(undefined1 *)((int)param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x57) = 0;
    *(undefined1 *)(param_1 + 0x16) = param_2;
    param_1[0x17] = param_3;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)((int)param_1 + 0x69) = 0;
    param_1[9] = 0;
    param_1[7] = param_1 + 4;
    param_1[0x11] = 0;
    param_1[0xf] = param_1 + 0xc;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0x6a) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000927c4  add -0xc,sp
ram:000927c6  st.w lp,0x8[sp]
ram:000927ca  st.w r28,0x4[sp]
ram:000927ce  st.w r29,0x0[sp]
ram:000927d2  mov r7,r29
ram:000927d4  zxb r29
ram:000927d6  mov r8,r28
ram:000927d8  cmp r0,r6
ram:000927da  bne 0x000927ec
ram:000927dc  movea 0x74,r0,r6
ram:000927e0  jarl 0x000b6166,lp
ram:000927e4  mov r10,r11
ram:000927e6  mov r11,r6
ram:000927e8  cmp r0,r6
ram:000927ea  be 0x0009286e
ram:000927ec  LAB_ram_000927ec: mov 0xda098,r17
ram:000927f2  st.w r17,0x70[r6]
ram:000927f6  st.w r0,0x0[r6]
ram:000927fa  st.w r0,0x4[r6]
ram:000927fe  st.h r0,0x8[r6]
ram:00092802  st.w r0,0xc[r6]
ram:00092806  st.b r0,0x50[r6]
ram:0009280a  st.b r0,0x51[r6]
ram:0009280e  st.b r0,0x52[r6]
ram:00092812  st.b r0,0x53[r6]
ram:00092816  st.b r0,0x54[r6]
ram:0009281a  st.b r0,0x55[r6]
ram:0009281e  st.b r0,0x56[r6]
ram:00092822  st.b r0,0x57[r6]
ram:00092826  st.b r29,0x58[r6]
ram:0009282a  st.w r28,0x5c[r6]
ram:0009282e  st.w r0,0x60[r6]
ram:00092832  st.w r0,0x64[r6]
ram:00092836  st.b r0,0x68[r6]
ram:0009283a  st.b r0,0x69[r6]
ram:0009283e  st.w r0,0x24[r6]
ram:00092842  movea 0x10,r6,r16
ram:00092846  st.w r16,0x1c[r6]
ram:0009284a  st.w r0,0x44[r6]
ram:0009284e  movea 0x30,r6,r15
ram:00092852  st.w r15,0x3c[r6]
ram:00092856  mov 0x0,r11
ram:00092858  LAB_ram_00092858: movea 0x6a,r6,r13
ram:0009285c  mov r11,r14
ram:0009285e  add r13,r14
ram:00092860  st.b r0,0x0[r14]
ram:00092864  add 0x1,r11
ram:00092866  zxb r11
ram:00092868  mov r11,r12
ram:0009286a  cmp 0x4,r12
ram:0009286c  bc 0x00092858
ram:0009286e  LAB_ram_0009286e: mov r6,r11
ram:00092870  mov r11,r10
ram:00092872  ld.w 0x8[sp],lp
ram:00092876  ld.w 0x0[sp],r29
ram:0009287a  ld.w 0x4[sp],r28
ram:0009287e  add 0xc,sp
ram:00092880  jmp [lp]
*/
