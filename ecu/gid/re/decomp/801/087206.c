// FUN_ram_00087206 @ ram:00087206  (506 bytes)

undefined4 * FUN_ram_00087206(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008f922(param_1,0xb);
    *param_1 = &DAT_ram_000d9394;
    param_1[0x24] = &DAT_ram_000d927c;
    param_1[0x24] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)((int)param_1 + 0x9d) = 0;
    param_1[0x28] = &DAT_ram_000d927c;
    param_1[0x28] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x29) = 0;
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    *(undefined2 *)((int)param_1 + 0xa6) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 1;
    param_1[0x28] = &DAT_ram_000d9c94;
    param_1[0x6c] = &DAT_ram_000d927c;
    param_1[0x6c] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    *(undefined2 *)((int)param_1 + 0x1b6) = 0;
    *(undefined1 *)(param_1 + 0x6e) = 1;
    param_1[0x6c] = &DAT_ram_000d9c94;
    param_1[0xb0] = &DAT_ram_000d927c;
    param_1[0xb0] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xb1) = 0;
    *(undefined1 *)((int)param_1 + 0x2c5) = 0;
    *(undefined2 *)((int)param_1 + 0x2c6) = 0;
    *(undefined1 *)(param_1 + 0xb2) = 1;
    param_1[0xb0] = &DAT_ram_000d9c94;
    param_1[0xf4] = &DAT_ram_000d927c;
    param_1[0xf4] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xf5) = 0;
    *(undefined1 *)((int)param_1 + 0x3d5) = 0;
    *(undefined2 *)((int)param_1 + 0x3d6) = 0;
    *(undefined1 *)(param_1 + 0xf6) = 1;
    param_1[0xf4] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xf7) = 0;
    *(undefined1 *)((int)param_1 + 0x3dd) = 0;
    param_1[0xf4] = &DAT_ram_000d9294;
    *(undefined1 *)(param_1 + 0xf9) = 0;
    *(undefined1 *)(param_1 + 3) = param_2;
    FUN_ram_0008f2ba(param_1,0);
    FUN_ram_0008f2a2(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_ram_0008bda4(param_1 + 0x24,0);
    *(undefined1 *)(param_1 + 0x29) = 2;
    FUN_ram_0008bda4(param_1 + 0x28,0x8000);
    FUN_ram_0008c01c(param_1 + 0x28,0x29);
    *(undefined1 *)(param_1 + 0x6d) = 4;
    FUN_ram_0008bda4(param_1 + 0x6c,0);
    *(undefined1 *)(param_1 + 0xb1) = 5;
    FUN_ram_0008bda4(param_1 + 0xb0,0);
    FUN_ram_0008f0a6(param_1,param_1 + 0x24);
    FUN_ram_0008f0a6(param_1,param_1 + 0x28);
    FUN_ram_0008f0a6(param_1,param_1 + 0x6c);
    FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087206  add -0xc,sp
ram:00087208  st.w lp,0x8[sp]
ram:0008720c  st.w r28,0x4[sp]
ram:00087210  st.w r29,0x0[sp]
ram:00087214  mov r6,r29
ram:00087216  mov r7,r28
ram:00087218  zxb r28
ram:0008721a  cmp r0,r29
ram:0008721c  bne 0x00087232
ram:0008721e  movea 0x3e8,r0,r6
ram:00087222  jarl 0x000b6166,lp
ram:00087226  mov r10,r11
ram:00087228  mov r11,r29
ram:0008722a  cmp r0,r29
ram:0008722c  bne 0x00087232
ram:0008722e  jr 0x000873ec
ram:00087232  LAB_ram_00087232: mov r29,r6
ram:00087234  mov 0xb,r7
ram:00087236  jarl 0x0008f922,lp
ram:0008723a  mov 0xd9394,r17
ram:00087240  st.w r17,0x0[r29]
ram:00087244  mov 0xd927c,r16
ram:0008724a  st.w r16,0x90[r29]
ram:0008724e  mov 0xd9b94,r15
ram:00087254  st.w r15,0x90[r29]
ram:00087258  st.b r0,0x94[r29]
ram:0008725c  st.b r0,0x95[r29]
ram:00087260  st.h r0,0x96[r29]
ram:00087264  mov 0x1,r14
ram:00087266  st.b r14,0x98[r29]
ram:0008726a  mov 0xd9bd4,r13
ram:00087270  st.w r13,0x90[r29]
ram:00087274  st.b r0,0x9c[r29]
ram:00087278  movea 0x9c,r29,r11
ram:0008727c  addi 0x1,r11,r12
ram:00087280  st.b r0,0x0[r12]
ram:00087284  mov 0xd927c,r10
ram:0008728a  st.w r10,0xa0[r29]
ram:0008728e  mov 0xd9b94,r17
ram:00087294  st.w r17,0xa0[r29]
ram:00087298  st.b r0,0xa4[r29]
ram:0008729c  st.b r0,0xa5[r29]
ram:000872a0  st.h r0,0xa6[r29]
ram:000872a4  mov 0x1,r16
ram:000872a6  st.b r16,0xa8[r29]
ram:000872aa  mov 0xd9c94,r15
ram:000872b0  st.w r15,0xa0[r29]
ram:000872b4  mov 0xd927c,r14
ram:000872ba  st.w r14,0x1b0[r29]
ram:000872be  mov 0xd9b94,r13
ram:000872c4  st.w r13,0x1b0[r29]
ram:000872c8  st.b r0,0x1b4[r29]
ram:000872cc  st.b r0,0x1b5[r29]
ram:000872d0  st.h r0,0x1b6[r29]
ram:000872d4  mov 0x1,r12
ram:000872d6  st.b r12,0x1b8[r29]
ram:000872da  mov 0xd9c94,r11
ram:000872e0  st.w r11,0x1b0[r29]
ram:000872e4  mov 0xd927c,r10
ram:000872ea  st.w r10,0x2c0[r29]
ram:000872ee  mov 0xd9b94,r17
ram:000872f4  st.w r17,0x2c0[r29]
ram:000872f8  st.b r0,0x2c4[r29]
ram:000872fc  st.b r0,0x2c5[r29]
ram:00087300  st.h r0,0x2c6[r29]
ram:00087304  mov 0x1,r16
ram:00087306  st.b r16,0x2c8[r29]
ram:0008730a  mov 0xd9c94,r15
ram:00087310  st.w r15,0x2c0[r29]
ram:00087314  mov 0xd927c,r14
ram:0008731a  st.w r14,0x3d0[r29]
ram:0008731e  mov 0xd9b94,r13
ram:00087324  st.w r13,0x3d0[r29]
ram:00087328  st.b r0,0x3d4[r29]
ram:0008732c  st.b r0,0x3d5[r29]
ram:00087330  st.h r0,0x3d6[r29]
ram:00087334  mov 0x1,r12
ram:00087336  st.b r12,0x3d8[r29]
ram:0008733a  mov 0xd9bd4,r11
ram:00087340  st.w r11,0x3d0[r29]
ram:00087344  st.b r0,0x3dc[r29]
ram:00087348  movea 0x3dc,r29,r17
ram:0008734c  addi 0x1,r17,r10
ram:00087350  st.b r0,0x0[r10]
ram:00087354  mov 0xd9294,r16
ram:0008735a  st.w r16,0x3d0[r29]
ram:0008735e  st.b r0,0x3e4[r29]
ram:00087362  st.b r28,0xc[r29]
ram:00087366  mov r29,r6
ram:00087368  mov 0x0,r7
ram:0008736a  jarl 0x0008f2ba,lp
ram:0008736e  mov r29,r6
ram:00087370  mov 0x0,r7
ram:00087372  jarl 0x0008f2a2,lp
ram:00087376  mov 0x1,r15
ram:00087378  st.b r15,0x94[r29]
ram:0008737c  movea 0x90,r29,r6
ram:00087380  mov 0x0,r7
ram:00087382  jarl 0x0008bda4,lp
ram:00087386  mov 0x2,r14
ram:00087388  st.b r14,0xa4[r29]
ram:0008738c  movea 0xa0,r29,r6
ram:00087390  ori 0x8000,r0,r7
ram:00087394  jarl 0x0008bda4,lp
ram:00087398  movea 0xa0,r29,r6
ram:0008739c  movea 0x29,r0,r7
ram:000873a0  jarl 0x0008c01c,lp
ram:000873a4  mov 0x4,r13
ram:000873a6  st.b r13,0x1b4[r29]
ram:000873aa  movea 0x1b0,r29,r6
ram:000873ae  mov 0x0,r7
ram:000873b0  jarl 0x0008bda4,lp
ram:000873b4  mov 0x5,r12
ram:000873b6  st.b r12,0x2c4[r29]
ram:000873ba  movea 0x2c0,r29,r6
ram:000873be  mov 0x0,r7
ram:000873c0  jarl 0x0008bda4,lp
ram:000873c4  mov r29,r6
ram:000873c6  movea 0x90,r29,r7
ram:000873ca  jarl 0x0008f0a6,lp
ram:000873ce  mov r29,r6
ram:000873d0  movea 0xa0,r29,r7
ram:000873d4  jarl 0x0008f0a6,lp
ram:000873d8  mov r29,r6
ram:000873da  movea 0x1b0,r29,r7
ram:000873de  jarl 0x0008f0a6,lp
ram:000873e2  mov r29,r6
ram:000873e4  movea 0x2c0,r29,r7
ram:000873e8  jarl 0x0008f0a6,lp
ram:000873ec  LAB_ram_000873ec: mov r29,r11
ram:000873ee  mov r11,r10
ram:000873f0  ld.w 0x8[sp],lp
ram:000873f4  ld.w 0x0[sp],r29
ram:000873f8  ld.w 0x4[sp],r28
ram:000873fc  add 0xc,sp
ram:000873fe  jmp [lp]
*/
