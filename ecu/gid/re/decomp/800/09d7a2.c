// FUN_ram_0009d7a2 @ ram:0009d7a2  (90 bytes)

void FUN_ram_0009d7a2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x477] = &DAT_ram_000d8b64;
    param_1[0x478] = 0;
    param_1[0x2ab] = &DAT_ram_000d8b64;
    param_1[0x2ac] = 0;
    param_1[0xdf] = &DAT_ram_000d8b64;
    param_1[0xe0] = 0;
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009d7a2  add -0x4,sp
ram:0009d7a4  st.w lp,0x0[sp]
ram:0009d7a8  mov r6,r10
ram:0009d7aa  cmp r0,r10
ram:0009d7ac  be 0x0009d7f4
ram:0009d7ae  mov 0xd8b64,r17
ram:0009d7b4  st.w r17,0x11dc[r10]
ram:0009d7b8  st.w r0,0x11e0[r10]
ram:0009d7bc  mov 0xd8b64,r16
ram:0009d7c2  st.w r16,0xaac[r10]
ram:0009d7c6  st.w r0,0xab0[r10]
ram:0009d7ca  mov 0xd8b64,r15
ram:0009d7d0  st.w r15,0x37c[r10]
ram:0009d7d4  st.w r0,0x380[r10]
ram:0009d7d8  mov 0xd8bf4,r14
ram:0009d7de  st.w r14,0x0[r10]
ram:0009d7e2  st.w r0,0x8[r10]
ram:0009d7e6  andi 0x1,r7,r13
ram:0009d7ea  cmp r0,r13
ram:0009d7ec  be 0x0009d7f4
ram:0009d7ee  mov r10,r6
ram:0009d7f0  jarl 0x000b5428,lp
ram:0009d7f4  LAB_ram_0009d7f4: ld.w 0x0[sp],lp
ram:0009d7f8  add 0x4,sp
ram:0009d7fa  jmp [lp]
*/
