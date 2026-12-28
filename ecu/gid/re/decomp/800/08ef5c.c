// FUN_ram_0008ef5c @ ram:0008ef5c  (122 bytes)

undefined4 * FUN_ram_0008ef5c(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x90), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d8b4c;
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &DAT_ram_000d8bac;
    *(undefined1 *)(param_1 + 0x23) = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008ef5c  add -0x8,sp
ram:0008ef5e  st.w lp,0x4[sp]
ram:0008ef62  st.w r29,0x0[sp]
ram:0008ef66  mov r7,r29
ram:0008ef68  zxb r29
ram:0008ef6a  cmp r0,r6
ram:0008ef6c  bne 0x0008ef7e
ram:0008ef6e  movea 0x90,r0,r6
ram:0008ef72  jarl 0x000b52a6,lp
ram:0008ef76  mov r10,r11
ram:0008ef78  mov r11,r6
ram:0008ef7a  cmp r0,r6
ram:0008ef7c  be 0x0008efc6
ram:0008ef7e  LAB_ram_0008ef7e: mov 0xd8b4c,r17
ram:0008ef84  st.w r17,0x0[r6]
ram:0008ef88  mov 0xd8b64,r16
ram:0008ef8e  st.w r16,0x0[r6]
ram:0008ef92  st.w r0,0x4[r6]
ram:0008ef96  st.b r0,0x8[r6]
ram:0008ef9a  mov 0x1,r15
ram:0008ef9c  st.b r15,0x9[r6]
ram:0008efa0  st.b r0,0xa[r6]
ram:0008efa4  st.b r0,0xb[r6]
ram:0008efa8  st.b r0,0xc[r6]
ram:0008efac  st.b r0,0xd[r6]
ram:0008efb0  st.b r0,0xe[r6]
ram:0008efb4  st.h r0,0x10[r6]
ram:0008efb8  mov 0xd8bac,r14
ram:0008efbe  st.w r14,0x0[r6]
ram:0008efc2  st.b r29,0x8c[r6]
ram:0008efc6  LAB_ram_0008efc6: mov r6,r11
ram:0008efc8  mov r11,r10
ram:0008efca  ld.w 0x4[sp],lp
ram:0008efce  ld.w 0x0[sp],r29
ram:0008efd2  add 0x8,sp
ram:0008efd4  jmp [lp]
*/
