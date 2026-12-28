// FUN_ram_00086840 @ ram:00086840  (506 bytes)

undefined4 * FUN_ram_00086840(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008ef5c(param_1,0xb);
    *param_1 = &DAT_ram_000d811c;
    param_1[0x24] = &DAT_ram_000d8004;
    param_1[0x24] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)((int)param_1 + 0x9d) = 0;
    param_1[0x28] = &DAT_ram_000d8004;
    param_1[0x28] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x29) = 0;
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    *(undefined2 *)((int)param_1 + 0xa6) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 1;
    param_1[0x28] = &DAT_ram_000d8a1c;
    param_1[0x6c] = &DAT_ram_000d8004;
    param_1[0x6c] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    *(undefined2 *)((int)param_1 + 0x1b6) = 0;
    *(undefined1 *)(param_1 + 0x6e) = 1;
    param_1[0x6c] = &DAT_ram_000d8a1c;
    param_1[0xb0] = &DAT_ram_000d8004;
    param_1[0xb0] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xb1) = 0;
    *(undefined1 *)((int)param_1 + 0x2c5) = 0;
    *(undefined2 *)((int)param_1 + 0x2c6) = 0;
    *(undefined1 *)(param_1 + 0xb2) = 1;
    param_1[0xb0] = &DAT_ram_000d8a1c;
    param_1[0xf4] = &DAT_ram_000d8004;
    param_1[0xf4] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xf5) = 0;
    *(undefined1 *)((int)param_1 + 0x3d5) = 0;
    *(undefined2 *)((int)param_1 + 0x3d6) = 0;
    *(undefined1 *)(param_1 + 0xf6) = 1;
    param_1[0xf4] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0xf7) = 0;
    *(undefined1 *)((int)param_1 + 0x3dd) = 0;
    param_1[0xf4] = &DAT_ram_000d801c;
    *(undefined1 *)(param_1 + 0xf9) = 0;
    *(undefined1 *)(param_1 + 3) = param_2;
    FUN_ram_0008e8f4(param_1,0);
    FUN_ram_0008e8dc(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 1;
    FUN_ram_0008b3de(param_1 + 0x24,0);
    *(undefined1 *)(param_1 + 0x29) = 2;
    FUN_ram_0008b3de(param_1 + 0x28,0x8000);
    FUN_ram_0008b656(param_1 + 0x28,0x29);
    *(undefined1 *)(param_1 + 0x6d) = 4;
    FUN_ram_0008b3de(param_1 + 0x6c,0);
    *(undefined1 *)(param_1 + 0xb1) = 5;
    FUN_ram_0008b3de(param_1 + 0xb0,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0x24);
    FUN_ram_0008e6e0(param_1,param_1 + 0x28);
    FUN_ram_0008e6e0(param_1,param_1 + 0x6c);
    FUN_ram_0008e6e0(param_1,param_1 + 0xb0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00086840  add -0xc,sp
ram:00086842  st.w lp,0x8[sp]
ram:00086846  st.w r28,0x4[sp]
ram:0008684a  st.w r29,0x0[sp]
ram:0008684e  mov r6,r29
ram:00086850  mov r7,r28
ram:00086852  zxb r28
ram:00086854  cmp r0,r29
ram:00086856  bne 0x0008686c
ram:00086858  movea 0x3e8,r0,r6
ram:0008685c  jarl 0x000b52a6,lp
ram:00086860  mov r10,r11
ram:00086862  mov r11,r29
ram:00086864  cmp r0,r29
ram:00086866  bne 0x0008686c
ram:00086868  jr 0x00086a26
ram:0008686c  LAB_ram_0008686c: mov r29,r6
ram:0008686e  mov 0xb,r7
ram:00086870  jarl 0x0008ef5c,lp
ram:00086874  mov 0xd811c,r17
ram:0008687a  st.w r17,0x0[r29]
ram:0008687e  mov 0xd8004,r16
ram:00086884  st.w r16,0x90[r29]
ram:00086888  mov 0xd891c,r15
ram:0008688e  st.w r15,0x90[r29]
ram:00086892  st.b r0,0x94[r29]
ram:00086896  st.b r0,0x95[r29]
ram:0008689a  st.h r0,0x96[r29]
ram:0008689e  mov 0x1,r14
ram:000868a0  st.b r14,0x98[r29]
ram:000868a4  mov 0xd895c,r13
ram:000868aa  st.w r13,0x90[r29]
ram:000868ae  st.b r0,0x9c[r29]
ram:000868b2  movea 0x9c,r29,r11
ram:000868b6  addi 0x1,r11,r12
ram:000868ba  st.b r0,0x0[r12]
ram:000868be  mov 0xd8004,r10
ram:000868c4  st.w r10,0xa0[r29]
ram:000868c8  mov 0xd891c,r17
ram:000868ce  st.w r17,0xa0[r29]
ram:000868d2  st.b r0,0xa4[r29]
ram:000868d6  st.b r0,0xa5[r29]
ram:000868da  st.h r0,0xa6[r29]
ram:000868de  mov 0x1,r16
ram:000868e0  st.b r16,0xa8[r29]
ram:000868e4  mov 0xd8a1c,r15
ram:000868ea  st.w r15,0xa0[r29]
ram:000868ee  mov 0xd8004,r14
ram:000868f4  st.w r14,0x1b0[r29]
ram:000868f8  mov 0xd891c,r13
ram:000868fe  st.w r13,0x1b0[r29]
ram:00086902  st.b r0,0x1b4[r29]
ram:00086906  st.b r0,0x1b5[r29]
ram:0008690a  st.h r0,0x1b6[r29]
ram:0008690e  mov 0x1,r12
ram:00086910  st.b r12,0x1b8[r29]
ram:00086914  mov 0xd8a1c,r11
ram:0008691a  st.w r11,0x1b0[r29]
ram:0008691e  mov 0xd8004,r10
ram:00086924  st.w r10,0x2c0[r29]
ram:00086928  mov 0xd891c,r17
ram:0008692e  st.w r17,0x2c0[r29]
ram:00086932  st.b r0,0x2c4[r29]
ram:00086936  st.b r0,0x2c5[r29]
ram:0008693a  st.h r0,0x2c6[r29]
ram:0008693e  mov 0x1,r16
ram:00086940  st.b r16,0x2c8[r29]
ram:00086944  mov 0xd8a1c,r15
ram:0008694a  st.w r15,0x2c0[r29]
ram:0008694e  mov 0xd8004,r14
ram:00086954  st.w r14,0x3d0[r29]
ram:00086958  mov 0xd891c,r13
ram:0008695e  st.w r13,0x3d0[r29]
ram:00086962  st.b r0,0x3d4[r29]
ram:00086966  st.b r0,0x3d5[r29]
ram:0008696a  st.h r0,0x3d6[r29]
ram:0008696e  mov 0x1,r12
ram:00086970  st.b r12,0x3d8[r29]
ram:00086974  mov 0xd895c,r11
ram:0008697a  st.w r11,0x3d0[r29]
ram:0008697e  st.b r0,0x3dc[r29]
ram:00086982  movea 0x3dc,r29,r17
ram:00086986  addi 0x1,r17,r10
ram:0008698a  st.b r0,0x0[r10]
ram:0008698e  mov 0xd801c,r16
ram:00086994  st.w r16,0x3d0[r29]
ram:00086998  st.b r0,0x3e4[r29]
ram:0008699c  st.b r28,0xc[r29]
ram:000869a0  mov r29,r6
ram:000869a2  mov 0x0,r7
ram:000869a4  jarl 0x0008e8f4,lp
ram:000869a8  mov r29,r6
ram:000869aa  mov 0x0,r7
ram:000869ac  jarl 0x0008e8dc,lp
ram:000869b0  mov 0x1,r15
ram:000869b2  st.b r15,0x94[r29]
ram:000869b6  movea 0x90,r29,r6
ram:000869ba  mov 0x0,r7
ram:000869bc  jarl 0x0008b3de,lp
ram:000869c0  mov 0x2,r14
ram:000869c2  st.b r14,0xa4[r29]
ram:000869c6  movea 0xa0,r29,r6
ram:000869ca  ori 0x8000,r0,r7
ram:000869ce  jarl 0x0008b3de,lp
ram:000869d2  movea 0xa0,r29,r6
ram:000869d6  movea 0x29,r0,r7
ram:000869da  jarl 0x0008b656,lp
ram:000869de  mov 0x4,r13
ram:000869e0  st.b r13,0x1b4[r29]
ram:000869e4  movea 0x1b0,r29,r6
ram:000869e8  mov 0x0,r7
ram:000869ea  jarl 0x0008b3de,lp
ram:000869ee  mov 0x5,r12
ram:000869f0  st.b r12,0x2c4[r29]
ram:000869f4  movea 0x2c0,r29,r6
ram:000869f8  mov 0x0,r7
ram:000869fa  jarl 0x0008b3de,lp
ram:000869fe  mov r29,r6
ram:00086a00  movea 0x90,r29,r7
ram:00086a04  jarl 0x0008e6e0,lp
ram:00086a08  mov r29,r6
ram:00086a0a  movea 0xa0,r29,r7
ram:00086a0e  jarl 0x0008e6e0,lp
ram:00086a12  mov r29,r6
ram:00086a14  movea 0x1b0,r29,r7
ram:00086a18  jarl 0x0008e6e0,lp
ram:00086a1c  mov r29,r6
ram:00086a1e  movea 0x2c0,r29,r7
ram:00086a22  jarl 0x0008e6e0,lp
ram:00086a26  LAB_ram_00086a26: mov r29,r11
ram:00086a28  mov r11,r10
ram:00086a2a  ld.w 0x8[sp],lp
ram:00086a2e  ld.w 0x0[sp],r29
ram:00086a32  ld.w 0x4[sp],r28
ram:00086a36  add 0xc,sp
ram:00086a38  jmp [lp]
*/
