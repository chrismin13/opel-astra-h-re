// FUN_ram_0009ea3c @ ram:0009ea3c  (214 bytes)

void FUN_ram_0009ea3c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1687] = &DAT_ram_000d9ddc;
    param_1[0x1688] = 0;
    param_1[0x1544] = &DAT_ram_000d9ddc;
    param_1[0x1545] = 0;
    param_1[0x1408] = &DAT_ram_000d9ddc;
    param_1[0x1409] = 0;
    param_1[0x12c4] = &DAT_ram_000d9ddc;
    param_1[0x12c5] = 0;
    FUN_ram_000b5b8c(param_1 + 0xc10,0x19,0x110,FUN_ram_0009ea1a,0,0);
    FUN_ram_000b5b8c(param_1 + 0x56c,0x19,0x110,FUN_ram_0009ea1a,0,0);
    param_1[0x469] = &DAT_ram_000d9ddc;
    param_1[0x46a] = 0;
    param_1[0x1b1] = &DAT_ram_000d9ddc;
    param_1[0x1b2] = 0;
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ea3c  addi -0x14,sp,sp
ram:0009ea40  st.w lp,0x10[sp]
ram:0009ea44  st.w r28,0xc[sp]
ram:0009ea48  st.w r29,0x8[sp]
ram:0009ea4c  mov r6,r29
ram:0009ea4e  mov r7,r28
ram:0009ea50  cmp r0,r29
ram:0009ea52  be 0x0009eb00
ram:0009ea54  mov 0xd9ddc,r17
ram:0009ea5a  st.w r17,0x5a1c[r29]
ram:0009ea5e  st.w r0,0x5a20[r29]
ram:0009ea62  mov 0xd9ddc,r16
ram:0009ea68  st.w r16,0x5510[r29]
ram:0009ea6c  st.w r0,0x5514[r29]
ram:0009ea70  mov 0xd9ddc,r15
ram:0009ea76  st.w r15,0x5020[r29]
ram:0009ea7a  st.w r0,0x5024[r29]
ram:0009ea7e  mov 0xd9ddc,r14
ram:0009ea84  st.w r14,0x4b10[r29]
ram:0009ea88  st.w r0,0x4b14[r29]
ram:0009ea8c  movea 0x3040,r29,r6
ram:0009ea90  mov 0x9ea1a,r9
ram:0009ea96  st.w r0,0x0[sp]
ram:0009ea9a  st.w r0,0x4[sp]
ram:0009ea9e  movea 0x19,r0,r7
ram:0009eaa2  movea 0x110,r0,r8
ram:0009eaa6  jarl 0x000b5b8c,lp
ram:0009eaaa  movea 0x15b0,r29,r6
ram:0009eaae  mov 0x9ea1a,r9
ram:0009eab4  st.w r0,0x0[sp]
ram:0009eab8  st.w r0,0x4[sp]
ram:0009eabc  movea 0x19,r0,r7
ram:0009eac0  movea 0x110,r0,r8
ram:0009eac4  jarl 0x000b5b8c,lp
ram:0009eac8  mov 0xd9ddc,r13
ram:0009eace  st.w r13,0x11a4[r29]
ram:0009ead2  st.w r0,0x11a8[r29]
ram:0009ead6  mov 0xd9ddc,r12
ram:0009eadc  st.w r12,0x6c4[r29]
ram:0009eae0  st.w r0,0x6c8[r29]
ram:0009eae4  mov 0xd9e6c,r11
ram:0009eaea  st.w r11,0x0[r29]
ram:0009eaee  st.w r0,0x8[r29]
ram:0009eaf2  andi 0x1,r28,r10
ram:0009eaf6  cmp r0,r10
ram:0009eaf8  be 0x0009eb00
ram:0009eafa  mov r29,r6
ram:0009eafc  jarl 0x000b62e8,lp
ram:0009eb00  LAB_ram_0009eb00: ld.w 0x10[sp],lp
ram:0009eb04  ld.w 0x8[sp],r29
ram:0009eb08  ld.w 0xc[sp],r28
ram:0009eb0c  addi 0x14,sp,sp
ram:0009eb10  jmp [lp]
*/
