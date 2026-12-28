// FUN_ram_00067ed0 @ ram:00067ed0  (110 bytes)

int FUN_ram_00067ed0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x84), param_1 != 0)) {
    FUN_ram_00067e7c(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d3288;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00067ed0  add -0x8,sp
ram:00067ed2  st.w lp,0x4[sp]
ram:00067ed6  st.w r29,0x0[sp]
ram:00067eda  mov r6,r29
ram:00067edc  cmp r0,r29
ram:00067ede  bne 0x00067eee
ram:00067ee0  movea 0x84,r0,r6
ram:00067ee4  jarl 0x000b6166,lp
ram:00067ee8  mov r10,r29
ram:00067eea  cmp r0,r29
ram:00067eec  be 0x00067f30
ram:00067eee  LAB_ram_00067eee: mov r29,r6
ram:00067ef0  jarl 0x00067e7c,lp
ram:00067ef4  st.w r0,0x78[r29]
ram:00067ef8  st.b r0,0x68[r29]
ram:00067efc  mov 0x1,r16
ram:00067efe  st.b r16,0x69[r29]
ram:00067f02  st.b r0,0x6a[r29]
ram:00067f06  st.w r0,0x6c[r29]
ram:00067f0a  st.b r0,0x70[r29]
ram:00067f0e  st.b r0,0xd[r29]
ram:00067f12  st.b r0,0x73[r29]
ram:00067f16  st.b r0,0x71[r29]
ram:00067f1a  st.b r0,0x74[r29]
ram:00067f1e  movea 0xff,r0,r15
ram:00067f22  st.b r15,0x72[r29]
ram:00067f26  mov 0xd3288,r14
ram:00067f2c  st.w r14,0x2c[r29]
ram:00067f30  LAB_ram_00067f30: mov r29,r10
ram:00067f32  ld.w 0x0[sp],r29
ram:00067f36  ld.w 0x4[sp],lp
ram:00067f3a  add 0x8,sp
ram:00067f3c  jmp [lp]
*/
