// CFuCC_BaseCtor @ ram:00085b7e  (190 bytes)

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
ram:00085b7e  add -0xc,sp
ram:00085b80  st.w lp,0x8[sp]
ram:00085b84  st.w r28,0x4[sp]
ram:00085b88  st.w r29,0x0[sp]
ram:00085b8c  mov r7,r29
ram:00085b8e  zxb r29
ram:00085b90  mov r8,r28
ram:00085b92  cmp r0,r6
ram:00085b94  bne 0x00085ba6
ram:00085b96  movea 0x74,r0,r6
ram:00085b9a  jarl 0x000afbec,lp
ram:00085b9e  mov r10,r11
ram:00085ba0  mov r11,r6
ram:00085ba2  cmp r0,r6
ram:00085ba4  be 0x00085c28
ram:00085ba6  LAB_ram_00085ba6: mov 0xd47b4,r17
ram:00085bac  st.w r17,0x70[r6]
ram:00085bb0  st.w r0,0x0[r6]
ram:00085bb4  st.w r0,0x4[r6]
ram:00085bb8  st.h r0,0x8[r6]
ram:00085bbc  st.w r0,0xc[r6]
ram:00085bc0  st.b r0,0x50[r6]
ram:00085bc4  st.b r0,0x51[r6]
ram:00085bc8  st.b r0,0x52[r6]
ram:00085bcc  st.b r0,0x53[r6]
ram:00085bd0  st.b r0,0x54[r6]
ram:00085bd4  st.b r0,0x55[r6]
ram:00085bd8  st.b r0,0x56[r6]
ram:00085bdc  st.b r0,0x57[r6]
ram:00085be0  st.b r29,0x58[r6]
ram:00085be4  st.w r28,0x5c[r6]
ram:00085be8  st.w r0,0x60[r6]
ram:00085bec  st.w r0,0x64[r6]
ram:00085bf0  st.b r0,0x68[r6]
ram:00085bf4  st.b r0,0x69[r6]
ram:00085bf8  st.w r0,0x24[r6]
ram:00085bfc  movea 0x10,r6,r16
ram:00085c00  st.w r16,0x1c[r6]
ram:00085c04  st.w r0,0x44[r6]
ram:00085c08  movea 0x30,r6,r15
ram:00085c0c  st.w r15,0x3c[r6]
ram:00085c10  mov 0x0,r11
ram:00085c12  LAB_ram_00085c12: movea 0x6a,r6,r13
ram:00085c16  mov r11,r14
ram:00085c18  add r13,r14
ram:00085c1a  st.b r0,0x0[r14]
ram:00085c1e  add 0x1,r11
ram:00085c20  zxb r11
ram:00085c22  mov r11,r12
ram:00085c24  cmp 0x4,r12
ram:00085c26  bc 0x00085c12
ram:00085c28  LAB_ram_00085c28: mov r6,r11
ram:00085c2a  mov r11,r10
ram:00085c2c  ld.w 0x8[sp],lp
ram:00085c30  ld.w 0x0[sp],r29
ram:00085c34  ld.w 0x4[sp],r28
ram:00085c38  add 0xc,sp
ram:00085c3a  jmp [lp]
*/
