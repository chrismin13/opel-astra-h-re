// CFu_ctor @ ram:0007028e  (190 bytes)

/* Base of every function unit: local id, log module, pending data exchange */

undefined4 * CFu_ctor(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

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
ram:0007028e  add -0xc,sp
ram:00070290  st.w lp,0x8[sp]
ram:00070294  st.w r28,0x4[sp]
ram:00070298  st.w r29,0x0[sp]
ram:0007029c  mov r7,r29
ram:0007029e  zxb r29
ram:000702a0  mov r8,r28
ram:000702a2  cmp r0,r6
ram:000702a4  bne 0x000702b6
ram:000702a6  movea 0x74,r0,r6
ram:000702aa  jarl 0x000afbec,lp
ram:000702ae  mov r10,r11
ram:000702b0  mov r11,r6
ram:000702b2  cmp r0,r6
ram:000702b4  be 0x00070338
ram:000702b6  LAB_ram_000702b6: mov 0xd47b4,r17
ram:000702bc  st.w r17,0x70[r6]
ram:000702c0  st.w r0,0x0[r6]
ram:000702c4  st.w r0,0x4[r6]
ram:000702c8  st.h r0,0x8[r6]
ram:000702cc  st.w r0,0xc[r6]
ram:000702d0  st.b r0,0x50[r6]
ram:000702d4  st.b r0,0x51[r6]
ram:000702d8  st.b r0,0x52[r6]
ram:000702dc  st.b r0,0x53[r6]
ram:000702e0  st.b r0,0x54[r6]
ram:000702e4  st.b r0,0x55[r6]
ram:000702e8  st.b r0,0x56[r6]
ram:000702ec  st.b r0,0x57[r6]
ram:000702f0  st.b r29,0x58[r6]
ram:000702f4  st.w r28,0x5c[r6]
ram:000702f8  st.w r0,0x60[r6]
ram:000702fc  st.w r0,0x64[r6]
ram:00070300  st.b r0,0x68[r6]
ram:00070304  st.b r0,0x69[r6]
ram:00070308  st.w r0,0x24[r6]
ram:0007030c  movea 0x10,r6,r16
ram:00070310  st.w r16,0x1c[r6]
ram:00070314  st.w r0,0x44[r6]
ram:00070318  movea 0x30,r6,r15
ram:0007031c  st.w r15,0x3c[r6]
ram:00070320  mov 0x0,r11
ram:00070322  LAB_ram_00070322: movea 0x6a,r6,r13
ram:00070326  mov r11,r14
ram:00070328  add r13,r14
ram:0007032a  st.b r0,0x0[r14]
ram:0007032e  add 0x1,r11
ram:00070330  zxb r11
ram:00070332  mov r11,r12
ram:00070334  cmp 0x4,r12
ram:00070336  bc 0x00070322
ram:00070338  LAB_ram_00070338: mov r6,r11
ram:0007033a  mov r11,r10
ram:0007033c  ld.w 0x8[sp],lp
ram:00070340  ld.w 0x0[sp],r29
ram:00070344  ld.w 0x4[sp],r28
ram:00070348  add 0xc,sp
ram:0007034a  jmp [lp]
*/
