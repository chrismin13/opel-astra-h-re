// CFuMain_BaseCtor @ ram:00090fb8  (190 bytes)

/* Function unit 0x0C */

undefined4 * CFuMain_BaseCtor(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:00090fb8  add -0xc,sp
ram:00090fba  st.w lp,0x8[sp]
ram:00090fbe  st.w r28,0x4[sp]
ram:00090fc2  st.w r29,0x0[sp]
ram:00090fc6  mov r7,r29
ram:00090fc8  zxb r29
ram:00090fca  mov r8,r28
ram:00090fcc  cmp r0,r6
ram:00090fce  bne 0x00090fe0
ram:00090fd0  movea 0x74,r0,r6
ram:00090fd4  jarl 0x000b0a9c,lp
ram:00090fd8  mov r10,r11
ram:00090fda  mov r11,r6
ram:00090fdc  cmp r0,r6
ram:00090fde  be 0x00091062
ram:00090fe0  LAB_ram_00090fe0: mov 0xd5944,r17
ram:00090fe6  st.w r17,0x70[r6]
ram:00090fea  st.w r0,0x0[r6]
ram:00090fee  st.w r0,0x4[r6]
ram:00090ff2  st.h r0,0x8[r6]
ram:00090ff6  st.w r0,0xc[r6]
ram:00090ffa  st.b r0,0x50[r6]
ram:00090ffe  st.b r0,0x51[r6]
ram:00091002  st.b r0,0x52[r6]
ram:00091006  st.b r0,0x53[r6]
ram:0009100a  st.b r0,0x54[r6]
ram:0009100e  st.b r0,0x55[r6]
ram:00091012  st.b r0,0x56[r6]
ram:00091016  st.b r0,0x57[r6]
ram:0009101a  st.b r29,0x58[r6]
ram:0009101e  st.w r28,0x5c[r6]
ram:00091022  st.w r0,0x60[r6]
ram:00091026  st.w r0,0x64[r6]
ram:0009102a  st.b r0,0x68[r6]
ram:0009102e  st.b r0,0x69[r6]
ram:00091032  st.w r0,0x24[r6]
ram:00091036  movea 0x10,r6,r16
ram:0009103a  st.w r16,0x1c[r6]
ram:0009103e  st.w r0,0x44[r6]
ram:00091042  movea 0x30,r6,r15
ram:00091046  st.w r15,0x3c[r6]
ram:0009104a  mov 0x0,r11
ram:0009104c  LAB_ram_0009104c: movea 0x6a,r6,r13
ram:00091050  mov r11,r14
ram:00091052  add r13,r14
ram:00091054  st.b r0,0x0[r14]
ram:00091058  add 0x1,r11
ram:0009105a  zxb r11
ram:0009105c  mov r11,r12
ram:0009105e  cmp 0x4,r12
ram:00091060  bc 0x0009104c
ram:00091062  LAB_ram_00091062: mov r6,r11
ram:00091064  mov r11,r10
ram:00091066  ld.w 0x8[sp],lp
ram:0009106a  ld.w 0x0[sp],r29
ram:0009106e  ld.w 0x4[sp],r28
ram:00091072  add 0xc,sp
ram:00091074  jmp [lp]
*/
