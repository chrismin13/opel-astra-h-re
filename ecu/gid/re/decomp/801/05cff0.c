// FUN_ram_0005cff0 @ ram:0005cff0  (184 bytes)

int FUN_ram_0005cff0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x248), param_1 != 0)) {
    FUN_ram_0005cf20(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0d40;
    FUN_ram_0005cf74(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined2 *)(param_1 + 0xa8) = 0xffff;
    *(undefined2 *)(param_1 + 0xaa) = 0xffff;
    *(undefined2 *)(param_1 + 0xac) = 0xffff;
    FUN_ram_0005cfb0(param_1 + 0xb0);
    FUN_ram_0005cfb0(param_1 + 0x17c);
    FUN_ram_0005ccc0(param_1 + 0x7c);
    FUN_ram_000acc18(param_1 + 0x98,0,8);
    FUN_ram_000acc18(param_1 + 0xa0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cff0  add -0x8,sp
ram:0005cff2  st.w lp,0x4[sp]
ram:0005cff6  st.w r29,0x0[sp]
ram:0005cffa  mov r6,r29
ram:0005cffc  cmp r0,r29
ram:0005cffe  bne 0x0005d00e
ram:0005d000  movea 0x248,r0,r6
ram:0005d004  jarl 0x000b6166,lp
ram:0005d008  mov r10,r29
ram:0005d00a  cmp r0,r29
ram:0005d00c  be 0x0005d09a
ram:0005d00e  LAB_ram_0005d00e: mov r29,r6
ram:0005d010  jarl 0x0005cf20,lp
ram:0005d014  st.w r0,0x78[r29]
ram:0005d018  st.b r0,0x68[r29]
ram:0005d01c  mov 0x1,r16
ram:0005d01e  st.b r16,0x69[r29]
ram:0005d022  st.b r0,0x6a[r29]
ram:0005d026  st.w r0,0x6c[r29]
ram:0005d02a  st.b r0,0x70[r29]
ram:0005d02e  st.b r0,0xd[r29]
ram:0005d032  st.b r0,0x73[r29]
ram:0005d036  st.b r0,0x71[r29]
ram:0005d03a  st.b r0,0x74[r29]
ram:0005d03e  movea 0xff,r0,r15
ram:0005d042  st.b r15,0x72[r29]
ram:0005d046  mov 0xd0d40,r14
ram:0005d04c  st.w r14,0x2c[r29]
ram:0005d050  movea 0x7c,r29,r6
ram:0005d054  jarl 0x0005cf74,lp
ram:0005d058  st.w r0,0x94[r29]
ram:0005d05c  mov -0x1,r13
ram:0005d05e  st.h r13,0xa8[r29]
ram:0005d062  st.h r13,0xaa[r29]
ram:0005d066  st.h r13,0xac[r29]
ram:0005d06a  movea 0xb0,r29,r6
ram:0005d06e  jarl 0x0005cfb0,lp
ram:0005d072  movea 0x17c,r29,r6
ram:0005d076  jarl 0x0005cfb0,lp
ram:0005d07a  movea 0x7c,r29,r6
ram:0005d07e  jarl 0x0005ccc0,lp
ram:0005d082  movea 0x98,r29,r6
ram:0005d086  mov 0x0,r7
ram:0005d088  mov 0x8,r8
ram:0005d08a  jarl 0x000acc18,lp
ram:0005d08e  movea 0xa0,r29,r6
ram:0005d092  mov 0x0,r7
ram:0005d094  mov 0x8,r8
ram:0005d096  jarl 0x000acc18,lp
ram:0005d09a  LAB_ram_0005d09a: mov r29,r10
ram:0005d09c  ld.w 0x0[sp],r29
ram:0005d0a0  ld.w 0x4[sp],lp
ram:0005d0a4  add 0x8,sp
ram:0005d0a6  jmp [lp]
*/
