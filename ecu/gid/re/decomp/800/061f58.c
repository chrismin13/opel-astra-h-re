// FUN_ram_00061f58 @ ram:00061f58  (120 bytes)

int FUN_ram_00061f58(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x98), param_1 != 0)) {
    FUN_ram_00061f04(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0a1c;
    *(undefined1 *)(param_1 + 0x8f) = 0;
    FUN_ram_00061d68(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00061f58  add -0x8,sp
ram:00061f5a  st.w lp,0x4[sp]
ram:00061f5e  st.w r29,0x0[sp]
ram:00061f62  mov r6,r29
ram:00061f64  cmp r0,r29
ram:00061f66  bne 0x00061f76
ram:00061f68  movea 0x98,r0,r6
ram:00061f6c  jarl 0x000b52a6,lp
ram:00061f70  mov r10,r29
ram:00061f72  cmp r0,r29
ram:00061f74  be 0x00061fc2
ram:00061f76  LAB_ram_00061f76: mov r29,r6
ram:00061f78  jarl 0x00061f04,lp
ram:00061f7c  st.w r0,0x78[r29]
ram:00061f80  st.b r0,0x68[r29]
ram:00061f84  mov 0x1,r16
ram:00061f86  st.b r16,0x69[r29]
ram:00061f8a  st.b r0,0x6a[r29]
ram:00061f8e  st.w r0,0x6c[r29]
ram:00061f92  st.b r0,0x70[r29]
ram:00061f96  st.b r0,0xd[r29]
ram:00061f9a  st.b r0,0x73[r29]
ram:00061f9e  st.b r0,0x71[r29]
ram:00061fa2  st.b r0,0x74[r29]
ram:00061fa6  movea 0xff,r0,r15
ram:00061faa  st.b r15,0x72[r29]
ram:00061fae  mov 0xd0a1c,r14
ram:00061fb4  st.w r14,0x2c[r29]
ram:00061fb8  st.b r0,0x8f[r29]
ram:00061fbc  mov r29,r6
ram:00061fbe  jarl 0x00061d68,lp
ram:00061fc2  LAB_ram_00061fc2: mov r29,r10
ram:00061fc4  ld.w 0x0[sp],r29
ram:00061fc8  ld.w 0x4[sp],lp
ram:00061fcc  add 0x8,sp
ram:00061fce  jmp [lp]
*/
