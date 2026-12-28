// FUN_ram_000571d8 @ ram:000571d8  (260 bytes)

int FUN_ram_000571d8(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x938), param_1 != 0)) {
    FUN_ram_00057184(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce9f0;
    FUN_ram_0005567c(param_1 + 0x7c);
    *(undefined **)(param_1 + 0xa8) = &DAT_ram_000ce920;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined1 *)(param_1 + 0xd9) = 0;
    *(undefined2 *)(param_1 + 0xda) = 0;
    *(undefined2 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xde) = 0;
    FUN_ram_0004c72a(param_1 + 0xf8);
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    FUN_ram_000b4f18(param_1 + 0x1dc,6,0xd8,FUN_ram_000606d4);
    FUN_ram_00054c14(param_1 + 0x6ec,param_1 + 0x704);
    FUN_ram_00054570(param_1 + 0x704);
    FUN_ram_00054570(param_1 + 0x80c);
    *(undefined1 *)(param_1 + 0x914) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    *(undefined2 *)(param_1 + 0x916) = 0;
    *(undefined1 *)(param_1 + 0x918) = 0;
    *(undefined1 *)(param_1 + 0x919) = 0;
    DAT_ram_0100042c = FUN_ram_0002ec72(0xb);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000571d8  add -0x8,sp
ram:000571da  st.w lp,0x4[sp]
ram:000571de  st.w r29,0x0[sp]
ram:000571e2  mov r6,r29
ram:000571e4  cmp r0,r29
ram:000571e6  bne 0x000571f6
ram:000571e8  movea 0x938,r0,r6
ram:000571ec  jarl 0x000b52a6,lp
ram:000571f0  mov r10,r29
ram:000571f2  cmp r0,r29
ram:000571f4  be 0x000572ce
ram:000571f6  LAB_ram_000571f6: mov r29,r6
ram:000571f8  jarl 0x00057184,lp
ram:000571fc  st.w r0,0x78[r29]
ram:00057200  st.b r0,0x68[r29]
ram:00057204  mov 0x1,r16
ram:00057206  st.b r16,0x69[r29]
ram:0005720a  st.b r0,0x6a[r29]
ram:0005720e  st.w r0,0x6c[r29]
ram:00057212  st.b r0,0x70[r29]
ram:00057216  st.b r0,0xd[r29]
ram:0005721a  st.b r0,0x73[r29]
ram:0005721e  st.b r0,0x71[r29]
ram:00057222  st.b r0,0x74[r29]
ram:00057226  movea 0xff,r0,r15
ram:0005722a  st.b r15,0x72[r29]
ram:0005722e  mov 0xce9f0,r14
ram:00057234  st.w r14,0x2c[r29]
ram:00057238  movea 0x7c,r29,r6
ram:0005723c  jarl 0x0005567c,lp
ram:00057240  mov 0xce920,r13
ram:00057246  st.w r13,0xa8[r29]
ram:0005724a  st.b r0,0xd5[r29]
ram:0005724e  st.b r0,0xd6[r29]
ram:00057252  st.b r0,0xd7[r29]
ram:00057256  st.b r0,0xd8[r29]
ram:0005725a  st.b r0,0xd9[r29]
ram:0005725e  st.h r0,0xda[r29]
ram:00057262  st.h r0,0xdc[r29]
ram:00057266  st.b r0,0xde[r29]
ram:0005726a  movea 0xf8,r29,r6
ram:0005726e  jarl 0x0004c72a,lp
ram:00057272  st.b r0,0x1d8[r29]
ram:00057276  st.b r0,0x1d9[r29]
ram:0005727a  movea 0x1dc,r29,r6
ram:0005727e  mov 0x606d4,r9
ram:00057284  mov 0x6,r7
ram:00057286  movea 0xd8,r0,r8
ram:0005728a  jarl 0x000b4f18,lp
ram:0005728e  movea 0x6ec,r29,r6
ram:00057292  movea 0x704,r29,r7
ram:00057296  jarl 0x00054c14,lp
ram:0005729a  movea 0x704,r29,r6
ram:0005729e  jarl 0x00054570,lp
ram:000572a2  movea 0x80c,r29,r6
ram:000572a6  jarl 0x00054570,lp
ram:000572aa  mov 0x1,r12
ram:000572ac  st.b r12,0x914[r29]
ram:000572b0  st.b r0,0x915[r29]
ram:000572b4  st.h r0,0x916[r29]
ram:000572b8  st.b r0,0x918[r29]
ram:000572bc  st.b r0,0x919[r29]
ram:000572c0  mov 0xb,r6
ram:000572c2  jarl 0x0002ec72,lp
ram:000572c6  movhi 0x100,r0,r1
ram:000572ca  st.w r10,0x42c[r1]
ram:000572ce  LAB_ram_000572ce: mov r29,r10
ram:000572d0  ld.w 0x0[sp],r29
ram:000572d4  ld.w 0x4[sp],lp
ram:000572d8  add 0x8,sp
ram:000572da  jmp [lp]
*/
