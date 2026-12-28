// FUN_ram_00067e96 @ ram:00067e96  (110 bytes)

int FUN_ram_00067e96(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x84), param_1 != 0)) {
    FUN_ram_00067e42(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d2264;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00067e96  add -0x8,sp
ram:00067e98  st.w lp,0x4[sp]
ram:00067e9c  st.w r29,0x0[sp]
ram:00067ea0  mov r6,r29
ram:00067ea2  cmp r0,r29
ram:00067ea4  bne 0x00067eb4
ram:00067ea6  movea 0x84,r0,r6
ram:00067eaa  jarl 0x000b52a6,lp
ram:00067eae  mov r10,r29
ram:00067eb0  cmp r0,r29
ram:00067eb2  be 0x00067ef6
ram:00067eb4  LAB_ram_00067eb4: mov r29,r6
ram:00067eb6  jarl 0x00067e42,lp
ram:00067eba  st.w r0,0x78[r29]
ram:00067ebe  st.b r0,0x68[r29]
ram:00067ec2  mov 0x1,r16
ram:00067ec4  st.b r16,0x69[r29]
ram:00067ec8  st.b r0,0x6a[r29]
ram:00067ecc  st.w r0,0x6c[r29]
ram:00067ed0  st.b r0,0x70[r29]
ram:00067ed4  st.b r0,0xd[r29]
ram:00067ed8  st.b r0,0x73[r29]
ram:00067edc  st.b r0,0x71[r29]
ram:00067ee0  st.b r0,0x74[r29]
ram:00067ee4  movea 0xff,r0,r15
ram:00067ee8  st.b r15,0x72[r29]
ram:00067eec  mov 0xd2264,r14
ram:00067ef2  st.w r14,0x2c[r29]
ram:00067ef6  LAB_ram_00067ef6: mov r29,r10
ram:00067ef8  ld.w 0x0[sp],r29
ram:00067efc  ld.w 0x4[sp],lp
ram:00067f00  add 0x8,sp
ram:00067f02  jmp [lp]
*/
