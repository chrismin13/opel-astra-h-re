// FUN_ram_00097d78 @ ram:00097d78  (222 bytes)

undefined4 * FUN_ram_00097d78(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x1a4), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008f922(param_1,param_2);
    *param_1 = &DAT_ram_000dae50;
    param_1[0x24] = &DAT_ram_000dae38;
    param_1[0x24] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d9c94;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 3) = 0x12;
    FUN_ram_0008f2ba(param_1,0);
    FUN_ram_0008f2a2(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    FUN_ram_0008bda4(param_1 + 0x24,0);
    FUN_ram_0008bf60(param_1 + 0x24,0,0);
    FUN_ram_0008c612(param_1 + 0x24,2);
    FUN_ram_0008c05c(param_1 + 0x24,0x2d);
    FUN_ram_0008f0a6(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00097d78  add -0xc,sp
ram:00097d7a  st.w lp,0x8[sp]
ram:00097d7e  st.w r28,0x4[sp]
ram:00097d82  st.w r29,0x0[sp]
ram:00097d86  mov r6,r29
ram:00097d88  mov r7,r28
ram:00097d8a  zxb r28
ram:00097d8c  cmp r0,r29
ram:00097d8e  bne 0x00097da0
ram:00097d90  movea 0x1a4,r0,r6
ram:00097d94  jarl 0x000b6166,lp
ram:00097d98  mov r10,r11
ram:00097d9a  mov r11,r29
ram:00097d9c  cmp r0,r29
ram:00097d9e  be 0x00097e42
ram:00097da0  LAB_ram_00097da0: mov r29,r6
ram:00097da2  mov r28,r17
ram:00097da4  mov r17,r7
ram:00097da6  jarl 0x0008f922,lp
ram:00097daa  mov 0xdae50,r16
ram:00097db0  st.w r16,0x0[r29]
ram:00097db4  mov 0xdae38,r15
ram:00097dba  st.w r15,0x90[r29]
ram:00097dbe  mov 0xd9b94,r14
ram:00097dc4  st.w r14,0x90[r29]
ram:00097dc8  st.b r0,0x94[r29]
ram:00097dcc  st.b r0,0x95[r29]
ram:00097dd0  st.h r0,0x96[r29]
ram:00097dd4  mov 0x1,r13
ram:00097dd6  st.b r13,0x98[r29]
ram:00097dda  mov 0xd9c94,r12
ram:00097de0  st.w r12,0x90[r29]
ram:00097de4  st.b r0,0x1a0[r29]
ram:00097de8  movea 0x12,r0,r11
ram:00097dec  st.b r11,0xc[r29]
ram:00097df0  mov r29,r6
ram:00097df2  mov 0x0,r7
ram:00097df4  jarl 0x0008f2ba,lp
ram:00097df8  mov r29,r6
ram:00097dfa  mov 0x0,r7
ram:00097dfc  jarl 0x0008f2a2,lp
ram:00097e00  mov 0x5,r10
ram:00097e02  st.b r10,0x94[r29]
ram:00097e06  movea 0x90,r29,r6
ram:00097e0a  mov 0x0,r7
ram:00097e0c  jarl 0x0008bda4,lp
ram:00097e10  movea 0x90,r29,r6
ram:00097e14  mov 0x0,r7
ram:00097e16  mov 0x0,r8
ram:00097e18  jarl 0x0008bf60,lp
ram:00097e1c  movea 0x90,r29,r6
ram:00097e20  mov 0x2,r7
ram:00097e22  jarl 0x0008c612,lp
ram:00097e26  movea 0x90,r29,r6
ram:00097e2a  movea 0x2d,r0,r7
ram:00097e2e  jarl 0x0008c05c,lp
ram:00097e32  mov r29,r6
ram:00097e34  movea 0x90,r29,r7
ram:00097e38  jarl 0x0008f0a6,lp
ram:00097e3c  mov 0x1,r17
ram:00097e3e  st.b r17,0xa[r29]
ram:00097e42  LAB_ram_00097e42: mov r29,r11
ram:00097e44  mov r11,r10
ram:00097e46  ld.w 0x8[sp],lp
ram:00097e4a  ld.w 0x0[sp],r29
ram:00097e4e  ld.w 0x4[sp],r28
ram:00097e52  add 0xc,sp
ram:00097e54  jmp [lp]
*/
