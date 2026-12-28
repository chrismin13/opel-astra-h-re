// CFu_ctor @ ram:00070432  (190 bytes)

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
ram:00070432  add -0xc,sp
ram:00070434  st.w lp,0x8[sp]
ram:00070438  st.w r28,0x4[sp]
ram:0007043c  st.w r29,0x0[sp]
ram:00070440  mov r7,r29
ram:00070442  zxb r29
ram:00070444  mov r8,r28
ram:00070446  cmp r0,r6
ram:00070448  bne 0x0007045a
ram:0007044a  movea 0x74,r0,r6
ram:0007044e  jarl 0x000b0a9c,lp
ram:00070452  mov r10,r11
ram:00070454  mov r11,r6
ram:00070456  cmp r0,r6
ram:00070458  be 0x000704dc
ram:0007045a  LAB_ram_0007045a: mov 0xd5944,r17
ram:00070460  st.w r17,0x70[r6]
ram:00070464  st.w r0,0x0[r6]
ram:00070468  st.w r0,0x4[r6]
ram:0007046c  st.h r0,0x8[r6]
ram:00070470  st.w r0,0xc[r6]
ram:00070474  st.b r0,0x50[r6]
ram:00070478  st.b r0,0x51[r6]
ram:0007047c  st.b r0,0x52[r6]
ram:00070480  st.b r0,0x53[r6]
ram:00070484  st.b r0,0x54[r6]
ram:00070488  st.b r0,0x55[r6]
ram:0007048c  st.b r0,0x56[r6]
ram:00070490  st.b r0,0x57[r6]
ram:00070494  st.b r29,0x58[r6]
ram:00070498  st.w r28,0x5c[r6]
ram:0007049c  st.w r0,0x60[r6]
ram:000704a0  st.w r0,0x64[r6]
ram:000704a4  st.b r0,0x68[r6]
ram:000704a8  st.b r0,0x69[r6]
ram:000704ac  st.w r0,0x24[r6]
ram:000704b0  movea 0x10,r6,r16
ram:000704b4  st.w r16,0x1c[r6]
ram:000704b8  st.w r0,0x44[r6]
ram:000704bc  movea 0x30,r6,r15
ram:000704c0  st.w r15,0x3c[r6]
ram:000704c4  mov 0x0,r11
ram:000704c6  LAB_ram_000704c6: movea 0x6a,r6,r13
ram:000704ca  mov r11,r14
ram:000704cc  add r13,r14
ram:000704ce  st.b r0,0x0[r14]
ram:000704d2  add 0x1,r11
ram:000704d4  zxb r11
ram:000704d6  mov r11,r12
ram:000704d8  cmp 0x4,r12
ram:000704da  bc 0x000704c6
ram:000704dc  LAB_ram_000704dc: mov r6,r11
ram:000704de  mov r11,r10
ram:000704e0  ld.w 0x8[sp],lp
ram:000704e4  ld.w 0x0[sp],r29
ram:000704e8  ld.w 0x4[sp],r28
ram:000704ec  add 0xc,sp
ram:000704ee  jmp [lp]
*/
