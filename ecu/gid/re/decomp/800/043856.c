// FUN_ram_00043856 @ ram:00043856  (110 bytes)

int FUN_ram_00043856(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x234), param_1 != 0)) {
    FUN_ram_0004a194(param_1);
    FUN_ram_00046a1e(param_1 + 10);
    FUN_ram_0004830a(param_1 + 0x90);
    *(undefined **)(param_1 + 0x94) = &DAT_ram_000cc8f8;
    FUN_ram_00045c16(param_1 + 0x13c);
    FUN_ram_00045372(param_1 + 0x1d8);
    *(undefined1 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0xb5) = 1;
    *(undefined1 *)(param_1 + 0x11c) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00043856  add -0x8,sp
ram:00043858  st.w lp,0x4[sp]
ram:0004385c  st.w r29,0x0[sp]
ram:00043860  mov r6,r29
ram:00043862  cmp r0,r29
ram:00043864  bne 0x00043876
ram:00043866  movea 0x234,r0,r6
ram:0004386a  jarl 0x000b52a6,lp
ram:0004386e  mov r10,r11
ram:00043870  mov r11,r29
ram:00043872  cmp r0,r29
ram:00043874  be 0x000438b4
ram:00043876  LAB_ram_00043876: mov r29,r6
ram:00043878  jarl 0x0004a194,lp
ram:0004387c  movea 0xa,r29,r6
ram:00043880  jarl 0x00046a1e,lp
ram:00043884  movea 0x90,r29,r6
ram:00043888  jarl 0x0004830a,lp
ram:0004388c  mov 0xcc8f8,r17
ram:00043892  st.w r17,0x94[r29]
ram:00043896  movea 0x13c,r29,r6
ram:0004389a  jarl 0x00045c16,lp
ram:0004389e  movea 0x1d8,r29,r6
ram:000438a2  jarl 0x00045372,lp
ram:000438a6  st.b r0,0xb4[r29]
ram:000438aa  mov 0x1,r16
ram:000438ac  st.b r16,0xb5[r29]
ram:000438b0  st.b r0,0x11c[r29]
ram:000438b4  LAB_ram_000438b4: mov r29,r11
ram:000438b6  mov r11,r10
ram:000438b8  ld.w 0x4[sp],lp
ram:000438bc  ld.w 0x0[sp],r29
ram:000438c0  add 0x8,sp
ram:000438c2  jmp [lp]
*/
