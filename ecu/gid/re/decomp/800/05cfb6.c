// FUN_ram_0005cfb6 @ ram:0005cfb6  (184 bytes)

int FUN_ram_0005cfb6(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x248), param_1 != 0)) {
    FUN_ram_0005cee6(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfd1c;
    FUN_ram_0005cf3a(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined2 *)(param_1 + 0xa8) = 0xffff;
    *(undefined2 *)(param_1 + 0xaa) = 0xffff;
    *(undefined2 *)(param_1 + 0xac) = 0xffff;
    FUN_ram_0005cf76(param_1 + 0xb0);
    FUN_ram_0005cf76(param_1 + 0x17c);
    FUN_ram_0005cc86(param_1 + 0x7c);
    FUN_ram_000abd58(param_1 + 0x98,0,8);
    FUN_ram_000abd58(param_1 + 0xa0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cfb6  add -0x8,sp
ram:0005cfb8  st.w lp,0x4[sp]
ram:0005cfbc  st.w r29,0x0[sp]
ram:0005cfc0  mov r6,r29
ram:0005cfc2  cmp r0,r29
ram:0005cfc4  bne 0x0005cfd4
ram:0005cfc6  movea 0x248,r0,r6
ram:0005cfca  jarl 0x000b52a6,lp
ram:0005cfce  mov r10,r29
ram:0005cfd0  cmp r0,r29
ram:0005cfd2  be 0x0005d060
ram:0005cfd4  LAB_ram_0005cfd4: mov r29,r6
ram:0005cfd6  jarl 0x0005cee6,lp
ram:0005cfda  st.w r0,0x78[r29]
ram:0005cfde  st.b r0,0x68[r29]
ram:0005cfe2  mov 0x1,r16
ram:0005cfe4  st.b r16,0x69[r29]
ram:0005cfe8  st.b r0,0x6a[r29]
ram:0005cfec  st.w r0,0x6c[r29]
ram:0005cff0  st.b r0,0x70[r29]
ram:0005cff4  st.b r0,0xd[r29]
ram:0005cff8  st.b r0,0x73[r29]
ram:0005cffc  st.b r0,0x71[r29]
ram:0005d000  st.b r0,0x74[r29]
ram:0005d004  movea 0xff,r0,r15
ram:0005d008  st.b r15,0x72[r29]
ram:0005d00c  mov 0xcfd1c,r14
ram:0005d012  st.w r14,0x2c[r29]
ram:0005d016  movea 0x7c,r29,r6
ram:0005d01a  jarl 0x0005cf3a,lp
ram:0005d01e  st.w r0,0x94[r29]
ram:0005d022  mov -0x1,r13
ram:0005d024  st.h r13,0xa8[r29]
ram:0005d028  st.h r13,0xaa[r29]
ram:0005d02c  st.h r13,0xac[r29]
ram:0005d030  movea 0xb0,r29,r6
ram:0005d034  jarl 0x0005cf76,lp
ram:0005d038  movea 0x17c,r29,r6
ram:0005d03c  jarl 0x0005cf76,lp
ram:0005d040  movea 0x7c,r29,r6
ram:0005d044  jarl 0x0005cc86,lp
ram:0005d048  movea 0x98,r29,r6
ram:0005d04c  mov 0x0,r7
ram:0005d04e  mov 0x8,r8
ram:0005d050  jarl 0x000abd58,lp
ram:0005d054  movea 0xa0,r29,r6
ram:0005d058  mov 0x0,r7
ram:0005d05a  mov 0x8,r8
ram:0005d05c  jarl 0x000abd58,lp
ram:0005d060  LAB_ram_0005d060: mov r29,r10
ram:0005d062  ld.w 0x0[sp],r29
ram:0005d066  ld.w 0x4[sp],lp
ram:0005d06a  add 0x8,sp
ram:0005d06c  jmp [lp]
*/
