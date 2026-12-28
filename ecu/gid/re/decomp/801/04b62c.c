// FUN_ram_0004b62c @ ram:0004b62c  (126 bytes)

undefined4 * FUN_ram_0004b62c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x6c), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 3) = 1;
    FUN_ram_0004c61a(param_1 + 6);
    FUN_ram_0004c61a(param_1 + 0xd);
    FUN_ram_0004c61a(param_1 + 0x14);
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
    DAT_ram_010089d0 = 0;
    DAT_ram_010089d4 = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004b62c  add -0x8,sp
ram:0004b62e  st.w lp,0x4[sp]
ram:0004b632  st.w r29,0x0[sp]
ram:0004b636  mov r6,r29
ram:0004b638  cmp r0,r29
ram:0004b63a  bne 0x0004b64a
ram:0004b63c  movea 0x6c,r0,r6
ram:0004b640  jarl 0x000b6166,lp
ram:0004b644  mov r10,r29
ram:0004b646  cmp r0,r29
ram:0004b648  be 0x0004b69c
ram:0004b64a  LAB_ram_0004b64a: st.w r0,0x0[r29]
ram:0004b64e  st.w r0,0x4[r29]
ram:0004b652  st.h r0,0x8[r29]
ram:0004b656  st.b r0,0xa[r29]
ram:0004b65a  mov 0x1,r17
ram:0004b65c  st.h r17,0xc[r29]
ram:0004b660  movea 0x18,r29,r6
ram:0004b664  jarl 0x0004c61a,lp
ram:0004b668  movea 0x34,r29,r6
ram:0004b66c  jarl 0x0004c61a,lp
ram:0004b670  movea 0x50,r29,r6
ram:0004b674  jarl 0x0004c61a,lp
ram:0004b678  st.h r0,0x10[r29]
ram:0004b67c  st.h r0,0x12[r29]
ram:0004b680  st.h r0,0x14[r29]
ram:0004b684  st.h r0,0x16[r29]
ram:0004b688  movhi 0x101,r0,r1
ram:0004b68c  st.w r0,-0x7630[r1]
ram:0004b690  movhi 0x101,r0,r1
ram:0004b694  st.b r0,-0x762c[r1]
ram:0004b698  st.b r0,0xe[r29]
ram:0004b69c  LAB_ram_0004b69c: mov r29,r10
ram:0004b69e  ld.w 0x0[sp],r29
ram:0004b6a2  ld.w 0x4[sp],lp
ram:0004b6a6  add 0x8,sp
ram:0004b6a8  jmp [lp]
*/
