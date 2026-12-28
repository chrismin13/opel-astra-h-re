// FUN_ram_00061f92 @ ram:00061f92  (120 bytes)

int FUN_ram_00061f92(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x98), param_1 != 0)) {
    FUN_ram_00061f3e(param_1);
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
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1a40;
    *(undefined1 *)(param_1 + 0x8f) = 0;
    FUN_ram_00061da2(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00061f92  add -0x8,sp
ram:00061f94  st.w lp,0x4[sp]
ram:00061f98  st.w r29,0x0[sp]
ram:00061f9c  mov r6,r29
ram:00061f9e  cmp r0,r29
ram:00061fa0  bne 0x00061fb0
ram:00061fa2  movea 0x98,r0,r6
ram:00061fa6  jarl 0x000b6166,lp
ram:00061faa  mov r10,r29
ram:00061fac  cmp r0,r29
ram:00061fae  be 0x00061ffc
ram:00061fb0  LAB_ram_00061fb0: mov r29,r6
ram:00061fb2  jarl 0x00061f3e,lp
ram:00061fb6  st.w r0,0x78[r29]
ram:00061fba  st.b r0,0x68[r29]
ram:00061fbe  mov 0x1,r16
ram:00061fc0  st.b r16,0x69[r29]
ram:00061fc4  st.b r0,0x6a[r29]
ram:00061fc8  st.w r0,0x6c[r29]
ram:00061fcc  st.b r0,0x70[r29]
ram:00061fd0  st.b r0,0xd[r29]
ram:00061fd4  st.b r0,0x73[r29]
ram:00061fd8  st.b r0,0x71[r29]
ram:00061fdc  st.b r0,0x74[r29]
ram:00061fe0  movea 0xff,r0,r15
ram:00061fe4  st.b r15,0x72[r29]
ram:00061fe8  mov 0xd1a40,r14
ram:00061fee  st.w r14,0x2c[r29]
ram:00061ff2  st.b r0,0x8f[r29]
ram:00061ff6  mov r29,r6
ram:00061ff8  jarl 0x00061da2,lp
ram:00061ffc  LAB_ram_00061ffc: mov r29,r10
ram:00061ffe  ld.w 0x0[sp],r29
ram:00062002  ld.w 0x4[sp],lp
ram:00062006  add 0x8,sp
ram:00062008  jmp [lp]
*/
