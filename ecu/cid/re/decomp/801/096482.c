// CFuSettings_BaseCtor @ ram:00096482  (190 bytes)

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
ram:00096482  add -0xc,sp
ram:00096484  st.w lp,0x8[sp]
ram:00096488  st.w r28,0x4[sp]
ram:0009648c  st.w r29,0x0[sp]
ram:00096490  mov r7,r29
ram:00096492  zxb r29
ram:00096494  mov r8,r28
ram:00096496  cmp r0,r6
ram:00096498  bne 0x000964aa
ram:0009649a  movea 0x74,r0,r6
ram:0009649e  jarl 0x000b0a9c,lp
ram:000964a2  mov r10,r11
ram:000964a4  mov r11,r6
ram:000964a6  cmp r0,r6
ram:000964a8  be 0x0009652c
ram:000964aa  LAB_ram_000964aa: mov 0xd5944,r17
ram:000964b0  st.w r17,0x70[r6]
ram:000964b4  st.w r0,0x0[r6]
ram:000964b8  st.w r0,0x4[r6]
ram:000964bc  st.h r0,0x8[r6]
ram:000964c0  st.w r0,0xc[r6]
ram:000964c4  st.b r0,0x50[r6]
ram:000964c8  st.b r0,0x51[r6]
ram:000964cc  st.b r0,0x52[r6]
ram:000964d0  st.b r0,0x53[r6]
ram:000964d4  st.b r0,0x54[r6]
ram:000964d8  st.b r0,0x55[r6]
ram:000964dc  st.b r0,0x56[r6]
ram:000964e0  st.b r0,0x57[r6]
ram:000964e4  st.b r29,0x58[r6]
ram:000964e8  st.w r28,0x5c[r6]
ram:000964ec  st.w r0,0x60[r6]
ram:000964f0  st.w r0,0x64[r6]
ram:000964f4  st.b r0,0x68[r6]
ram:000964f8  st.b r0,0x69[r6]
ram:000964fc  st.w r0,0x24[r6]
ram:00096500  movea 0x10,r6,r16
ram:00096504  st.w r16,0x1c[r6]
ram:00096508  st.w r0,0x44[r6]
ram:0009650c  movea 0x30,r6,r15
ram:00096510  st.w r15,0x3c[r6]
ram:00096514  mov 0x0,r11
ram:00096516  LAB_ram_00096516: movea 0x6a,r6,r13
ram:0009651a  mov r11,r14
ram:0009651c  add r13,r14
ram:0009651e  st.b r0,0x0[r14]
ram:00096522  add 0x1,r11
ram:00096524  zxb r11
ram:00096526  mov r11,r12
ram:00096528  cmp 0x4,r12
ram:0009652a  bc 0x00096516
ram:0009652c  LAB_ram_0009652c: mov r6,r11
ram:0009652e  mov r11,r10
ram:00096530  ld.w 0x8[sp],lp
ram:00096534  ld.w 0x0[sp],r29
ram:00096538  ld.w 0x4[sp],r28
ram:0009653c  add 0xc,sp
ram:0009653e  jmp [lp]
*/
