// FUN_ram_000b5696 @ ram:000b5696  (218 bytes)

undefined4 * FUN_ram_000b5696(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x1a0), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008f922(param_1,param_2);
    *param_1 = &DAT_ram_000f2370;
    param_1[0x24] = &DAT_ram_000f2358;
    param_1[0x24] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d9c94;
    *(undefined1 *)(param_1 + 3) = 0x12;
    FUN_ram_0008f2ba(param_1,0);
    FUN_ram_0008f2a2(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    FUN_ram_0008bda4(param_1 + 0x24,0);
    FUN_ram_0008bf60(param_1 + 0x24,0,0);
    FUN_ram_0008c612(param_1 + 0x24,2);
    FUN_ram_0008c05c(param_1 + 0x24,0x2c);
    FUN_ram_0008f0a6(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b5696  add -0xc,sp
ram:000b5698  st.w lp,0x8[sp]
ram:000b569c  st.w r28,0x4[sp]
ram:000b56a0  st.w r29,0x0[sp]
ram:000b56a4  mov r6,r29
ram:000b56a6  mov r7,r28
ram:000b56a8  zxb r28
ram:000b56aa  cmp r0,r29
ram:000b56ac  bne 0x000b56be
ram:000b56ae  movea 0x1a0,r0,r6
ram:000b56b2  jarl 0x000b6166,lp
ram:000b56b6  mov r10,r11
ram:000b56b8  mov r11,r29
ram:000b56ba  cmp r0,r29
ram:000b56bc  be 0x000b575c
ram:000b56be  LAB_ram_000b56be: mov r29,r6
ram:000b56c0  mov r28,r17
ram:000b56c2  mov r17,r7
ram:000b56c4  jarl 0x0008f922,lp
ram:000b56c8  mov 0xf2370,r16
ram:000b56ce  st.w r16,0x0[r29]
ram:000b56d2  mov 0xf2358,r15
ram:000b56d8  st.w r15,0x90[r29]
ram:000b56dc  mov 0xd9b94,r14
ram:000b56e2  st.w r14,0x90[r29]
ram:000b56e6  st.b r0,0x94[r29]
ram:000b56ea  st.b r0,0x95[r29]
ram:000b56ee  st.h r0,0x96[r29]
ram:000b56f2  mov 0x1,r13
ram:000b56f4  st.b r13,0x98[r29]
ram:000b56f8  mov 0xd9c94,r12
ram:000b56fe  st.w r12,0x90[r29]
ram:000b5702  movea 0x12,r0,r11
ram:000b5706  st.b r11,0xc[r29]
ram:000b570a  mov r29,r6
ram:000b570c  mov 0x0,r7
ram:000b570e  jarl 0x0008f2ba,lp
ram:000b5712  mov r29,r6
ram:000b5714  mov 0x0,r7
ram:000b5716  jarl 0x0008f2a2,lp
ram:000b571a  mov 0x5,r10
ram:000b571c  st.b r10,0x94[r29]
ram:000b5720  movea 0x90,r29,r6
ram:000b5724  mov 0x0,r7
ram:000b5726  jarl 0x0008bda4,lp
ram:000b572a  movea 0x90,r29,r6
ram:000b572e  mov 0x0,r7
ram:000b5730  mov 0x0,r8
ram:000b5732  jarl 0x0008bf60,lp
ram:000b5736  movea 0x90,r29,r6
ram:000b573a  mov 0x2,r7
ram:000b573c  jarl 0x0008c612,lp
ram:000b5740  movea 0x90,r29,r6
ram:000b5744  movea 0x2c,r0,r7
ram:000b5748  jarl 0x0008c05c,lp
ram:000b574c  mov r29,r6
ram:000b574e  movea 0x90,r29,r7
ram:000b5752  jarl 0x0008f0a6,lp
ram:000b5756  mov 0x1,r17
ram:000b5758  st.b r17,0xa[r29]
ram:000b575c  LAB_ram_000b575c: mov r29,r11
ram:000b575e  mov r11,r10
ram:000b5760  ld.w 0x8[sp],lp
ram:000b5764  ld.w 0x0[sp],r29
ram:000b5768  ld.w 0x4[sp],r28
ram:000b576c  add 0xc,sp
ram:000b576e  jmp [lp]
*/
