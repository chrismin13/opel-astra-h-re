// FUN_ram_000539ce @ ram:000539ce  (118 bytes)

int FUN_ram_000539ce(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x80), param_1 != 0)) {
    FUN_ram_0005397a(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce394;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000539ce  add -0x8,sp
ram:000539d0  st.w lp,0x4[sp]
ram:000539d4  st.w r29,0x0[sp]
ram:000539d8  mov r6,r29
ram:000539da  cmp r0,r29
ram:000539dc  bne 0x000539ec
ram:000539de  movea 0x80,r0,r6
ram:000539e2  jarl 0x000b52a6,lp
ram:000539e6  mov r10,r29
ram:000539e8  cmp r0,r29
ram:000539ea  be 0x00053a36
ram:000539ec  LAB_ram_000539ec: mov r29,r6
ram:000539ee  jarl 0x0005397a,lp
ram:000539f2  st.w r0,0x78[r29]
ram:000539f6  st.b r0,0x68[r29]
ram:000539fa  mov 0x1,r16
ram:000539fc  st.b r16,0x69[r29]
ram:00053a00  st.b r0,0x6a[r29]
ram:00053a04  st.w r0,0x6c[r29]
ram:00053a08  st.b r0,0x70[r29]
ram:00053a0c  st.b r0,0xd[r29]
ram:00053a10  st.b r0,0x73[r29]
ram:00053a14  st.b r0,0x71[r29]
ram:00053a18  st.b r0,0x74[r29]
ram:00053a1c  mov 0xce394,r14
ram:00053a22  st.w r14,0x2c[r29]
ram:00053a26  movea 0x4e,r0,r13
ram:00053a2a  st.b r13,0x72[r29]
ram:00053a2e  st.b r0,0x7c[r29]
ram:00053a32  st.b r0,0x7d[r29]
ram:00053a36  LAB_ram_00053a36: mov r29,r10
ram:00053a38  ld.w 0x0[sp],r29
ram:00053a3c  ld.w 0x4[sp],lp
ram:00053a40  add 0x8,sp
ram:00053a42  jmp [lp]
*/
