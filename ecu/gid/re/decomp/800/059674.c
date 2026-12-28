// FUN_ram_00059674 @ ram:00059674  (126 bytes)

int FUN_ram_00059674(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x84), param_1 != 0)) {
    FUN_ram_00059620(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf218;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00059674  add -0x8,sp
ram:00059676  st.w lp,0x4[sp]
ram:0005967a  st.w r29,0x0[sp]
ram:0005967e  mov r6,r29
ram:00059680  cmp r0,r29
ram:00059682  bne 0x00059692
ram:00059684  movea 0x84,r0,r6
ram:00059688  jarl 0x000b52a6,lp
ram:0005968c  mov r10,r29
ram:0005968e  cmp r0,r29
ram:00059690  be 0x000596e4
ram:00059692  LAB_ram_00059692: mov r29,r6
ram:00059694  jarl 0x00059620,lp
ram:00059698  st.w r0,0x78[r29]
ram:0005969c  st.b r0,0x68[r29]
ram:000596a0  mov 0x1,r16
ram:000596a2  st.b r16,0x69[r29]
ram:000596a6  st.b r0,0x6a[r29]
ram:000596aa  st.w r0,0x6c[r29]
ram:000596ae  st.b r0,0x70[r29]
ram:000596b2  st.b r0,0xd[r29]
ram:000596b6  st.b r0,0x73[r29]
ram:000596ba  st.b r0,0x71[r29]
ram:000596be  st.b r0,0x74[r29]
ram:000596c2  mov 0xcf218,r14
ram:000596c8  st.w r14,0x2c[r29]
ram:000596cc  movea 0x4e,r0,r13
ram:000596d0  st.b r13,0x72[r29]
ram:000596d4  st.w r0,0x7c[r29]
ram:000596d8  st.b r0,0x80[r29]
ram:000596dc  st.b r0,0x82[r29]
ram:000596e0  st.b r0,0x81[r29]
ram:000596e4  LAB_ram_000596e4: mov r29,r10
ram:000596e6  ld.w 0x0[sp],r29
ram:000596ea  ld.w 0x4[sp],lp
ram:000596ee  add 0x8,sp
ram:000596f0  jmp [lp]
*/
