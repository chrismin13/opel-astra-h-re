// FUN_ram_0006069a @ ram:0006069a  (62 bytes)

void FUN_ram_0006069a(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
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
  FUN_ram_0006852e();
  return;
}


/* ---- disassembly ----
ram:0006069a  zxb r7
ram:0006069c  ld.bu 0x0[sp],r10
ram:000606a0  ld.bu 0x4[sp],r11
ram:000606a4  ld.bu 0x8[sp],r12
ram:000606a8  ld.bu 0x10[sp],r14
ram:000606ac  ld.bu 0xc[sp],r13
ram:000606b0  st.b r7,0xcc[r6]
ram:000606b4  zxb r8
ram:000606b6  st.b r8,0xcd[r6]
ram:000606ba  zxb r9
ram:000606bc  st.b r9,0xce[r6]
ram:000606c0  st.b r10,0xcf[r6]
ram:000606c4  st.b r11,0xd0[r6]
ram:000606c8  st.b r12,0xd1[r6]
ram:000606cc  st.b r14,0xd3[r6]
ram:000606d0  st.b r13,0xd2[r6]
ram:000606d4  jr 0x0006852e
*/
