// FUN_ram_00084308 @ ram:00084308  (388 bytes)

undefined4 * FUN_ram_00084308(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d7ed4;
    *param_1 = &DAT_ram_000d9e6c;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &DAT_ram_000d8040;
    FUN_ram_0008472a(param_1 + 3);
    FUN_ram_000845f4(param_1 + 0x103);
    param_1[0x152] = 500;
    param_1[0x153] = 2000;
    param_1[0x154] = &DAT_ram_000d7ed4;
    param_1[0x154] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x155) = 0;
    *(undefined1 *)((int)param_1 + 0x555) = 0;
    *(undefined2 *)((int)param_1 + 0x556) = 0;
    *(undefined1 *)(param_1 + 0x156) = 1;
    param_1[0x154] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x157) = 0;
    *(undefined1 *)((int)param_1 + 0x55d) = 0;
    param_1[0x154] = &DAT_ram_000d7f2c;
    param_1[0x1d8] = &DAT_ram_000d7ed4;
    param_1[0x1d8] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    *(undefined1 *)((int)param_1 + 0x765) = 0;
    *(undefined2 *)((int)param_1 + 0x766) = 0;
    *(undefined1 *)(param_1 + 0x1da) = 1;
    param_1[0x1d8] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x1db) = 0;
    *(undefined1 *)((int)param_1 + 0x76d) = 0;
    param_1[0x1d8] = &DAT_ram_000d7eec;
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 0x103;
    FUN_ram_0008e67c(param_1 + 0x10c,param_1 + 3);
    param_1[4] = param_1 + 0x103;
    FUN_ram_0008bf1e(param_1 + 0x1d8,0x60,0);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined1 *)((int)param_1 + 0x771) = 4;
    FUN_ram_0008befc(param_1 + 0x154,4,7);
    FUN_ram_0008c862(param_1 + 0x154,8);
    FUN_ram_0008eb4c(param_1 + 0x103,1);
    FUN_ram_0008e788(param_1 + 0x103,*(ushort *)(param_1 + 0x105) | 1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00084308  add -0x8,sp
ram:0008430a  st.w lp,0x4[sp]
ram:0008430e  st.w r29,0x0[sp]
ram:00084312  mov r6,r29
ram:00084314  cmp r0,r29
ram:00084316  bne 0x0008432c
ram:00084318  movea 0x774,r0,r6
ram:0008431c  jarl 0x000b6166,lp
ram:00084320  mov r10,r11
ram:00084322  mov r11,r29
ram:00084324  cmp r0,r29
ram:00084326  bne 0x0008432c
ram:00084328  jr 0x0008447c
ram:0008432c  LAB_ram_0008432c: mov 0xd7ed4,r17
ram:00084332  st.w r17,0x0[r29]
ram:00084336  mov 0xd9e6c,r16
ram:0008433c  st.w r16,0x0[r29]
ram:00084340  st.b r0,0x4[r29]
ram:00084344  st.w r0,0x8[r29]
ram:00084348  mov 0xd8040,r15
ram:0008434e  st.w r15,0x0[r29]
ram:00084352  movea 0xc,r29,r6
ram:00084356  jarl 0x0008472a,lp
ram:0008435a  movea 0x40c,r29,r6
ram:0008435e  jarl 0x000845f4,lp
ram:00084362  movea 0x1f4,r0,r14
ram:00084366  st.w r14,0x548[r29]
ram:0008436a  movea 0x7d0,r0,r13
ram:0008436e  st.w r13,0x54c[r29]
ram:00084372  mov 0xd7ed4,r12
ram:00084378  st.w r12,0x550[r29]
ram:0008437c  mov 0xd9b94,r11
ram:00084382  st.w r11,0x550[r29]
ram:00084386  st.b r0,0x554[r29]
ram:0008438a  st.b r0,0x555[r29]
ram:0008438e  st.h r0,0x556[r29]
ram:00084392  mov 0x1,r10
ram:00084394  st.b r10,0x558[r29]
ram:00084398  mov 0xd9bd4,r17
ram:0008439e  st.w r17,0x550[r29]
ram:000843a2  st.b r0,0x55c[r29]
ram:000843a6  movea 0x55c,r29,r15
ram:000843aa  addi 0x1,r15,r16
ram:000843ae  st.b r0,0x0[r16]
ram:000843b2  mov 0xd7f2c,r14
ram:000843b8  st.w r14,0x550[r29]
ram:000843bc  mov 0xd7ed4,r13
ram:000843c2  st.w r13,0x760[r29]
ram:000843c6  mov 0xd9b94,r12
ram:000843cc  st.w r12,0x760[r29]
ram:000843d0  st.b r0,0x764[r29]
ram:000843d4  st.b r0,0x765[r29]
ram:000843d8  st.h r0,0x766[r29]
ram:000843dc  mov 0x1,r11
ram:000843de  st.b r11,0x768[r29]
ram:000843e2  mov 0xd9bd4,r10
ram:000843e8  st.w r10,0x760[r29]
ram:000843ec  st.b r0,0x76c[r29]
ram:000843f0  movea 0x76c,r29,r16
ram:000843f4  addi 0x1,r16,r17
ram:000843f8  st.b r0,0x0[r17]
ram:000843fc  mov 0xd7eec,r15
ram:00084402  st.w r15,0x760[r29]
ram:00084406  mov 0x4,r14
ram:00084408  st.b r14,0x4[r29]
ram:0008440c  movea 0x40c,r29,r13
ram:00084410  st.w r13,0x8[r29]
ram:00084414  movea 0x430,r29,r6
ram:00084418  movea 0xc,r29,r7
ram:0008441c  jarl 0x0008e67c,lp
ram:00084420  movea 0x40c,r29,r12
ram:00084424  st.w r12,0x10[r29]
ram:00084428  movea 0x760,r29,r6
ram:0008442c  movea 0x60,r0,r7
ram:00084430  mov 0x0,r8
ram:00084432  jarl 0x0008bf1e,lp
ram:00084436  mov 0x1,r11
ram:00084438  st.b r11,0x770[r29]
ram:0008443c  mov 0x4,r10
ram:0008443e  st.b r10,0x771[r29]
ram:00084442  movea 0x550,r29,r6
ram:00084446  mov 0x4,r7
ram:00084448  mov 0x7,r8
ram:0008444a  jarl 0x0008befc,lp
ram:0008444e  movea 0x550,r29,r6
ram:00084452  mov 0x8,r7
ram:00084454  jarl 0x0008c862,lp
ram:00084458  movea 0x40c,r29,r6
ram:0008445c  mov 0x1,r7
ram:0008445e  jarl 0x0008eb4c,lp
ram:00084462  ld.hu 0x414[r29],r10
ram:00084466  movea 0x40c,r29,r6
ram:0008446a  mov r10,r17
ram:0008446c  ori 0x1,r17,r16
ram:00084470  mov r16,r15
ram:00084472  zxh r15
ram:00084474  mov r15,r14
ram:00084476  mov r14,r7
ram:00084478  jarl 0x0008e788,lp
ram:0008447c  LAB_ram_0008447c: mov r29,r11
ram:0008447e  mov r11,r10
ram:00084480  ld.w 0x4[sp],lp
ram:00084484  ld.w 0x0[sp],r29
ram:00084488  add 0x8,sp
ram:0008448a  jmp [lp]
*/
