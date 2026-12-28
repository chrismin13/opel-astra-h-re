// FUN_ram_00096fae @ ram:00096fae  (222 bytes)

undefined4 * FUN_ram_00096fae(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x1a4), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008ef5c(param_1,param_2);
    *param_1 = &DAT_ram_000d9bd8;
    param_1[0x24] = &DAT_ram_000d9bc0;
    param_1[0x24] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d8a1c;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 3) = 0x12;
    FUN_ram_0008e8f4(param_1,0);
    FUN_ram_0008e8dc(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    FUN_ram_0008b3de(param_1 + 0x24,0);
    FUN_ram_0008b59a(param_1 + 0x24,0,0);
    FUN_ram_0008bc4c(param_1 + 0x24,2);
    FUN_ram_0008b696(param_1 + 0x24,0x2d);
    FUN_ram_0008e6e0(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00096fae  add -0xc,sp
ram:00096fb0  st.w lp,0x8[sp]
ram:00096fb4  st.w r28,0x4[sp]
ram:00096fb8  st.w r29,0x0[sp]
ram:00096fbc  mov r6,r29
ram:00096fbe  mov r7,r28
ram:00096fc0  zxb r28
ram:00096fc2  cmp r0,r29
ram:00096fc4  bne 0x00096fd6
ram:00096fc6  movea 0x1a4,r0,r6
ram:00096fca  jarl 0x000b52a6,lp
ram:00096fce  mov r10,r11
ram:00096fd0  mov r11,r29
ram:00096fd2  cmp r0,r29
ram:00096fd4  be 0x00097078
ram:00096fd6  LAB_ram_00096fd6: mov r29,r6
ram:00096fd8  mov r28,r17
ram:00096fda  mov r17,r7
ram:00096fdc  jarl 0x0008ef5c,lp
ram:00096fe0  mov 0xd9bd8,r16
ram:00096fe6  st.w r16,0x0[r29]
ram:00096fea  mov 0xd9bc0,r15
ram:00096ff0  st.w r15,0x90[r29]
ram:00096ff4  mov 0xd891c,r14
ram:00096ffa  st.w r14,0x90[r29]
ram:00096ffe  st.b r0,0x94[r29]
ram:00097002  st.b r0,0x95[r29]
ram:00097006  st.h r0,0x96[r29]
ram:0009700a  mov 0x1,r13
ram:0009700c  st.b r13,0x98[r29]
ram:00097010  mov 0xd8a1c,r12
ram:00097016  st.w r12,0x90[r29]
ram:0009701a  st.b r0,0x1a0[r29]
ram:0009701e  movea 0x12,r0,r11
ram:00097022  st.b r11,0xc[r29]
ram:00097026  mov r29,r6
ram:00097028  mov 0x0,r7
ram:0009702a  jarl 0x0008e8f4,lp
ram:0009702e  mov r29,r6
ram:00097030  mov 0x0,r7
ram:00097032  jarl 0x0008e8dc,lp
ram:00097036  mov 0x5,r10
ram:00097038  st.b r10,0x94[r29]
ram:0009703c  movea 0x90,r29,r6
ram:00097040  mov 0x0,r7
ram:00097042  jarl 0x0008b3de,lp
ram:00097046  movea 0x90,r29,r6
ram:0009704a  mov 0x0,r7
ram:0009704c  mov 0x0,r8
ram:0009704e  jarl 0x0008b59a,lp
ram:00097052  movea 0x90,r29,r6
ram:00097056  mov 0x2,r7
ram:00097058  jarl 0x0008bc4c,lp
ram:0009705c  movea 0x90,r29,r6
ram:00097060  movea 0x2d,r0,r7
ram:00097064  jarl 0x0008b696,lp
ram:00097068  mov r29,r6
ram:0009706a  movea 0x90,r29,r7
ram:0009706e  jarl 0x0008e6e0,lp
ram:00097072  mov 0x1,r17
ram:00097074  st.b r17,0xa[r29]
ram:00097078  LAB_ram_00097078: mov r29,r11
ram:0009707a  mov r11,r10
ram:0009707c  ld.w 0x8[sp],lp
ram:00097080  ld.w 0x0[sp],r29
ram:00097084  ld.w 0x4[sp],r28
ram:00097088  add 0xc,sp
ram:0009708a  jmp [lp]
*/
