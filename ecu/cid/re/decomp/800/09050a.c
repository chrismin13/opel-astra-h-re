// CFuMain_BaseCtor @ ram:0009050a  (190 bytes)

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
ram:0009050a  add -0xc,sp
ram:0009050c  st.w lp,0x8[sp]
ram:00090510  st.w r28,0x4[sp]
ram:00090514  st.w r29,0x0[sp]
ram:00090518  mov r7,r29
ram:0009051a  zxb r29
ram:0009051c  mov r8,r28
ram:0009051e  cmp r0,r6
ram:00090520  bne 0x00090532
ram:00090522  movea 0x74,r0,r6
ram:00090526  jarl 0x000afbec,lp
ram:0009052a  mov r10,r11
ram:0009052c  mov r11,r6
ram:0009052e  cmp r0,r6
ram:00090530  be 0x000905b4
ram:00090532  LAB_ram_00090532: mov 0xd47b4,r17
ram:00090538  st.w r17,0x70[r6]
ram:0009053c  st.w r0,0x0[r6]
ram:00090540  st.w r0,0x4[r6]
ram:00090544  st.h r0,0x8[r6]
ram:00090548  st.w r0,0xc[r6]
ram:0009054c  st.b r0,0x50[r6]
ram:00090550  st.b r0,0x51[r6]
ram:00090554  st.b r0,0x52[r6]
ram:00090558  st.b r0,0x53[r6]
ram:0009055c  st.b r0,0x54[r6]
ram:00090560  st.b r0,0x55[r6]
ram:00090564  st.b r0,0x56[r6]
ram:00090568  st.b r0,0x57[r6]
ram:0009056c  st.b r29,0x58[r6]
ram:00090570  st.w r28,0x5c[r6]
ram:00090574  st.w r0,0x60[r6]
ram:00090578  st.w r0,0x64[r6]
ram:0009057c  st.b r0,0x68[r6]
ram:00090580  st.b r0,0x69[r6]
ram:00090584  st.w r0,0x24[r6]
ram:00090588  movea 0x10,r6,r16
ram:0009058c  st.w r16,0x1c[r6]
ram:00090590  st.w r0,0x44[r6]
ram:00090594  movea 0x30,r6,r15
ram:00090598  st.w r15,0x3c[r6]
ram:0009059c  mov 0x0,r11
ram:0009059e  LAB_ram_0009059e: movea 0x6a,r6,r13
ram:000905a2  mov r11,r14
ram:000905a4  add r13,r14
ram:000905a6  st.b r0,0x0[r14]
ram:000905aa  add 0x1,r11
ram:000905ac  zxb r11
ram:000905ae  mov r11,r12
ram:000905b0  cmp 0x4,r12
ram:000905b2  bc 0x0009059e
ram:000905b4  LAB_ram_000905b4: mov r6,r11
ram:000905b6  mov r11,r10
ram:000905b8  ld.w 0x8[sp],lp
ram:000905bc  ld.w 0x0[sp],r29
ram:000905c0  ld.w 0x4[sp],r28
ram:000905c4  add 0xc,sp
ram:000905c6  jmp [lp]
*/
