// FUN_ram_00057212 @ ram:00057212  (260 bytes)

int FUN_ram_00057212(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x938), param_1 != 0)) {
    FUN_ram_000571be(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfa14;
    FUN_ram_000556b6(param_1 + 0x7c);
    *(undefined **)(param_1 + 0xa8) = &DAT_ram_000cf944;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined1 *)(param_1 + 0xd9) = 0;
    *(undefined2 *)(param_1 + 0xda) = 0;
    *(undefined2 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xde) = 0;
    FUN_ram_0004c74c(param_1 + 0xf8);
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    FUN_ram_000b5dd8(param_1 + 0x1dc,6,0xd8,FUN_ram_0006070e);
    FUN_ram_00054c4e(param_1 + 0x6ec,param_1 + 0x704);
    FUN_ram_000545aa(param_1 + 0x704);
    FUN_ram_000545aa(param_1 + 0x80c);
    *(undefined1 *)(param_1 + 0x914) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    *(undefined2 *)(param_1 + 0x916) = 0;
    *(undefined1 *)(param_1 + 0x918) = 0;
    *(undefined1 *)(param_1 + 0x919) = 0;
    DAT_ram_01000430 = FUN_ram_0002e9d0(0xb);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00057212  add -0x8,sp
ram:00057214  st.w lp,0x4[sp]
ram:00057218  st.w r29,0x0[sp]
ram:0005721c  mov r6,r29
ram:0005721e  cmp r0,r29
ram:00057220  bne 0x00057230
ram:00057222  movea 0x938,r0,r6
ram:00057226  jarl 0x000b6166,lp
ram:0005722a  mov r10,r29
ram:0005722c  cmp r0,r29
ram:0005722e  be 0x00057308
ram:00057230  LAB_ram_00057230: mov r29,r6
ram:00057232  jarl 0x000571be,lp
ram:00057236  st.w r0,0x78[r29]
ram:0005723a  st.b r0,0x68[r29]
ram:0005723e  mov 0x1,r16
ram:00057240  st.b r16,0x69[r29]
ram:00057244  st.b r0,0x6a[r29]
ram:00057248  st.w r0,0x6c[r29]
ram:0005724c  st.b r0,0x70[r29]
ram:00057250  st.b r0,0xd[r29]
ram:00057254  st.b r0,0x73[r29]
ram:00057258  st.b r0,0x71[r29]
ram:0005725c  st.b r0,0x74[r29]
ram:00057260  movea 0xff,r0,r15
ram:00057264  st.b r15,0x72[r29]
ram:00057268  mov 0xcfa14,r14
ram:0005726e  st.w r14,0x2c[r29]
ram:00057272  movea 0x7c,r29,r6
ram:00057276  jarl 0x000556b6,lp
ram:0005727a  mov 0xcf944,r13
ram:00057280  st.w r13,0xa8[r29]
ram:00057284  st.b r0,0xd5[r29]
ram:00057288  st.b r0,0xd6[r29]
ram:0005728c  st.b r0,0xd7[r29]
ram:00057290  st.b r0,0xd8[r29]
ram:00057294  st.b r0,0xd9[r29]
ram:00057298  st.h r0,0xda[r29]
ram:0005729c  st.h r0,0xdc[r29]
ram:000572a0  st.b r0,0xde[r29]
ram:000572a4  movea 0xf8,r29,r6
ram:000572a8  jarl 0x0004c74c,lp
ram:000572ac  st.b r0,0x1d8[r29]
ram:000572b0  st.b r0,0x1d9[r29]
ram:000572b4  movea 0x1dc,r29,r6
ram:000572b8  mov 0x6070e,r9
ram:000572be  mov 0x6,r7
ram:000572c0  movea 0xd8,r0,r8
ram:000572c4  jarl 0x000b5dd8,lp
ram:000572c8  movea 0x6ec,r29,r6
ram:000572cc  movea 0x704,r29,r7
ram:000572d0  jarl 0x00054c4e,lp
ram:000572d4  movea 0x704,r29,r6
ram:000572d8  jarl 0x000545aa,lp
ram:000572dc  movea 0x80c,r29,r6
ram:000572e0  jarl 0x000545aa,lp
ram:000572e4  mov 0x1,r12
ram:000572e6  st.b r12,0x914[r29]
ram:000572ea  st.b r0,0x915[r29]
ram:000572ee  st.h r0,0x916[r29]
ram:000572f2  st.b r0,0x918[r29]
ram:000572f6  st.b r0,0x919[r29]
ram:000572fa  mov 0xb,r6
ram:000572fc  jarl 0x0002e9d0,lp
ram:00057300  movhi 0x100,r0,r1
ram:00057304  st.w r10,0x430[r1]
ram:00057308  LAB_ram_00057308: mov r29,r10
ram:0005730a  ld.w 0x0[sp],r29
ram:0005730e  ld.w 0x4[sp],lp
ram:00057312  add 0x8,sp
ram:00057314  jmp [lp]
*/
