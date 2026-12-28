// FUN_ram_000980e4 @ ram:000980e4  (306 bytes)

void FUN_ram_000980e4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000db06c;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x74c4) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x74c8) = 0;
    *(undefined **)(param_1 + 0x6d94) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x6d98) = 0;
    *(undefined **)(param_1 + 0x6664) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x6668) = 0;
    *(undefined **)(param_1 + 0x62e8) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x62f0) = 0;
    *(undefined **)(param_1 + 0x5a9c) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x5aa0) = 0;
    *(undefined **)(param_1 + 0x5590) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x5594) = 0;
    *(undefined **)(param_1 + 0x50a0) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x50a4) = 0;
    *(undefined **)(param_1 + 0x4b90) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x4b94) = 0;
    FUN_ram_000b5b8c(param_1 + 0x30c0,0x19,0x110,FUN_ram_00098072,0,0);
    FUN_ram_000b5b8c(param_1 + 0x1630,0x19,0x110,FUN_ram_00098072,0,0);
    *(undefined **)(param_1 + 0x1224) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1228) = 0;
    *(undefined **)(param_1 + 0x744) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x748) = 0;
    *(undefined **)(param_1 + 0x80) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000da098;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000980e4  addi -0x14,sp,sp
ram:000980e8  st.w lp,0x10[sp]
ram:000980ec  st.w r28,0xc[sp]
ram:000980f0  st.w r29,0x8[sp]
ram:000980f4  mov r6,r29
ram:000980f6  mov r7,r28
ram:000980f8  cmp r0,r29
ram:000980fa  bne 0x00098100
ram:000980fc  jr 0x00098204
ram:00098100  LAB_ram_00098100: mov 0xdb06c,r17
ram:00098106  st.w r17,0x70[r29]
ram:0009810a  st.w r0,0x7c[r29]
ram:0009810e  mov 0xd9ddc,r16
ram:00098114  st.w r16,0x74c4[r29]
ram:00098118  st.w r0,0x74c8[r29]
ram:0009811c  mov 0xd9ddc,r15
ram:00098122  st.w r15,0x6d94[r29]
ram:00098126  st.w r0,0x6d98[r29]
ram:0009812a  mov 0xd9ddc,r14
ram:00098130  st.w r14,0x6664[r29]
ram:00098134  st.w r0,0x6668[r29]
ram:00098138  mov 0xd9e6c,r13
ram:0009813e  st.w r13,0x62e8[r29]
ram:00098142  st.w r0,0x62f0[r29]
ram:00098146  mov 0xd9ddc,r12
ram:0009814c  st.w r12,0x5a9c[r29]
ram:00098150  st.w r0,0x5aa0[r29]
ram:00098154  mov 0xd9ddc,r11
ram:0009815a  st.w r11,0x5590[r29]
ram:0009815e  st.w r0,0x5594[r29]
ram:00098162  mov 0xd9ddc,r10
ram:00098168  st.w r10,0x50a0[r29]
ram:0009816c  st.w r0,0x50a4[r29]
ram:00098170  mov 0xd9ddc,r17
ram:00098176  st.w r17,0x4b90[r29]
ram:0009817a  st.w r0,0x4b94[r29]
ram:0009817e  movea 0x30c0,r29,r6
ram:00098182  mov 0x98072,r9
ram:00098188  st.w r0,0x0[sp]
ram:0009818c  st.w r0,0x4[sp]
ram:00098190  movea 0x19,r0,r7
ram:00098194  movea 0x110,r0,r8
ram:00098198  jarl 0x000b5b8c,lp
ram:0009819c  movea 0x1630,r29,r6
ram:000981a0  mov 0x98072,r9
ram:000981a6  st.w r0,0x0[sp]
ram:000981aa  st.w r0,0x4[sp]
ram:000981ae  movea 0x19,r0,r7
ram:000981b2  movea 0x110,r0,r8
ram:000981b6  jarl 0x000b5b8c,lp
ram:000981ba  mov 0xd9ddc,r16
ram:000981c0  st.w r16,0x1224[r29]
ram:000981c4  st.w r0,0x1228[r29]
ram:000981c8  mov 0xd9ddc,r15
ram:000981ce  st.w r15,0x744[r29]
ram:000981d2  st.w r0,0x748[r29]
ram:000981d6  mov 0xd9e6c,r14
ram:000981dc  st.w r14,0x80[r29]
ram:000981e0  st.w r0,0x88[r29]
ram:000981e4  mov 0xda098,r13
ram:000981ea  st.w r13,0x70[r29]
ram:000981ee  st.w r0,0x60[r29]
ram:000981f2  st.w r0,0x64[r29]
ram:000981f6  andi 0x1,r28,r12
ram:000981fa  cmp r0,r12
ram:000981fc  be 0x00098204
ram:000981fe  mov r29,r6
ram:00098200  jarl 0x000b62e8,lp
ram:00098204  LAB_ram_00098204: ld.w 0x10[sp],lp
ram:00098208  ld.w 0x8[sp],r29
ram:0009820c  ld.w 0xc[sp],r28
ram:00098210  addi 0x14,sp,sp
ram:00098214  jmp [lp]
*/
