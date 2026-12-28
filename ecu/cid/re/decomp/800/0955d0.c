// CFuSettings_BaseCtor @ ram:000955d0  (190 bytes)

/* Function unit 0x0D */

undefined4 * CFuSettings_BaseCtor(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &CFuBase_vt;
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
ram:000955d0  add -0xc,sp
ram:000955d2  st.w lp,0x8[sp]
ram:000955d6  st.w r28,0x4[sp]
ram:000955da  st.w r29,0x0[sp]
ram:000955de  mov r7,r29
ram:000955e0  zxb r29
ram:000955e2  mov r8,r28
ram:000955e4  cmp r0,r6
ram:000955e6  bne 0x000955f8
ram:000955e8  movea 0x74,r0,r6
ram:000955ec  jarl 0x000afbec,lp
ram:000955f0  mov r10,r11
ram:000955f2  mov r11,r6
ram:000955f4  cmp r0,r6
ram:000955f6  be 0x0009567a
ram:000955f8  LAB_ram_000955f8: mov 0xd47b4,r17
ram:000955fe  st.w r17,0x70[r6]
ram:00095602  st.w r0,0x0[r6]
ram:00095606  st.w r0,0x4[r6]
ram:0009560a  st.h r0,0x8[r6]
ram:0009560e  st.w r0,0xc[r6]
ram:00095612  st.b r0,0x50[r6]
ram:00095616  st.b r0,0x51[r6]
ram:0009561a  st.b r0,0x52[r6]
ram:0009561e  st.b r0,0x53[r6]
ram:00095622  st.b r0,0x54[r6]
ram:00095626  st.b r0,0x55[r6]
ram:0009562a  st.b r0,0x56[r6]
ram:0009562e  st.b r0,0x57[r6]
ram:00095632  st.b r29,0x58[r6]
ram:00095636  st.w r28,0x5c[r6]
ram:0009563a  st.w r0,0x60[r6]
ram:0009563e  st.w r0,0x64[r6]
ram:00095642  st.b r0,0x68[r6]
ram:00095646  st.b r0,0x69[r6]
ram:0009564a  st.w r0,0x24[r6]
ram:0009564e  movea 0x10,r6,r16
ram:00095652  st.w r16,0x1c[r6]
ram:00095656  st.w r0,0x44[r6]
ram:0009565a  movea 0x30,r6,r15
ram:0009565e  st.w r15,0x3c[r6]
ram:00095662  mov 0x0,r11
ram:00095664  LAB_ram_00095664: movea 0x6a,r6,r13
ram:00095668  mov r11,r14
ram:0009566a  add r13,r14
ram:0009566c  st.b r0,0x0[r14]
ram:00095670  add 0x1,r11
ram:00095672  zxb r11
ram:00095674  mov r11,r12
ram:00095676  cmp 0x4,r12
ram:00095678  bc 0x00095664
ram:0009567a  LAB_ram_0009567a: mov r6,r11
ram:0009567c  mov r11,r10
ram:0009567e  ld.w 0x8[sp],lp
ram:00095682  ld.w 0x0[sp],r29
ram:00095686  ld.w 0x4[sp],r28
ram:0009568a  add 0xc,sp
ram:0009568c  jmp [lp]
*/
