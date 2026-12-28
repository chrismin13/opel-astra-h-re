// FUN_ram_000783c8 @ ram:000783c8  (612 bytes)

undefined4 * FUN_ram_000783c8(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008f922(param_1,param_2);
    *param_1 = &DAT_ram_000d5b54;
    param_1[0x24] = 2000;
    param_1[0x25] = &DAT_ram_000d5afc;
    param_1[0x25] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &DAT_ram_000d5afc;
    param_1[0x29] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &DAT_ram_000d9c94;
    param_1[0x6d] = &DAT_ram_000d5afc;
    param_1[0x6d] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    *(undefined2 *)((int)param_1 + 0x1ba) = 0;
    *(undefined1 *)(param_1 + 0x6f) = 1;
    param_1[0x6d] = &DAT_ram_000d9c94;
    param_1[0xb1] = &DAT_ram_000d5afc;
    param_1[0xb1] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)((int)param_1 + 0x2c9) = 0;
    *(undefined2 *)((int)param_1 + 0x2ca) = 0;
    *(undefined1 *)(param_1 + 0xb3) = 1;
    param_1[0xb1] = &DAT_ram_000d9c94;
    param_1[0xf5] = &DAT_ram_000d5afc;
    param_1[0xf5] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xf6) = 0;
    *(undefined1 *)((int)param_1 + 0x3d9) = 0;
    *(undefined2 *)((int)param_1 + 0x3da) = 0;
    *(undefined1 *)(param_1 + 0xf7) = 1;
    param_1[0xf5] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined1 *)((int)param_1 + 0x3e1) = 0;
    param_1[0xf5] = &DAT_ram_000d5b14;
    *(undefined1 *)(param_1 + 3) = 5;
    FUN_ram_0008f2ba(param_1,0);
    FUN_ram_0008f2a2(param_1,0);
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_ram_0008bda4(param_1 + 0x25,0);
    FUN_ram_0008bf1e(param_1 + 0x25,0x70,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    FUN_ram_0008bda4(param_1 + 0x29,0x8000);
    FUN_ram_0008bf60(param_1 + 0x29,0,0);
    FUN_ram_0008c612(param_1 + 0x29,2);
    FUN_ram_0008c05c(param_1 + 0x29,0x29);
    *(undefined1 *)(param_1 + 0x6e) = 4;
    FUN_ram_0008bda4(param_1 + 0x6d,0);
    FUN_ram_0008bf60(param_1 + 0x6d,0,0);
    FUN_ram_0008c05c(param_1 + 0x6d,0x28);
    *(undefined1 *)(param_1 + 0xb2) = 5;
    FUN_ram_0008bda4(param_1 + 0xb1,0);
    FUN_ram_0008bf60(param_1 + 0xb1,0,0);
    FUN_ram_0008f0a6(param_1,param_1 + 0x25);
    FUN_ram_0008f0a6(param_1,param_1 + 0x29);
    FUN_ram_0008f0a6(param_1,param_1 + 0x6d);
    FUN_ram_0008f0a6(param_1,param_1 + 0xb1);
    FUN_ram_0008bf1e(param_1 + 0xf5,0x70,0);
    *(undefined1 *)(param_1 + 0xf9) = 1;
    *(undefined1 *)((int)param_1 + 0x3e5) = 4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000783c8  add -0xc,sp
ram:000783ca  st.w lp,0x8[sp]
ram:000783ce  st.w r28,0x4[sp]
ram:000783d2  st.w r29,0x0[sp]
ram:000783d6  mov r6,r29
ram:000783d8  mov r7,r28
ram:000783da  zxb r28
ram:000783dc  cmp r0,r29
ram:000783de  bne 0x000783f4
ram:000783e0  movea 0x3e8,r0,r6
ram:000783e4  jarl 0x000b6166,lp
ram:000783e8  mov r10,r11
ram:000783ea  mov r11,r29
ram:000783ec  cmp r0,r29
ram:000783ee  bne 0x000783f4
ram:000783f0  jr 0x00078618
ram:000783f4  LAB_ram_000783f4: mov r29,r6
ram:000783f6  mov r28,r17
ram:000783f8  mov r17,r7
ram:000783fa  jarl 0x0008f922,lp
ram:000783fe  mov 0xd5b54,r16
ram:00078404  st.w r16,0x0[r29]
ram:00078408  movea 0x7d0,r0,r15
ram:0007840c  st.w r15,0x90[r29]
ram:00078410  mov 0xd5afc,r14
ram:00078416  st.w r14,0x94[r29]
ram:0007841a  mov 0xd9b94,r13
ram:00078420  st.w r13,0x94[r29]
ram:00078424  st.b r0,0x98[r29]
ram:00078428  st.b r0,0x99[r29]
ram:0007842c  st.h r0,0x9a[r29]
ram:00078430  mov 0x1,r12
ram:00078432  st.b r12,0x9c[r29]
ram:00078436  mov 0xd9bd4,r11
ram:0007843c  st.w r11,0x94[r29]
ram:00078440  st.b r0,0xa0[r29]
ram:00078444  movea 0xa0,r29,r17
ram:00078448  addi 0x1,r17,r10
ram:0007844c  st.b r0,0x0[r10]
ram:00078450  mov 0xd5afc,r16
ram:00078456  st.w r16,0xa4[r29]
ram:0007845a  mov 0xd9b94,r15
ram:00078460  st.w r15,0xa4[r29]
ram:00078464  st.b r0,0xa8[r29]
ram:00078468  st.b r0,0xa9[r29]
ram:0007846c  st.h r0,0xaa[r29]
ram:00078470  mov 0x1,r14
ram:00078472  st.b r14,0xac[r29]
ram:00078476  mov 0xd9c94,r13
ram:0007847c  st.w r13,0xa4[r29]
ram:00078480  mov 0xd5afc,r12
ram:00078486  st.w r12,0x1b4[r29]
ram:0007848a  mov 0xd9b94,r11
ram:00078490  st.w r11,0x1b4[r29]
ram:00078494  st.b r0,0x1b8[r29]
ram:00078498  st.b r0,0x1b9[r29]
ram:0007849c  st.h r0,0x1ba[r29]
ram:000784a0  mov 0x1,r10
ram:000784a2  st.b r10,0x1bc[r29]
ram:000784a6  mov 0xd9c94,r17
ram:000784ac  st.w r17,0x1b4[r29]
ram:000784b0  mov 0xd5afc,r16
ram:000784b6  st.w r16,0x2c4[r29]
ram:000784ba  mov 0xd9b94,r15
ram:000784c0  st.w r15,0x2c4[r29]
ram:000784c4  st.b r0,0x2c8[r29]
ram:000784c8  st.b r0,0x2c9[r29]
ram:000784cc  st.h r0,0x2ca[r29]
ram:000784d0  mov 0x1,r14
ram:000784d2  st.b r14,0x2cc[r29]
ram:000784d6  mov 0xd9c94,r13
ram:000784dc  st.w r13,0x2c4[r29]
ram:000784e0  mov 0xd5afc,r12
ram:000784e6  st.w r12,0x3d4[r29]
ram:000784ea  mov 0xd9b94,r11
ram:000784f0  st.w r11,0x3d4[r29]
ram:000784f4  st.b r0,0x3d8[r29]
ram:000784f8  st.b r0,0x3d9[r29]
ram:000784fc  st.h r0,0x3da[r29]
ram:00078500  mov 0x1,r10
ram:00078502  st.b r10,0x3dc[r29]
ram:00078506  mov 0xd9bd4,r17
ram:0007850c  st.w r17,0x3d4[r29]
ram:00078510  st.b r0,0x3e0[r29]
ram:00078514  movea 0x3e0,r29,r15
ram:00078518  addi 0x1,r15,r16
ram:0007851c  st.b r0,0x0[r16]
ram:00078520  mov 0xd5b14,r14
ram:00078526  st.w r14,0x3d4[r29]
ram:0007852a  mov 0x5,r13
ram:0007852c  st.b r13,0xc[r29]
ram:00078530  mov r29,r6
ram:00078532  mov 0x0,r7
ram:00078534  jarl 0x0008f2ba,lp
ram:00078538  mov r29,r6
ram:0007853a  mov 0x0,r7
ram:0007853c  jarl 0x0008f2a2,lp
ram:00078540  mov 0x1,r12
ram:00078542  st.b r12,0x98[r29]
ram:00078546  movea 0x94,r29,r6
ram:0007854a  mov 0x0,r7
ram:0007854c  jarl 0x0008bda4,lp
ram:00078550  movea 0x94,r29,r6
ram:00078554  movea 0x70,r0,r7
ram:00078558  mov 0x0,r8
ram:0007855a  jarl 0x0008bf1e,lp
ram:0007855e  mov 0x2,r11
ram:00078560  st.b r11,0xa8[r29]
ram:00078564  movea 0xa4,r29,r6
ram:00078568  ori 0x8000,r0,r7
ram:0007856c  jarl 0x0008bda4,lp
ram:00078570  movea 0xa4,r29,r6
ram:00078574  mov 0x0,r7
ram:00078576  mov 0x0,r8
ram:00078578  jarl 0x0008bf60,lp
ram:0007857c  movea 0xa4,r29,r6
ram:00078580  mov 0x2,r7
ram:00078582  jarl 0x0008c612,lp
ram:00078586  movea 0xa4,r29,r6
ram:0007858a  movea 0x29,r0,r7
ram:0007858e  jarl 0x0008c05c,lp
ram:00078592  mov 0x4,r10
ram:00078594  st.b r10,0x1b8[r29]
ram:00078598  movea 0x1b4,r29,r6
ram:0007859c  mov 0x0,r7
ram:0007859e  jarl 0x0008bda4,lp
ram:000785a2  movea 0x1b4,r29,r6
ram:000785a6  mov 0x0,r7
ram:000785a8  mov 0x0,r8
ram:000785aa  jarl 0x0008bf60,lp
ram:000785ae  movea 0x1b4,r29,r6
ram:000785b2  movea 0x28,r0,r7
ram:000785b6  jarl 0x0008c05c,lp
ram:000785ba  mov 0x5,r17
ram:000785bc  st.b r17,0x2c8[r29]
ram:000785c0  movea 0x2c4,r29,r6
ram:000785c4  mov 0x0,r7
ram:000785c6  jarl 0x0008bda4,lp
ram:000785ca  movea 0x2c4,r29,r6
ram:000785ce  mov 0x0,r7
ram:000785d0  mov 0x0,r8
ram:000785d2  jarl 0x0008bf60,lp
ram:000785d6  mov r29,r6
ram:000785d8  movea 0x94,r29,r7
ram:000785dc  jarl 0x0008f0a6,lp
ram:000785e0  mov r29,r6
ram:000785e2  movea 0xa4,r29,r7
ram:000785e6  jarl 0x0008f0a6,lp
ram:000785ea  mov r29,r6
ram:000785ec  movea 0x1b4,r29,r7
ram:000785f0  jarl 0x0008f0a6,lp
ram:000785f4  mov r29,r6
ram:000785f6  movea 0x2c4,r29,r7
ram:000785fa  jarl 0x0008f0a6,lp
ram:000785fe  movea 0x3d4,r29,r6
ram:00078602  movea 0x70,r0,r7
ram:00078606  mov 0x0,r8
ram:00078608  jarl 0x0008bf1e,lp
ram:0007860c  mov 0x1,r16
ram:0007860e  st.b r16,0x3e4[r29]
ram:00078612  mov 0x4,r15
ram:00078614  st.b r15,0x3e5[r29]
ram:00078618  LAB_ram_00078618: mov r29,r11
ram:0007861a  mov r11,r10
ram:0007861c  ld.w 0x8[sp],lp
ram:00078620  ld.w 0x0[sp],r29
ram:00078624  ld.w 0x4[sp],r28
ram:00078628  add 0xc,sp
ram:0007862a  jmp [lp]
*/
