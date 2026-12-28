// FUN_ram_0009c89a @ ram:0009c89a  (294 bytes)

void FUN_ram_0009c89a(int param_1)

{
  *(undefined1 *)(param_1 + 700) = 1;
  FUN_ram_0008bda4(param_1 + 0x2b8,0);
  FUN_ram_0008bf1e(param_1 + 0x2b8,0x21,0);
  *(undefined1 *)(param_1 + 0x2cc) = 2;
  FUN_ram_0008bda4(param_1 + 0x2c8,0);
  FUN_ram_0008befc(param_1 + 0x2c8,0xd,1);
  *(undefined1 *)(param_1 + 0x2dc) = 3;
  FUN_ram_0008bda4(param_1 + 0x2d8,0);
  FUN_ram_0008befc(param_1 + 0x2d8,4,0x22);
  *(undefined1 *)(param_1 + 0x2ec) = 4;
  FUN_ram_0008bda4(param_1 + 0x2e8,0);
  FUN_ram_0008befc(param_1 + 0x2e8,0xc,0x20);
  FUN_ram_0008d6ba(param_1 + 0x2f8,0x18);
  *(undefined1 *)(param_1 + 0x8e) = DAT_ram_010421d0;
  FUN_ram_0009c9cc(param_1,1);
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  FUN_ram_0008bda4(param_1 + 0x2f8,&LAB_ram_00008128);
  FUN_ram_0008d6d2(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  *(undefined1 *)(param_1 + 0x3967) = 6;
  *(undefined1 *)(param_1 + 0x3968) = 0xd;
  *(undefined1 *)(param_1 + 0xc) = 0x12;
  FUN_ram_0008f2ba(param_1,1);
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2b8);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2c8);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2d8);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2e8);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2f8);
  return;
}


/* ---- disassembly ----
ram:0009c89a  add -0x8,sp
ram:0009c89c  st.w lp,0x4[sp]
ram:0009c8a0  st.w r29,0x0[sp]
ram:0009c8a4  mov r6,r29
ram:0009c8a6  mov 0x1,r17
ram:0009c8a8  st.b r17,0x2bc[r29]
ram:0009c8ac  movea 0x2b8,r29,r6
ram:0009c8b0  mov 0x0,r7
ram:0009c8b2  jarl 0x0008bda4,lp
ram:0009c8b6  movea 0x2b8,r29,r6
ram:0009c8ba  movea 0x21,r0,r7
ram:0009c8be  mov 0x0,r8
ram:0009c8c0  jarl 0x0008bf1e,lp
ram:0009c8c4  mov 0x2,r16
ram:0009c8c6  st.b r16,0x2cc[r29]
ram:0009c8ca  movea 0x2c8,r29,r6
ram:0009c8ce  mov 0x0,r7
ram:0009c8d0  jarl 0x0008bda4,lp
ram:0009c8d4  movea 0x2c8,r29,r6
ram:0009c8d8  mov 0xd,r7
ram:0009c8da  mov 0x1,r8
ram:0009c8dc  jarl 0x0008befc,lp
ram:0009c8e0  mov 0x3,r15
ram:0009c8e2  st.b r15,0x2dc[r29]
ram:0009c8e6  movea 0x2d8,r29,r6
ram:0009c8ea  mov 0x0,r7
ram:0009c8ec  jarl 0x0008bda4,lp
ram:0009c8f0  movea 0x2d8,r29,r6
ram:0009c8f4  mov 0x4,r7
ram:0009c8f6  movea 0x22,r0,r8
ram:0009c8fa  jarl 0x0008befc,lp
ram:0009c8fe  mov 0x4,r14
ram:0009c900  st.b r14,0x2ec[r29]
ram:0009c904  movea 0x2e8,r29,r6
ram:0009c908  mov 0x0,r7
ram:0009c90a  jarl 0x0008bda4,lp
ram:0009c90e  movea 0x2e8,r29,r6
ram:0009c912  mov 0xc,r7
ram:0009c914  movea 0x20,r0,r8
ram:0009c918  jarl 0x0008befc,lp
ram:0009c91c  movea 0x2f8,r29,r6
ram:0009c920  movea 0x18,r0,r7
ram:0009c924  jarl 0x0008d6ba,lp
ram:0009c928  movhi 0x104,r0,r13
ram:0009c92c  ld.bu 0x21d0[r13],r13
ram:0009c930  st.b r13,0x8e[r29]
ram:0009c934  mov r29,r6
ram:0009c936  mov 0x1,r7
ram:0009c938  jarl 0x0009c9cc,lp
ram:0009c93c  mov 0x5,r12
ram:0009c93e  st.b r12,0x2fc[r29]
ram:0009c942  movea 0x2f8,r29,r6
ram:0009c946  ori 0x8128,r0,r7
ram:0009c94a  jarl 0x0008bda4,lp
ram:0009c94e  movea 0x2f8,r29,r6
ram:0009c952  ld.bu 0x8e[r29],r11
ram:0009c956  mov r11,r10
ram:0009c958  mov r10,r7
ram:0009c95a  jarl 0x0008d6d2,lp
ram:0009c95e  mov 0x6,r17
ram:0009c960  st.b r17,0x3967[r29]
ram:0009c964  mov 0xd,r16
ram:0009c966  st.b r16,0x3968[r29]
ram:0009c96a  movea 0x12,r0,r15
ram:0009c96e  st.b r15,0xc[r29]
ram:0009c972  mov r29,r6
ram:0009c974  mov 0x1,r7
ram:0009c976  jarl 0x0008f2ba,lp
ram:0009c97a  mov r29,r6
ram:0009c97c  mov 0x0,r7
ram:0009c97e  jarl 0x0008f2a2,lp
ram:0009c982  mov r29,r6
ram:0009c984  movea 0x2b8,r29,r7
ram:0009c988  jarl 0x0008f0a6,lp
ram:0009c98c  mov r29,r6
ram:0009c98e  movea 0x2c8,r29,r7
ram:0009c992  jarl 0x0008f0a6,lp
ram:0009c996  mov r29,r6
ram:0009c998  movea 0x2d8,r29,r7
ram:0009c99c  jarl 0x0008f0a6,lp
ram:0009c9a0  mov r29,r6
ram:0009c9a2  movea 0x2e8,r29,r7
ram:0009c9a6  jarl 0x0008f0a6,lp
ram:0009c9aa  mov r29,r6
ram:0009c9ac  movea 0x2f8,r29,r7
ram:0009c9b0  jarl 0x0008f0a6,lp
ram:0009c9b4  ld.w 0x4[sp],lp
ram:0009c9b8  ld.w 0x0[sp],r29
ram:0009c9bc  add 0x8,sp
ram:0009c9be  jmp [lp]
*/
