// FUN_ram_0009731a @ ram:0009731a  (306 bytes)

void FUN_ram_0009731a(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d9df4;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x74c4) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x74c8) = 0;
    *(undefined **)(param_1 + 0x6d94) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x6d98) = 0;
    *(undefined **)(param_1 + 0x6664) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x6668) = 0;
    *(undefined **)(param_1 + 0x62e8) = &DAT_ram_000d8bf4;
    *(undefined4 *)(param_1 + 0x62f0) = 0;
    *(undefined **)(param_1 + 0x5a9c) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x5aa0) = 0;
    *(undefined **)(param_1 + 0x5590) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x5594) = 0;
    *(undefined **)(param_1 + 0x50a0) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x50a4) = 0;
    *(undefined **)(param_1 + 0x4b90) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x4b94) = 0;
    FUN_ram_000b4ccc(param_1 + 0x30c0,0x19,0x110,FUN_ram_000972a8,0,0);
    FUN_ram_000b4ccc(param_1 + 0x1630,0x19,0x110,FUN_ram_000972a8,0,0);
    *(undefined **)(param_1 + 0x1224) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x1228) = 0;
    *(undefined **)(param_1 + 0x744) = &DAT_ram_000d8b64;
    *(undefined4 *)(param_1 + 0x748) = 0;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d8bf4;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d8e20;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009731a  addi -0x14,sp,sp
ram:0009731e  st.w lp,0x10[sp]
ram:00097322  st.w r28,0xc[sp]
ram:00097326  st.w r29,0x8[sp]
ram:0009732a  mov r6,r29
ram:0009732c  mov r7,r28
ram:0009732e  cmp r0,r29
ram:00097330  bne 0x00097336
ram:00097332  jr 0x0009743a
ram:00097336  LAB_ram_00097336: mov 0xd9df4,r17
ram:0009733c  st.w r17,0x70[r29]
ram:00097340  st.w r0,0x7c[r29]
ram:00097344  mov 0xd8b64,r16
ram:0009734a  st.w r16,0x74c4[r29]
ram:0009734e  st.w r0,0x74c8[r29]
ram:00097352  mov 0xd8b64,r15
ram:00097358  st.w r15,0x6d94[r29]
ram:0009735c  st.w r0,0x6d98[r29]
ram:00097360  mov 0xd8b64,r14
ram:00097366  st.w r14,0x6664[r29]
ram:0009736a  st.w r0,0x6668[r29]
ram:0009736e  mov 0xd8bf4,r13
ram:00097374  st.w r13,0x62e8[r29]
ram:00097378  st.w r0,0x62f0[r29]
ram:0009737c  mov 0xd8b64,r12
ram:00097382  st.w r12,0x5a9c[r29]
ram:00097386  st.w r0,0x5aa0[r29]
ram:0009738a  mov 0xd8b64,r11
ram:00097390  st.w r11,0x5590[r29]
ram:00097394  st.w r0,0x5594[r29]
ram:00097398  mov 0xd8b64,r10
ram:0009739e  st.w r10,0x50a0[r29]
ram:000973a2  st.w r0,0x50a4[r29]
ram:000973a6  mov 0xd8b64,r17
ram:000973ac  st.w r17,0x4b90[r29]
ram:000973b0  st.w r0,0x4b94[r29]
ram:000973b4  movea 0x30c0,r29,r6
ram:000973b8  mov 0x972a8,r9
ram:000973be  st.w r0,0x0[sp]
ram:000973c2  st.w r0,0x4[sp]
ram:000973c6  movea 0x19,r0,r7
ram:000973ca  movea 0x110,r0,r8
ram:000973ce  jarl 0x000b4ccc,lp
ram:000973d2  movea 0x1630,r29,r6
ram:000973d6  mov 0x972a8,r9
ram:000973dc  st.w r0,0x0[sp]
ram:000973e0  st.w r0,0x4[sp]
ram:000973e4  movea 0x19,r0,r7
ram:000973e8  movea 0x110,r0,r8
ram:000973ec  jarl 0x000b4ccc,lp
ram:000973f0  mov 0xd8b64,r16
ram:000973f6  st.w r16,0x1224[r29]
ram:000973fa  st.w r0,0x1228[r29]
ram:000973fe  mov 0xd8b64,r15
ram:00097404  st.w r15,0x744[r29]
ram:00097408  st.w r0,0x748[r29]
ram:0009740c  mov 0xd8bf4,r14
ram:00097412  st.w r14,0x80[r29]
ram:00097416  st.w r0,0x88[r29]
ram:0009741a  mov 0xd8e20,r13
ram:00097420  st.w r13,0x70[r29]
ram:00097424  st.w r0,0x60[r29]
ram:00097428  st.w r0,0x64[r29]
ram:0009742c  andi 0x1,r28,r12
ram:00097430  cmp r0,r12
ram:00097432  be 0x0009743a
ram:00097434  mov r29,r6
ram:00097436  jarl 0x000b5428,lp
ram:0009743a  LAB_ram_0009743a: ld.w 0x10[sp],lp
ram:0009743e  ld.w 0x8[sp],r29
ram:00097442  ld.w 0xc[sp],r28
ram:00097446  addi 0x14,sp,sp
ram:0009744a  jmp [lp]
*/
