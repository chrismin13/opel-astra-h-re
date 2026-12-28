// CFuCC_BaseCtor @ ram:0008662c  (190 bytes)

/* Function unit base: number 0x0B, name bit 0x10 */

undefined4 * CFuCC_BaseCtor(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:0008662c  add -0xc,sp
ram:0008662e  st.w lp,0x8[sp]
ram:00086632  st.w r28,0x4[sp]
ram:00086636  st.w r29,0x0[sp]
ram:0008663a  mov r7,r29
ram:0008663c  zxb r29
ram:0008663e  mov r8,r28
ram:00086640  cmp r0,r6
ram:00086642  bne 0x00086654
ram:00086644  movea 0x74,r0,r6
ram:00086648  jarl 0x000b0a9c,lp
ram:0008664c  mov r10,r11
ram:0008664e  mov r11,r6
ram:00086650  cmp r0,r6
ram:00086652  be 0x000866d6
ram:00086654  LAB_ram_00086654: mov 0xd5944,r17
ram:0008665a  st.w r17,0x70[r6]
ram:0008665e  st.w r0,0x0[r6]
ram:00086662  st.w r0,0x4[r6]
ram:00086666  st.h r0,0x8[r6]
ram:0008666a  st.w r0,0xc[r6]
ram:0008666e  st.b r0,0x50[r6]
ram:00086672  st.b r0,0x51[r6]
ram:00086676  st.b r0,0x52[r6]
ram:0008667a  st.b r0,0x53[r6]
ram:0008667e  st.b r0,0x54[r6]
ram:00086682  st.b r0,0x55[r6]
ram:00086686  st.b r0,0x56[r6]
ram:0008668a  st.b r0,0x57[r6]
ram:0008668e  st.b r29,0x58[r6]
ram:00086692  st.w r28,0x5c[r6]
ram:00086696  st.w r0,0x60[r6]
ram:0008669a  st.w r0,0x64[r6]
ram:0008669e  st.b r0,0x68[r6]
ram:000866a2  st.b r0,0x69[r6]
ram:000866a6  st.w r0,0x24[r6]
ram:000866aa  movea 0x10,r6,r16
ram:000866ae  st.w r16,0x1c[r6]
ram:000866b2  st.w r0,0x44[r6]
ram:000866b6  movea 0x30,r6,r15
ram:000866ba  st.w r15,0x3c[r6]
ram:000866be  mov 0x0,r11
ram:000866c0  LAB_ram_000866c0: movea 0x6a,r6,r13
ram:000866c4  mov r11,r14
ram:000866c6  add r13,r14
ram:000866c8  st.b r0,0x0[r14]
ram:000866cc  add 0x1,r11
ram:000866ce  zxb r11
ram:000866d0  mov r11,r12
ram:000866d2  cmp 0x4,r12
ram:000866d4  bc 0x000866c0
ram:000866d6  LAB_ram_000866d6: mov r6,r11
ram:000866d8  mov r11,r10
ram:000866da  ld.w 0x8[sp],lp
ram:000866de  ld.w 0x0[sp],r29
ram:000866e2  ld.w 0x4[sp],r28
ram:000866e6  add 0xc,sp
ram:000866e8  jmp [lp]
*/
