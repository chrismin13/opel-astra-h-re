// FUN_ram_00060660 @ ram:00060660  (62 bytes)

void FUN_ram_00060660(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                     undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                     undefined1 param_9)

{
  *(undefined1 *)(param_1 + 0xcc) = param_2;
  *(undefined1 *)(param_1 + 0xcd) = param_3;
  *(undefined1 *)(param_1 + 0xce) = param_4;
  *(undefined1 *)(param_1 + 0xcf) = param_5;
  *(undefined1 *)(param_1 + 0xd0) = param_6;
  *(undefined1 *)(param_1 + 0xd1) = param_7;
  *(undefined1 *)(param_1 + 0xd3) = param_9;
  *(undefined1 *)(param_1 + 0xd2) = param_8;
  FUN_ram_000684f4();
  return;
}


/* ---- disassembly ----
ram:00060660  zxb r7
ram:00060662  ld.bu 0x0[sp],r10
ram:00060666  ld.bu 0x4[sp],r11
ram:0006066a  ld.bu 0x8[sp],r12
ram:0006066e  ld.bu 0x10[sp],r14
ram:00060672  ld.bu 0xc[sp],r13
ram:00060676  st.b r7,0xcc[r6]
ram:0006067a  zxb r8
ram:0006067c  st.b r8,0xcd[r6]
ram:00060680  zxb r9
ram:00060682  st.b r9,0xce[r6]
ram:00060686  st.b r10,0xcf[r6]
ram:0006068a  st.b r11,0xd0[r6]
ram:0006068e  st.b r12,0xd1[r6]
ram:00060692  st.b r14,0xd3[r6]
ram:00060696  st.b r13,0xd2[r6]
ram:0006069a  jr 0x000684f4
*/
