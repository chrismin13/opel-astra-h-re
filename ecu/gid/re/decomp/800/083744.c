// FUN_ram_00083744 @ ram:00083744  (134 bytes)

undefined4 * FUN_ram_00083744(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x118), param_1 != (undefined4 *)0x0)) {
    FUN_ram_000b5324(param_1,0x110);
    *param_1 = &DAT_ram_000d6c5c;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d8a1c;
    *param_1 = &DAT_ram_000d8aac;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    *param_1 = &DAT_ram_000d6cf8;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00083744  add -0x8,sp
ram:00083746  st.w lp,0x4[sp]
ram:0008374a  st.w r29,0x0[sp]
ram:0008374e  mov r6,r29
ram:00083750  cmp r0,r29
ram:00083752  bne 0x00083764
ram:00083754  movea 0x118,r0,r6
ram:00083758  jarl 0x000b52a6,lp
ram:0008375c  mov r10,r11
ram:0008375e  mov r11,r29
ram:00083760  cmp r0,r29
ram:00083762  be 0x000837ba
ram:00083764  LAB_ram_00083764: mov r29,r6
ram:00083766  movea 0x110,r0,r7
ram:0008376a  jarl 0x000b5324,lp
ram:0008376e  mov 0xd6c5c,r17
ram:00083774  st.w r17,0x0[r29]
ram:00083778  mov 0xd891c,r16
ram:0008377e  st.w r16,0x0[r29]
ram:00083782  st.b r0,0x4[r29]
ram:00083786  st.b r0,0x5[r29]
ram:0008378a  st.h r0,0x6[r29]
ram:0008378e  mov 0x1,r15
ram:00083790  st.b r15,0x8[r29]
ram:00083794  mov 0xd8a1c,r14
ram:0008379a  st.w r14,0x0[r29]
ram:0008379e  mov 0xd8aac,r13
ram:000837a4  st.w r13,0x0[r29]
ram:000837a8  st.w r0,0x110[r29]
ram:000837ac  st.w r0,0x114[r29]
ram:000837b0  mov 0xd6cf8,r12
ram:000837b6  st.w r12,0x0[r29]
ram:000837ba  LAB_ram_000837ba: mov r29,r11
ram:000837bc  mov r11,r10
ram:000837be  ld.w 0x4[sp],lp
ram:000837c2  ld.w 0x0[sp],r29
ram:000837c6  add 0x8,sp
ram:000837c8  jmp [lp]
*/
