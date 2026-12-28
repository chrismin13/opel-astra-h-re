// FUN_ram_0005ccb0 @ ram:0005ccb0  (86 bytes)

void FUN_ram_0005ccb0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_ram_0005cc86(param_1 + 0x7c);
  FUN_ram_0005c970(param_1 + 0xb0);
  FUN_ram_0005c970(param_1 + 0x17c);
  return;
}


/* ---- disassembly ----
ram:0005ccb0  add -0x8,sp
ram:0005ccb2  st.w lp,0x4[sp]
ram:0005ccb6  st.w r29,0x0[sp]
ram:0005ccba  mov r6,r29
ram:0005ccbc  st.b r0,0x68[r29]
ram:0005ccc0  mov 0x1,r17
ram:0005ccc2  st.b r17,0x69[r29]
ram:0005ccc6  st.b r0,0x6a[r29]
ram:0005ccca  st.b r0,0x71[r29]
ram:0005ccce  st.w r0,0x6c[r29]
ram:0005ccd2  st.b r0,0x70[r29]
ram:0005ccd6  st.b r0,0xd[r29]
ram:0005ccda  st.b r0,0x73[r29]
ram:0005ccde  st.b r0,0x74[r29]
ram:0005cce2  movea 0x7c,r29,r6
ram:0005cce6  jarl 0x0005cc86,lp
ram:0005ccea  movea 0xb0,r29,r6
ram:0005ccee  jarl 0x0005c970,lp
ram:0005ccf2  movea 0x17c,r29,r6
ram:0005ccf6  jarl 0x0005c970,lp
ram:0005ccfa  ld.w 0x0[sp],r29
ram:0005ccfe  ld.w 0x4[sp],lp
ram:0005cd02  add 0x8,sp
ram:0005cd04  jmp [lp]
*/
