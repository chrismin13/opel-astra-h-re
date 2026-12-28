// FUN_ram_000946c6 @ ram:000946c6  (300 bytes)

void FUN_ram_000946c6(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x674] = &DAT_ram_000d9ddc;
    param_1[0x675] = 0;
    param_1[0x635] = &DAT_ram_000d9ddc;
    param_1[0x636] = 0;
    FUN_ram_000b5b8c(param_1 + 0x5dd,5,0x10,FUN_ram_00094682,0,0);
    param_1[0x5ba] = &DAT_ram_000d9ddc;
    param_1[0x5bb] = 0;
    FUN_ram_000b5b8c(param_1 + 0x572,0x12,0x10,FUN_ram_00094682,0,0);
    param_1[0x537] = &DAT_ram_000d9ddc;
    param_1[0x538] = 0;
    param_1[0x4fc] = &DAT_ram_000d9ddc;
    param_1[0x4fd] = 0;
    param_1[0x49d] = &DAT_ram_000d9ddc;
    param_1[0x49e] = 0;
    param_1[0x43e] = &DAT_ram_000d9ddc;
    param_1[0x43f] = 0;
    param_1[999] = &DAT_ram_000d9ddc;
    param_1[1000] = 0;
    param_1[0x390] = &DAT_ram_000d9ddc;
    param_1[0x391] = 0;
    param_1[0x329] = &DAT_ram_000d9ddc;
    param_1[0x32a] = 0;
    FUN_ram_000b5b8c(param_1 + 0x161,2,0x118,FUN_ram_000946a4,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000946c6  addi -0x14,sp,sp
ram:000946ca  st.w lp,0x10[sp]
ram:000946ce  st.w r28,0xc[sp]
ram:000946d2  st.w r29,0x8[sp]
ram:000946d6  mov r6,r29
ram:000946d8  mov r7,r28
ram:000946da  cmp r0,r29
ram:000946dc  bne 0x000946e2
ram:000946de  jr 0x000947e0
ram:000946e2  LAB_ram_000946e2: mov 0xd9ddc,r17
ram:000946e8  st.w r17,0x19d0[r29]
ram:000946ec  st.w r0,0x19d4[r29]
ram:000946f0  mov 0xd9ddc,r16
ram:000946f6  st.w r16,0x18d4[r29]
ram:000946fa  st.w r0,0x18d8[r29]
ram:000946fe  movea 0x1774,r29,r6
ram:00094702  mov 0x94682,r9
ram:00094708  st.w r0,0x0[sp]
ram:0009470c  st.w r0,0x4[sp]
ram:00094710  mov 0x5,r7
ram:00094712  movea 0x10,r0,r8
ram:00094716  jarl 0x000b5b8c,lp
ram:0009471a  mov 0xd9ddc,r15
ram:00094720  st.w r15,0x16e8[r29]
ram:00094724  st.w r0,0x16ec[r29]
ram:00094728  movea 0x15c8,r29,r6
ram:0009472c  mov 0x94682,r9
ram:00094732  st.w r0,0x0[sp]
ram:00094736  st.w r0,0x4[sp]
ram:0009473a  movea 0x12,r0,r7
ram:0009473e  movea 0x10,r0,r8
ram:00094742  jarl 0x000b5b8c,lp
ram:00094746  mov 0xd9ddc,r14
ram:0009474c  st.w r14,0x14dc[r29]
ram:00094750  st.w r0,0x14e0[r29]
ram:00094754  mov 0xd9ddc,r13
ram:0009475a  st.w r13,0x13f0[r29]
ram:0009475e  st.w r0,0x13f4[r29]
ram:00094762  mov 0xd9ddc,r12
ram:00094768  st.w r12,0x1274[r29]
ram:0009476c  st.w r0,0x1278[r29]
ram:00094770  mov 0xd9ddc,r11
ram:00094776  st.w r11,0x10f8[r29]
ram:0009477a  st.w r0,0x10fc[r29]
ram:0009477e  mov 0xd9ddc,r10
ram:00094784  st.w r10,0xf9c[r29]
ram:00094788  st.w r0,0xfa0[r29]
ram:0009478c  mov 0xd9ddc,r17
ram:00094792  st.w r17,0xe40[r29]
ram:00094796  st.w r0,0xe44[r29]
ram:0009479a  mov 0xd9ddc,r16
ram:000947a0  st.w r16,0xca4[r29]
ram:000947a4  st.w r0,0xca8[r29]
ram:000947a8  movea 0x584,r29,r6
ram:000947ac  mov 0x946a4,r9
ram:000947b2  st.w r0,0x0[sp]
ram:000947b6  st.w r0,0x4[sp]
ram:000947ba  mov 0x2,r7
ram:000947bc  movea 0x118,r0,r8
ram:000947c0  jarl 0x000b5b8c,lp
ram:000947c4  mov 0xd9e6c,r15
ram:000947ca  st.w r15,0x0[r29]
ram:000947ce  st.w r0,0x8[r29]
ram:000947d2  andi 0x1,r28,r14
ram:000947d6  cmp r0,r14
ram:000947d8  be 0x000947e0
ram:000947da  mov r29,r6
ram:000947dc  jarl 0x000b62e8,lp
ram:000947e0  LAB_ram_000947e0: ld.w 0x10[sp],lp
ram:000947e4  ld.w 0x8[sp],r29
ram:000947e8  ld.w 0xc[sp],r28
ram:000947ec  addi 0x14,sp,sp
ram:000947f0  jmp [lp]
*/
