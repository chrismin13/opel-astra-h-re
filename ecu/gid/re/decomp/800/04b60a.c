// FUN_ram_0004b60a @ ram:0004b60a  (126 bytes)

undefined4 * FUN_ram_0004b60a(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x6c), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 3) = 1;
    FUN_ram_0004c5f8(param_1 + 6);
    FUN_ram_0004c5f8(param_1 + 0xd);
    FUN_ram_0004c5f8(param_1 + 0x14);
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
    DAT_ram_010089cc = 0;
    DAT_ram_010089d0 = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004b60a  add -0x8,sp
ram:0004b60c  st.w lp,0x4[sp]
ram:0004b610  st.w r29,0x0[sp]
ram:0004b614  mov r6,r29
ram:0004b616  cmp r0,r29
ram:0004b618  bne 0x0004b628
ram:0004b61a  movea 0x6c,r0,r6
ram:0004b61e  jarl 0x000b52a6,lp
ram:0004b622  mov r10,r29
ram:0004b624  cmp r0,r29
ram:0004b626  be 0x0004b67a
ram:0004b628  LAB_ram_0004b628: st.w r0,0x0[r29]
ram:0004b62c  st.w r0,0x4[r29]
ram:0004b630  st.h r0,0x8[r29]
ram:0004b634  st.b r0,0xa[r29]
ram:0004b638  mov 0x1,r17
ram:0004b63a  st.h r17,0xc[r29]
ram:0004b63e  movea 0x18,r29,r6
ram:0004b642  jarl 0x0004c5f8,lp
ram:0004b646  movea 0x34,r29,r6
ram:0004b64a  jarl 0x0004c5f8,lp
ram:0004b64e  movea 0x50,r29,r6
ram:0004b652  jarl 0x0004c5f8,lp
ram:0004b656  st.h r0,0x10[r29]
ram:0004b65a  st.h r0,0x12[r29]
ram:0004b65e  st.h r0,0x14[r29]
ram:0004b662  st.h r0,0x16[r29]
ram:0004b666  movhi 0x101,r0,r1
ram:0004b66a  st.w r0,-0x7634[r1]
ram:0004b66e  movhi 0x101,r0,r1
ram:0004b672  st.b r0,-0x7630[r1]
ram:0004b676  st.b r0,0xe[r29]
ram:0004b67a  LAB_ram_0004b67a: mov r29,r10
ram:0004b67c  ld.w 0x0[sp],r29
ram:0004b680  ld.w 0x4[sp],lp
ram:0004b684  add 0x8,sp
ram:0004b686  jmp [lp]
*/
