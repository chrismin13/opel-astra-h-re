// FUN_ram_00087472 @ ram:00087472  (190 bytes)

undefined4 * FUN_ram_00087472(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &DAT_ram_000d8e20;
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
ram:00087472  add -0xc,sp
ram:00087474  st.w lp,0x8[sp]
ram:00087478  st.w r28,0x4[sp]
ram:0008747c  st.w r29,0x0[sp]
ram:00087480  mov r7,r29
ram:00087482  zxb r29
ram:00087484  mov r8,r28
ram:00087486  cmp r0,r6
ram:00087488  bne 0x0008749a
ram:0008748a  movea 0x74,r0,r6
ram:0008748e  jarl 0x000b52a6,lp
ram:00087492  mov r10,r11
ram:00087494  mov r11,r6
ram:00087496  cmp r0,r6
ram:00087498  be 0x0008751c
ram:0008749a  LAB_ram_0008749a: mov 0xd8e20,r17
ram:000874a0  st.w r17,0x70[r6]
ram:000874a4  st.w r0,0x0[r6]
ram:000874a8  st.w r0,0x4[r6]
ram:000874ac  st.h r0,0x8[r6]
ram:000874b0  st.w r0,0xc[r6]
ram:000874b4  st.b r0,0x50[r6]
ram:000874b8  st.b r0,0x51[r6]
ram:000874bc  st.b r0,0x52[r6]
ram:000874c0  st.b r0,0x53[r6]
ram:000874c4  st.b r0,0x54[r6]
ram:000874c8  st.b r0,0x55[r6]
ram:000874cc  st.b r0,0x56[r6]
ram:000874d0  st.b r0,0x57[r6]
ram:000874d4  st.b r29,0x58[r6]
ram:000874d8  st.w r28,0x5c[r6]
ram:000874dc  st.w r0,0x60[r6]
ram:000874e0  st.w r0,0x64[r6]
ram:000874e4  st.b r0,0x68[r6]
ram:000874e8  st.b r0,0x69[r6]
ram:000874ec  st.w r0,0x24[r6]
ram:000874f0  movea 0x10,r6,r16
ram:000874f4  st.w r16,0x1c[r6]
ram:000874f8  st.w r0,0x44[r6]
ram:000874fc  movea 0x30,r6,r15
ram:00087500  st.w r15,0x3c[r6]
ram:00087504  mov 0x0,r11
ram:00087506  LAB_ram_00087506: movea 0x6a,r6,r13
ram:0008750a  mov r11,r14
ram:0008750c  add r13,r14
ram:0008750e  st.b r0,0x0[r14]
ram:00087512  add 0x1,r11
ram:00087514  zxb r11
ram:00087516  mov r11,r12
ram:00087518  cmp 0x4,r12
ram:0008751a  bc 0x00087506
ram:0008751c  LAB_ram_0008751c: mov r6,r11
ram:0008751e  mov r11,r10
ram:00087520  ld.w 0x8[sp],lp
ram:00087524  ld.w 0x0[sp],r29
ram:00087528  ld.w 0x4[sp],r28
ram:0008752c  add 0xc,sp
ram:0008752e  jmp [lp]
*/
